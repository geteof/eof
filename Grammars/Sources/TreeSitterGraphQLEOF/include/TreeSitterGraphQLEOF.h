#ifndef TREESITTERGRAPHQLEOF_H
#define TREESITTERGRAPHQLEOF_H

typedef struct TSLanguage TSLanguage;

/// bkegley/tree-sitter-graphql at 5e66e961eee4, Tree-sitter ABI 13. Its parse tables are in
/// App/Resources/Grammars/TreeSitterGraphQLEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_graphql(void);

#endif
