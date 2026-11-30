#ifndef TREESITTERBATCHEOF_H
#define TREESITTERBATCHEOF_H

typedef struct TSLanguage TSLanguage;

/// wharflab/tree-sitter-batch at 2aa22f00d7f5, Tree-sitter ABI 14. Its parse tables are in
/// App/Resources/Grammars/TreeSitterBatchEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_batch(void);

#endif
