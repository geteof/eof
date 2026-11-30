#ifndef TREESITTERMAKEEOF_H
#define TREESITTERMAKEEOF_H

typedef struct TSLanguage TSLanguage;

/// tree-sitter-grammars/tree-sitter-make at 70613f3d812c, Tree-sitter ABI 15. Its parse tables are in
/// App/Resources/Grammars/TreeSitterMakeEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_make(void);

#endif
