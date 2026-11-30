#ifndef TREESITTERNGINXEOF_H
#define TREESITTERNGINXEOF_H

typedef struct TSLanguage TSLanguage;

/// opa-oz/tree-sitter-nginx at 7cdf006ed1ad, Tree-sitter ABI 15. Its parse tables are in
/// App/Resources/Grammars/TreeSitterNginxEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_nginx(void);

#endif
