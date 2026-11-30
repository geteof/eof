#ifndef TREESITTERGROOVYEOF_H
#define TREESITTERGROOVYEOF_H

typedef struct TSLanguage TSLanguage;

/// murtaza64/tree-sitter-groovy at 2a6ddd558b6a, Tree-sitter ABI 15. Its parse tables are in
/// App/Resources/Grammars/TreeSitterGroovyEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_groovy(void);

#endif
