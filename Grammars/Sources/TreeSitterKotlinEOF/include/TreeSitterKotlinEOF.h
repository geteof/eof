#ifndef TREESITTERKOTLINEOF_H
#define TREESITTERKOTLINEOF_H

typedef struct TSLanguage TSLanguage;

/// fwcd/tree-sitter-kotlin at d6af96d2e23e, Tree-sitter ABI 14. Its parse tables are in
/// App/Resources/Grammars/TreeSitterKotlinEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_kotlin(void);

#endif
