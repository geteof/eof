#ifndef TREESITTERSQLEOF_H
#define TREESITTERSQLEOF_H

typedef struct TSLanguage TSLanguage;

/// The SQL grammar from TreeSitterLanguages (4442182303a0), with its parse tables moved to
/// App/Resources/Grammars/sql.grammar by Tools/pack-grammar.py. NULL if that resource is missing.
const TSLanguage *tree_sitter_sql(void);

#endif
