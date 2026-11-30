#ifndef TREESITTERCLOJUREEOF_H
#define TREESITTERCLOJUREEOF_H

typedef struct TSLanguage TSLanguage;

/// sogaiu/tree-sitter-clojure at e43eff80d17c, Tree-sitter ABI 14. Its parse tables are in
/// App/Resources/Grammars/TreeSitterClojureEOF.grammar (Tools/pack-grammar.py); NULL if that is missing.
const TSLanguage *tree_sitter_clojure(void);

#endif
