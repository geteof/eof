#ifndef EOF_GRAMMAR_TABLES_H
#define EOF_GRAMMAR_TABLES_H

#include <stdint.h>

/// The parse tables that Tools/pack-grammar.py moved out of a grammar's parser.c, read from the
/// app bundle's Grammars/<name>.grammar and kept for the life of the process. Returns NULL if
/// the resource is missing, damaged, or does not hold `table_count` tables.
const uint8_t *eof_grammar_tables(const char *name, uint32_t table_count);

#endif
