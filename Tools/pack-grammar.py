#!/usr/bin/env python3
"""Moves a Tree-sitter grammar's parse tables out of the app binary into a compressed resource.

A generated parser.c is mostly constant tables (parse table, small parse table, parse actions,
lex modes, primary state ids). They compress about tenfold but, compiled in, count in full
towards the installed size. This tool:

1. compiles a small host program that includes the original parser.c and writes those tables'
   bytes, and stores them as App/Resources/Grammars/<name>.grammar: the uncompressed length as a
   little-endian uint64, then raw DEFLATE of the blob "EOFG", table count (uint32), one
   (offset, size) uint64 pair per table, then the tables, each 16-byte aligned;
2. writes a parser.c without those tables: the TSLanguage is filled in on first use from
   eof_grammar_tables() (Grammars/Sources/EOFGrammarTables), and tree_sitter_<name>() returns
   NULL if the resource cannot be read.

The table layout is the same on the host and on iOS because the tables hold only fixed-width
integers and structs of them (no pointers), and both are little-endian 64-bit.

Check after packing: build a tiny program that parses files and prints ts_node_string() for the
root node, once with the original parser.c and once with the packed one plus
Grammars/Sources/EOFGrammarTables/tables.c, both against the tree-sitter revision Runestone pins.
On a non-Apple host the loader reads $EOF_GRAMMAR_DIR/<name>.grammar already inflated (Python:
zlib.decompress(data[8:], -15)). The outputs must be byte-identical.

Usage: Tools/pack-grammar.py <grammar src dir with parser.c> <resource name> <target dir> [<cc>]
The target dir may be the source dir (packs in place). Tools/vendor-languages.py and
Tools/grammars.py call it for every grammar.
"""
import os
import pathlib
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import zlib

ROOT = pathlib.Path(__file__).resolve().parent.parent
TABLES = [
    # (C name, TSLanguage field, how the original struct refers to it)
    ("ts_parse_table", "parse_table"),
    ("ts_small_parse_table", "small_parse_table"),
    ("ts_small_parse_table_map", "small_parse_table_map"),
    ("ts_parse_actions", "parse_actions"),
    ("ts_lex_modes", "lex_modes"),
    ("ts_primary_state_ids", "primary_state_ids"),
]


def definition_span(lines, name):
    """Line range of `static [const] <type> <name>[...] = { ... };`, or None."""
    start = next((i for i, line in enumerate(lines)
                  if line.startswith("static ") and re.search(rf"\b{name}\b\s*\[", line) and line.rstrip().endswith("= {")), None)
    if start is None:
        return None
    end = next(i for i in range(start + 1, len(lines)) if lines[i] == "};")
    return start, end


def main():
    src, name, target = pathlib.Path(sys.argv[1]).resolve(), sys.argv[2], (ROOT / sys.argv[3]).resolve()
    cc = sys.argv[4] if len(sys.argv) > 4 else "cc"
    parser = (src / "parser.c").read_text()
    lines = parser.split("\n")
    present = [(c, field) for c, field in TABLES if definition_span(lines, c)]
    if not present:
        raise SystemExit(f"{name}: no parse tables found in {src / 'parser.c'}")

    # 1. Dump the tables with the host compiler.
    with tempfile.TemporaryDirectory() as tmp:
        dumper = pathlib.Path(tmp) / "dump.c"
        body = "\n".join(f"  fwrite(&{c}, 1, sizeof({c}), stdout); fprintf(stderr, \"%zu\\n\", sizeof({c}));" for c, _ in present)
        dumper.write_text(f'#include "{src / "parser.c"}"\n#include <stdio.h>\nint main(void) {{\n{body}\n  return 0;\n}}\n')
        exe = pathlib.Path(tmp) / "dump"
        # The language struct refers to the external scanner; the dumper never calls it.
        stubs = pathlib.Path(tmp) / "stubs.c"
        stubs.write_text("".join(f"void {s}(void) {{}}\n" for s in sorted(set(re.findall(r"\b(tree_sitter_\w+_external_scanner_\w+)\b", parser)))))
        subprocess.run([cc, "-O0", "-w", f"-I{src}", str(dumper), str(stubs), "-o", str(exe)], check=True)
        run = subprocess.run([str(exe)], check=True, capture_output=True)
        sizes = [int(x) for x in run.stderr.split()]
    data = run.stdout
    assert sum(sizes) == len(data)

    header = 8 + 16 * len(present)
    offset = (header + 15) & ~15
    entries, chunks, position = [], [], 0
    for size in sizes:
        entries.append((offset, size))
        chunks.append(data[position:position + size] + b"\0" * (((size + 15) & ~15) - size))
        position += size
        offset += (size + 15) & ~15
    blob = b"EOFG" + struct.pack("<I", len(present)) + b"".join(struct.pack("<QQ", o, s) for o, s in entries)
    blob += b"\0" * (((header + 15) & ~15) - header) + b"".join(chunks)
    compressor = zlib.compressobj(9, zlib.DEFLATED, -15)
    packed = struct.pack("<Q", len(blob)) + compressor.compress(blob) + compressor.flush()
    resources = ROOT / "App" / "Resources" / "Grammars"
    resources.mkdir(parents=True, exist_ok=True)
    (resources / f"{name}.grammar").write_bytes(packed)

    # 2. Write the parser without the tables.
    for c, _ in present:
        start, end = definition_span(lines, c)
        lines[start:end + 1] = [f"/* {c}: moved to App/Resources/Grammars/{name}.grammar by Tools/pack-grammar.py */"]
    out = "\n".join(lines)
    for c, field in present:
        out, count = re.subn(rf"(\.{field} = )[^,\n]*\b{c}\b[^,\n]*,", r"\1NULL,", out)
        assert count == 1, (c, count)
    out, count = re.subn(r'(#include [<"]tree_sitter/parser\.h[>"])', r'\1\n#include "eof_grammar_tables.h"\n#include <pthread.h>', out, count=1)
    assert count == 1, "no tree_sitter/parser.h include"
    out, count = re.subn(r"static (?:const )?TSLanguage language = \{", "static TSLanguage language = {", out)
    assert count == 1
    fill = "\n".join(f"  language.{field} = (const void *)(base + entries[{2 * i}]);" for i, (_, field) in enumerate(present))
    loader = f"""
static TSLanguage *eof_language;
static int eof_ok;
static void eof_fill(void) {{
  const uint8_t *base = eof_grammar_tables("{name}", {len(present)});
  if (!base) return;
  const uint64_t *entries = (const uint64_t *)(base + 8);
{fill.replace("language.", "eof_language->")}
  eof_ok = 1;
}}
"""
    out, count = re.subn(r"(\n[^\n]*const TSLanguage \*tree_sitter_\w+\(void\) \{)", loader.replace("\\", "\\\\") + r"\1", out)
    assert count == 1
    out, count = re.subn(r"\n  return &language;\n}",
                         "\n  static pthread_once_t once = PTHREAD_ONCE_INIT;\n  eof_language = &language;\n"
                         "  pthread_once(&once, eof_fill);\n  return eof_ok ? &language : NULL;\n}", out)
    assert count == 1

    target.mkdir(parents=True, exist_ok=True)
    (target / "parser.c").write_text(out)
    for extra in ([] if target == src else ["scanner.c", "scanner.cc", "tree_sitter"]):
        if (src / extra).is_dir():
            shutil.copytree(src / extra, target / extra, dirs_exist_ok=True)
        elif (src / extra).exists():
            shutil.copy(src / extra, target / extra)
    raw = sum(sizes)
    print(f"{name}: {len(present)} tables, {raw / 1e6:.2f} MB -> {len(packed) / 1e6:.2f} MB compressed")


if __name__ == "__main__":
    main()
