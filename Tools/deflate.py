#!/usr/bin/env python3
"""Stores a bundled resource as raw DEFLATE (RFC 1951), which the app reads with
`NSData.decompressed(using: .zlib)`. Keeps large text resources out of the installed size.

Usage: Tools/deflate.py <input file> <output file.deflate>
Mermaid: Tools/deflate.py package/dist/mermaid.min.js App/Resources/Mermaid/mermaid.min.js.deflate
"""
import sys
import zlib

source, target = sys.argv[1:3]
raw = open(source, "rb").read()
compressor = zlib.compressobj(9, zlib.DEFLATED, -15)
packed = compressor.compress(raw) + compressor.flush()
assert zlib.decompress(packed, -15) == raw
open(target, "wb").write(packed)
print(f"{source}: {len(raw)} -> {len(packed)} bytes")
