#ifndef TREESITTERZIGEOF_H
#define TREESITTERZIGEOF_H

typedef struct TSLanguage TSLanguage;

/// tree-sitter-grammars/tree-sitter-zig at 6479aa13f32f, Tree-sitter ABI 15. Its parse tables are in
/// App/Resources/Grammars/TreeSitterZigEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_zig(void);

#endif
