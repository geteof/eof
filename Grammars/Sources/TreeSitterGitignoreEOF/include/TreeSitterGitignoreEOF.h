#ifndef TREESITTERGITIGNOREEOF_H
#define TREESITTERGITIGNOREEOF_H

typedef struct TSLanguage TSLanguage;

/// shunsambongi/tree-sitter-gitignore at f4685bf11ac4, Tree-sitter ABI 13. Its parse tables are in
/// App/Resources/Grammars/TreeSitterGitignoreEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_gitignore(void);

#endif
