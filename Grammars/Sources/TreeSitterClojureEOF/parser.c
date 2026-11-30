#include "tree_sitter/parser.h"
#include "eof_grammar_tables.h"
#include <pthread.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 496
#define LARGE_STATE_COUNT 213
#define SYMBOL_COUNT 73
#define ALIAS_COUNT 0
#define TOKEN_COUNT 35
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 11
#define MAX_ALIAS_SEQUENCE_LENGTH 6
#define PRODUCTION_ID_COUNT 43

enum ts_symbol_identifiers {
  sym__ws = 1,
  sym_comment = 2,
  anon_sym_POUND_ = 3,
  sym_num_lit = 4,
  anon_sym_SLASH = 5,
  aux_sym__kwd_leading_slash_token1 = 6,
  aux_sym__kwd_qualified_token1 = 7,
  anon_sym_COLON = 8,
  anon_sym_COLON_COLON = 9,
  aux_sym_str_lit_token1 = 10,
  sym_char_lit = 11,
  sym_nil_lit = 12,
  sym_bool_lit = 13,
  aux_sym__sym_qualified_token1 = 14,
  aux_sym__sym_qualified_token2 = 15,
  anon_sym_CARET = 16,
  anon_sym_POUND_CARET = 17,
  anon_sym_LPAREN = 18,
  anon_sym_RPAREN = 19,
  anon_sym_LBRACE = 20,
  anon_sym_RBRACE = 21,
  anon_sym_LBRACK = 22,
  anon_sym_RBRACK = 23,
  anon_sym_POUND = 24,
  anon_sym_POUND_QMARK = 25,
  anon_sym_POUND_QMARK_AT = 26,
  anon_sym_POUND_SQUOTE = 27,
  anon_sym_POUND_POUND = 28,
  anon_sym_POUND_EQ = 29,
  anon_sym_AT = 30,
  anon_sym_SQUOTE = 31,
  anon_sym_BQUOTE = 32,
  anon_sym_TILDE_AT = 33,
  anon_sym_TILDE = 34,
  sym_source = 35,
  sym__gap = 36,
  sym_dis_expr = 37,
  sym__form = 38,
  sym_kwd_lit = 39,
  sym_str_lit = 40,
  sym_sym_lit = 41,
  sym__metadata_lit = 42,
  sym_meta_lit = 43,
  sym_old_meta_lit = 44,
  sym_list_lit = 45,
  sym__bare_list_lit = 46,
  sym_map_lit = 47,
  sym__bare_map_lit = 48,
  sym_vec_lit = 49,
  sym__bare_vec_lit = 50,
  sym_set_lit = 51,
  sym__bare_set_lit = 52,
  sym_anon_fn_lit = 53,
  sym_regex_lit = 54,
  sym_read_cond_lit = 55,
  sym_splicing_read_cond_lit = 56,
  sym_auto_res_mark = 57,
  sym_ns_map_lit = 58,
  sym_var_quoting_lit = 59,
  sym_sym_val_lit = 60,
  sym_evaling_lit = 61,
  sym_tagged_or_ctor_lit = 62,
  sym_derefing_lit = 63,
  sym_quoting_lit = 64,
  sym_syn_quoting_lit = 65,
  sym_unquote_splicing_lit = 66,
  sym_unquoting_lit = 67,
  aux_sym_source_repeat1 = 68,
  aux_sym_dis_expr_repeat1 = 69,
  aux_sym_sym_lit_repeat1 = 70,
  aux_sym__bare_list_lit_repeat1 = 71,
  aux_sym_read_cond_lit_repeat1 = 72,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym__ws] = "_ws",
  [sym_comment] = "comment",
  [anon_sym_POUND_] = "#_",
  [sym_num_lit] = "num_lit",
  [anon_sym_SLASH] = "/",
  [aux_sym__kwd_leading_slash_token1] = "kwd_name",
  [aux_sym__kwd_qualified_token1] = "kwd_ns",
  [anon_sym_COLON] = ":",
  [anon_sym_COLON_COLON] = "::",
  [aux_sym_str_lit_token1] = "str_lit_token1",
  [sym_char_lit] = "char_lit",
  [sym_nil_lit] = "nil_lit",
  [sym_bool_lit] = "bool_lit",
  [aux_sym__sym_qualified_token1] = "sym_ns",
  [aux_sym__sym_qualified_token2] = "sym_name",
  [anon_sym_CARET] = "^",
  [anon_sym_POUND_CARET] = "#^",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_POUND] = "#",
  [anon_sym_POUND_QMARK] = "#\?",
  [anon_sym_POUND_QMARK_AT] = "#\?@",
  [anon_sym_POUND_SQUOTE] = "#'",
  [anon_sym_POUND_POUND] = "##",
  [anon_sym_POUND_EQ] = "#=",
  [anon_sym_AT] = "@",
  [anon_sym_SQUOTE] = "'",
  [anon_sym_BQUOTE] = "`",
  [anon_sym_TILDE_AT] = "~@",
  [anon_sym_TILDE] = "~",
  [sym_source] = "source",
  [sym__gap] = "_gap",
  [sym_dis_expr] = "dis_expr",
  [sym__form] = "_form",
  [sym_kwd_lit] = "kwd_lit",
  [sym_str_lit] = "str_lit",
  [sym_sym_lit] = "sym_lit",
  [sym__metadata_lit] = "_metadata_lit",
  [sym_meta_lit] = "meta_lit",
  [sym_old_meta_lit] = "old_meta_lit",
  [sym_list_lit] = "list_lit",
  [sym__bare_list_lit] = "_bare_list_lit",
  [sym_map_lit] = "map_lit",
  [sym__bare_map_lit] = "_bare_map_lit",
  [sym_vec_lit] = "vec_lit",
  [sym__bare_vec_lit] = "_bare_vec_lit",
  [sym_set_lit] = "set_lit",
  [sym__bare_set_lit] = "_bare_set_lit",
  [sym_anon_fn_lit] = "anon_fn_lit",
  [sym_regex_lit] = "regex_lit",
  [sym_read_cond_lit] = "read_cond_lit",
  [sym_splicing_read_cond_lit] = "splicing_read_cond_lit",
  [sym_auto_res_mark] = "auto_res_mark",
  [sym_ns_map_lit] = "ns_map_lit",
  [sym_var_quoting_lit] = "var_quoting_lit",
  [sym_sym_val_lit] = "sym_val_lit",
  [sym_evaling_lit] = "evaling_lit",
  [sym_tagged_or_ctor_lit] = "tagged_or_ctor_lit",
  [sym_derefing_lit] = "derefing_lit",
  [sym_quoting_lit] = "quoting_lit",
  [sym_syn_quoting_lit] = "syn_quoting_lit",
  [sym_unquote_splicing_lit] = "unquote_splicing_lit",
  [sym_unquoting_lit] = "unquoting_lit",
  [aux_sym_source_repeat1] = "source_repeat1",
  [aux_sym_dis_expr_repeat1] = "dis_expr_repeat1",
  [aux_sym_sym_lit_repeat1] = "sym_lit_repeat1",
  [aux_sym__bare_list_lit_repeat1] = "_bare_list_lit_repeat1",
  [aux_sym_read_cond_lit_repeat1] = "read_cond_lit_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym__ws] = sym__ws,
  [sym_comment] = sym_comment,
  [anon_sym_POUND_] = anon_sym_POUND_,
  [sym_num_lit] = sym_num_lit,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [aux_sym__kwd_leading_slash_token1] = aux_sym__kwd_leading_slash_token1,
  [aux_sym__kwd_qualified_token1] = aux_sym__kwd_qualified_token1,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
  [aux_sym_str_lit_token1] = aux_sym_str_lit_token1,
  [sym_char_lit] = sym_char_lit,
  [sym_nil_lit] = sym_nil_lit,
  [sym_bool_lit] = sym_bool_lit,
  [aux_sym__sym_qualified_token1] = aux_sym__sym_qualified_token1,
  [aux_sym__sym_qualified_token2] = aux_sym__sym_qualified_token2,
  [anon_sym_CARET] = anon_sym_CARET,
  [anon_sym_POUND_CARET] = anon_sym_POUND_CARET,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_POUND] = anon_sym_POUND,
  [anon_sym_POUND_QMARK] = anon_sym_POUND_QMARK,
  [anon_sym_POUND_QMARK_AT] = anon_sym_POUND_QMARK_AT,
  [anon_sym_POUND_SQUOTE] = anon_sym_POUND_SQUOTE,
  [anon_sym_POUND_POUND] = anon_sym_POUND_POUND,
  [anon_sym_POUND_EQ] = anon_sym_POUND_EQ,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [anon_sym_BQUOTE] = anon_sym_BQUOTE,
  [anon_sym_TILDE_AT] = anon_sym_TILDE_AT,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [sym_source] = sym_source,
  [sym__gap] = sym__gap,
  [sym_dis_expr] = sym_dis_expr,
  [sym__form] = sym__form,
  [sym_kwd_lit] = sym_kwd_lit,
  [sym_str_lit] = sym_str_lit,
  [sym_sym_lit] = sym_sym_lit,
  [sym__metadata_lit] = sym__metadata_lit,
  [sym_meta_lit] = sym_meta_lit,
  [sym_old_meta_lit] = sym_old_meta_lit,
  [sym_list_lit] = sym_list_lit,
  [sym__bare_list_lit] = sym__bare_list_lit,
  [sym_map_lit] = sym_map_lit,
  [sym__bare_map_lit] = sym__bare_map_lit,
  [sym_vec_lit] = sym_vec_lit,
  [sym__bare_vec_lit] = sym__bare_vec_lit,
  [sym_set_lit] = sym_set_lit,
  [sym__bare_set_lit] = sym__bare_set_lit,
  [sym_anon_fn_lit] = sym_anon_fn_lit,
  [sym_regex_lit] = sym_regex_lit,
  [sym_read_cond_lit] = sym_read_cond_lit,
  [sym_splicing_read_cond_lit] = sym_splicing_read_cond_lit,
  [sym_auto_res_mark] = sym_auto_res_mark,
  [sym_ns_map_lit] = sym_ns_map_lit,
  [sym_var_quoting_lit] = sym_var_quoting_lit,
  [sym_sym_val_lit] = sym_sym_val_lit,
  [sym_evaling_lit] = sym_evaling_lit,
  [sym_tagged_or_ctor_lit] = sym_tagged_or_ctor_lit,
  [sym_derefing_lit] = sym_derefing_lit,
  [sym_quoting_lit] = sym_quoting_lit,
  [sym_syn_quoting_lit] = sym_syn_quoting_lit,
  [sym_unquote_splicing_lit] = sym_unquote_splicing_lit,
  [sym_unquoting_lit] = sym_unquoting_lit,
  [aux_sym_source_repeat1] = aux_sym_source_repeat1,
  [aux_sym_dis_expr_repeat1] = aux_sym_dis_expr_repeat1,
  [aux_sym_sym_lit_repeat1] = aux_sym_sym_lit_repeat1,
  [aux_sym__bare_list_lit_repeat1] = aux_sym__bare_list_lit_repeat1,
  [aux_sym_read_cond_lit_repeat1] = aux_sym_read_cond_lit_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym__ws] = {
    .visible = false,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUND_] = {
    .visible = true,
    .named = false,
  },
  [sym_num_lit] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym__kwd_leading_slash_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__kwd_qualified_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_COLON] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_str_lit_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_char_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_nil_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_bool_lit] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__sym_qualified_token1] = {
    .visible = true,
    .named = true,
  },
  [aux_sym__sym_qualified_token2] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_CARET] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_QMARK_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_POUND] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = false,
  },
  [sym_source] = {
    .visible = true,
    .named = true,
  },
  [sym__gap] = {
    .visible = false,
    .named = true,
  },
  [sym_dis_expr] = {
    .visible = true,
    .named = true,
  },
  [sym__form] = {
    .visible = false,
    .named = true,
  },
  [sym_kwd_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_str_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_sym_lit] = {
    .visible = true,
    .named = true,
  },
  [sym__metadata_lit] = {
    .visible = false,
    .named = true,
  },
  [sym_meta_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_old_meta_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_list_lit] = {
    .visible = true,
    .named = true,
  },
  [sym__bare_list_lit] = {
    .visible = false,
    .named = true,
  },
  [sym_map_lit] = {
    .visible = true,
    .named = true,
  },
  [sym__bare_map_lit] = {
    .visible = false,
    .named = true,
  },
  [sym_vec_lit] = {
    .visible = true,
    .named = true,
  },
  [sym__bare_vec_lit] = {
    .visible = false,
    .named = true,
  },
  [sym_set_lit] = {
    .visible = true,
    .named = true,
  },
  [sym__bare_set_lit] = {
    .visible = false,
    .named = true,
  },
  [sym_anon_fn_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_regex_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_read_cond_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_splicing_read_cond_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_auto_res_mark] = {
    .visible = true,
    .named = true,
  },
  [sym_ns_map_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_var_quoting_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_sym_val_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_evaling_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_tagged_or_ctor_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_derefing_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_quoting_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_syn_quoting_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_unquote_splicing_lit] = {
    .visible = true,
    .named = true,
  },
  [sym_unquoting_lit] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_dis_expr_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_sym_lit_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__bare_list_lit_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_read_cond_lit_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum ts_field_identifiers {
  field_close = 1,
  field_delimiter = 2,
  field_marker = 3,
  field_meta = 4,
  field_name = 5,
  field_namespace = 6,
  field_old_meta = 7,
  field_open = 8,
  field_prefix = 9,
  field_tag = 10,
  field_value = 11,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_close] = "close",
  [field_delimiter] = "delimiter",
  [field_marker] = "marker",
  [field_meta] = "meta",
  [field_name] = "name",
  [field_namespace] = "namespace",
  [field_old_meta] = "old_meta",
  [field_open] = "open",
  [field_prefix] = "prefix",
  [field_tag] = "tag",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 2},
  [3] = {.index = 3, .length = 1},
  [4] = {.index = 4, .length = 1},
  [5] = {.index = 5, .length = 3},
  [6] = {.index = 8, .length = 4},
  [7] = {.index = 12, .length = 2},
  [8] = {.index = 14, .length = 2},
  [9] = {.index = 16, .length = 2},
  [10] = {.index = 18, .length = 1},
  [11] = {.index = 19, .length = 1},
  [12] = {.index = 20, .length = 4},
  [13] = {.index = 24, .length = 3},
  [14] = {.index = 27, .length = 5},
  [15] = {.index = 32, .length = 6},
  [16] = {.index = 38, .length = 4},
  [17] = {.index = 42, .length = 2},
  [18] = {.index = 44, .length = 3},
  [19] = {.index = 47, .length = 3},
  [20] = {.index = 50, .length = 3},
  [21] = {.index = 53, .length = 2},
  [22] = {.index = 55, .length = 3},
  [23] = {.index = 58, .length = 5},
  [24] = {.index = 63, .length = 3},
  [25] = {.index = 66, .length = 4},
  [26] = {.index = 70, .length = 6},
  [27] = {.index = 76, .length = 4},
  [28] = {.index = 80, .length = 4},
  [29] = {.index = 84, .length = 4},
  [30] = {.index = 88, .length = 5},
  [31] = {.index = 93, .length = 3},
  [32] = {.index = 96, .length = 3},
  [33] = {.index = 99, .length = 5},
  [34] = {.index = 104, .length = 7},
  [35] = {.index = 111, .length = 5},
  [36] = {.index = 116, .length = 6},
  [37] = {.index = 122, .length = 4},
  [38] = {.index = 126, .length = 3},
  [39] = {.index = 129, .length = 7},
  [40] = {.index = 136, .length = 5},
  [41] = {.index = 141, .length = 5},
  [42] = {.index = 146, .length = 5},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 0},
  [1] =
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
  [3] =
    {field_meta, 0},
  [4] =
    {field_old_meta, 0},
  [5] =
    {field_close, 0, .inherited = true},
    {field_open, 0, .inherited = true},
    {field_value, 0, .inherited = true},
  [8] =
    {field_close, 0, .inherited = true},
    {field_marker, 0, .inherited = true},
    {field_open, 0, .inherited = true},
    {field_value, 0, .inherited = true},
  [12] =
    {field_marker, 0},
    {field_value, 1},
  [14] =
    {field_marker, 0},
    {field_name, 1},
  [16] =
    {field_close, 1},
    {field_open, 0},
  [18] =
    {field_value, 0},
  [19] =
    {field_marker, 0},
  [20] =
    {field_close, 1, .inherited = true},
    {field_marker, 0},
    {field_open, 1, .inherited = true},
    {field_value, 1, .inherited = true},
  [24] =
    {field_meta, 0, .inherited = true},
    {field_name, 1},
    {field_old_meta, 0, .inherited = true},
  [27] =
    {field_close, 1, .inherited = true},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_open, 1, .inherited = true},
    {field_value, 1, .inherited = true},
  [32] =
    {field_close, 1, .inherited = true},
    {field_marker, 1, .inherited = true},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_open, 1, .inherited = true},
    {field_value, 1, .inherited = true},
  [38] =
    {field_meta, 0, .inherited = true},
    {field_meta, 1, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_old_meta, 1, .inherited = true},
  [42] =
    {field_marker, 0},
    {field_value, 2},
  [44] =
    {field_delimiter, 1},
    {field_marker, 0},
    {field_name, 2},
  [47] =
    {field_delimiter, 1},
    {field_name, 2},
    {field_namespace, 0},
  [50] =
    {field_close, 2},
    {field_open, 0},
    {field_value, 1, .inherited = true},
  [53] =
    {field_value, 0, .inherited = true},
    {field_value, 1, .inherited = true},
  [55] =
    {field_close, 2},
    {field_marker, 0},
    {field_open, 1},
  [58] =
    {field_close, 2, .inherited = true},
    {field_marker, 0},
    {field_open, 2, .inherited = true},
    {field_prefix, 1},
    {field_value, 2, .inherited = true},
  [63] =
    {field_marker, 0},
    {field_tag, 1},
    {field_value, 2},
  [66] =
    {field_close, 2, .inherited = true},
    {field_marker, 0},
    {field_open, 2, .inherited = true},
    {field_value, 2, .inherited = true},
  [70] =
    {field_close, 2, .inherited = true},
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_open, 2, .inherited = true},
    {field_value, 2, .inherited = true},
  [76] =
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_value, 2},
  [80] =
    {field_delimiter, 2},
    {field_marker, 0},
    {field_name, 3},
    {field_namespace, 1},
  [84] =
    {field_close, 3},
    {field_marker, 0},
    {field_open, 1},
    {field_value, 2, .inherited = true},
  [88] =
    {field_close, 3, .inherited = true},
    {field_marker, 0},
    {field_open, 3, .inherited = true},
    {field_prefix, 1},
    {field_value, 3, .inherited = true},
  [93] =
    {field_marker, 0},
    {field_tag, 1},
    {field_value, 3},
  [96] =
    {field_marker, 0},
    {field_tag, 2},
    {field_value, 3},
  [99] =
    {field_delimiter, 2},
    {field_meta, 0, .inherited = true},
    {field_name, 3},
    {field_namespace, 1},
    {field_old_meta, 0, .inherited = true},
  [104] =
    {field_close, 3, .inherited = true},
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_open, 3, .inherited = true},
    {field_prefix, 2},
    {field_value, 3, .inherited = true},
  [111] =
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_tag, 2},
    {field_value, 3},
  [116] =
    {field_close, 3, .inherited = true},
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_open, 3, .inherited = true},
    {field_value, 3, .inherited = true},
  [122] =
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_value, 3},
  [126] =
    {field_marker, 0},
    {field_tag, 2},
    {field_value, 4},
  [129] =
    {field_close, 4, .inherited = true},
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_open, 4, .inherited = true},
    {field_prefix, 2},
    {field_value, 4, .inherited = true},
  [136] =
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_tag, 2},
    {field_value, 4},
  [141] =
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_tag, 3},
    {field_value, 4},
  [146] =
    {field_marker, 1},
    {field_meta, 0, .inherited = true},
    {field_old_meta, 0, .inherited = true},
    {field_tag, 3},
    {field_value, 5},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [0] = aux_sym__sym_qualified_token2,
  },
  [8] = {
    [1] = aux_sym__kwd_leading_slash_token1,
  },
  [13] = {
    [1] = aux_sym__sym_qualified_token2,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

/* ts_primary_state_ids: moved to App/Resources/Grammars/TreeSitterClojureEOF.grammar by Tools/pack-grammar.py */

static inline bool sym__ws_character_set_1(int32_t c) {
  return (c < 8192
    ? (c < ','
      ? (c < 28
        ? (c >= '\t' && c <= '\r')
        : c <= ' ')
      : (c <= ',' || c == 5760))
    : (c <= 8198 || (c < 8287
      ? (c < 8232
        ? (c >= 8200 && c <= 8202)
        : c <= 8233)
      : (c <= 8287 || c == 12288))));
}

static inline bool sym_comment_character_set_1(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '/'
          ? c == ','
          : c <= '/')
        : (c <= ';' || c == '@'))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == '`'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool sym_comment_character_set_2(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < '"'
        ? (c < 28
          ? (c >= '\t' && c <= '\r')
          : c <= ' ')
        : (c <= '"' || (c >= '(' && c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? c == '{'
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool sym_comment_character_set_3(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < '"'
        ? (c < 28
          ? (c >= '\t' && c <= '\r')
          : c <= ' ')
        : (c <= '"' || (c >= '(' && c <= ')')))
      : (c <= ',' || (c < '@'
        ? c == ';'
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? c == '{'
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_1(int32_t c) {
  return (c < '`'
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '@'
        ? (c < ';'
          ? c == ','
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? c == '{'
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_2(int32_t c) {
  return (c < '{'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= '"' || (c >= '(' && c <= ')')))
      : (c <= ',' || (c < '?'
        ? c == ';'
        : (c <= '@' || (c >= '[' && c <= '`')))))
    : (c <= '{' || (c < 8200
      ? (c < 5760
        ? (c >= '}' && c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_3(int32_t c) {
  return (c < '{'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= '"' || (c >= '(' && c <= ')')))
      : (c <= ',' || (c < '@'
        ? c == ';'
        : (c <= '@' || (c >= '[' && c <= '`')))))
    : (c <= '{' || (c < 8200
      ? (c < 5760
        ? (c >= '}' && c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_4(int32_t c) {
  return (c < '@'
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '/'
        ? c == ','
        : (c <= '9' || c == ';'))))
    : (c <= '^' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? (c >= '`' && c <= '{')
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_5(int32_t c) {
  return (c < '@'
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '0'
        ? c == ','
        : (c <= '9' || c == ';'))))
    : (c <= '^' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? (c >= '`' && c <= '{')
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_6(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '/'
          ? c == ','
          : c <= '9')
        : (c <= ';' || (c >= '@' && c <= 'F')))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? (c >= '`' && c <= 'f')
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_7(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '0'
          ? c == ','
          : c <= '9')
        : (c <= ';' || (c >= '@' && c <= 'F')))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? (c >= '`' && c <= 'f')
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_8(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '/'
          ? (c >= '+' && c <= '-')
          : c <= '9')
        : (c <= ';' || c == '@'))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == '`'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_9(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '0'
          ? (c >= '+' && c <= '-')
          : c <= '9')
        : (c <= ';' || c == '@'))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == '`'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_10(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '/'
          ? c == ','
          : c <= '9')
        : (c <= ';' || c == '@'))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == '`'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_11(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '0'
          ? c == ','
          : c <= '9')
        : (c <= ';' || c == '@'))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == '`'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_12(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == 'e'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_13(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == 'i'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_14(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == 'l'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_15(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == 'r'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_16(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == 's'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_17(int32_t c) {
  return (c < '`'
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || (c < '('
          ? c == '"'
          : c <= ')')))
      : (c <= ',' || (c < '@'
        ? (c < ';'
          ? c == '/'
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? c == 'u'
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_leading_slash_token1_character_set_18(int32_t c) {
  return (c < '['
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < ';'
        ? (c < '/'
          ? c == ','
          : c <= '/')
        : (c <= ';' || c == '@'))))
    : (c <= '^' || (c < 8192
      ? (c < '}'
        ? (c < '{'
          ? (c >= '`' && c <= 'a')
          : c <= '{')
        : (c <= '~' || c == 5760))
      : (c <= 8198 || (c < 8287
        ? (c < 8232
          ? (c >= 8200 && c <= 8202)
          : c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_qualified_token1_character_set_1(int32_t c) {
  return (c < '`'
    ? (c < '('
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= ' ' || c == '"'))
      : (c <= ')' || (c < '@'
        ? (c < ':'
          ? c == ','
          : c <= ';')
        : (c <= '@' || (c >= '[' && c <= '^')))))
    : (c <= '`' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? c == '{'
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__kwd_qualified_token1_character_set_2(int32_t c) {
  return (c < '['
    ? (c < ','
      ? (c < 28
        ? (c < '\t'
          ? c == 0
          : c <= '\r')
        : (c <= '"' || (c >= '(' && c <= ')')))
      : (c <= ',' || (c < ';'
        ? c == '/'
        : (c <= ';' || c == '@'))))
    : (c <= '`' || (c < 8200
      ? (c < 5760
        ? (c < '}'
          ? c == '{'
          : c <= '~')
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static inline bool aux_sym__sym_qualified_token1_character_set_1(int32_t c) {
  return (c < '\\'
    ? (c < '"'
      ? (c < '\t'
        ? c == 0
        : (c <= '\r' || (c >= 28 && c <= ' ')))
      : (c <= '"' || (c < ','
        ? c == ')'
        : (c <= ',' || (c >= '0' && c <= ';')))))
    : (c <= ']' || (c < 8200
      ? (c < 5760
        ? c == '}'
        : (c <= 5760 || (c >= 8192 && c <= 8198)))
      : (c <= 8202 || (c < 8287
        ? (c >= 8232 && c <= 8233)
        : (c <= 8287 || c == 12288))))));
}

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(45);
      if (lookahead == '"') ADVANCE(2);
      if (lookahead == '#') ADVANCE(146);
      if (lookahead == '\'') ADVANCE(161);
      if (lookahead == '(') ADVANCE(138);
      if (lookahead == ')') ADVANCE(139);
      if (lookahead == '/') ADVANCE(76);
      if (lookahead == '0') ADVANCE(55);
      if (lookahead == ':') ADVANCE(103);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '@') ADVANCE(159);
      if (lookahead == '[') ADVANCE(142);
      if (lookahead == '\\') ADVANCE(42);
      if (lookahead == ']') ADVANCE(143);
      if (lookahead == '^') ADVANCE(136);
      if (lookahead == '`') ADVANCE(162);
      if (lookahead == 'f') ADVANCE(97);
      if (lookahead == 'n') ADVANCE(91);
      if (lookahead == 't') ADVANCE(94);
      if (lookahead == '{') ADVANCE(140);
      if (lookahead == '}') ADVANCE(141);
      if (lookahead == '~') ADVANCE(164);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(86);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(57);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0) ADVANCE(98);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(2);
      if (lookahead == '#') ADVANCE(145);
      if (lookahead == '\'') ADVANCE(160);
      if (lookahead == '(') ADVANCE(138);
      if (lookahead == '/') ADVANCE(75);
      if (lookahead == ':') ADVANCE(102);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '@') ADVANCE(159);
      if (lookahead == '[') ADVANCE(142);
      if (lookahead == '^') ADVANCE(136);
      if (lookahead == '`') ADVANCE(162);
      if (lookahead == '{') ADVANCE(140);
      if (lookahead == '~') ADVANCE(164);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0 &&
          lookahead != ')' &&
          (lookahead < '0' || '9' < lookahead) &&
          lookahead != '\\' &&
          lookahead != ']' &&
          lookahead != '}') ADVANCE(134);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(106);
      if (lookahead == '\\') ADVANCE(43);
      if (lookahead != 0) ADVANCE(2);
      END_STATE();
    case 3:
      if (lookahead == '#') ADVANCE(148);
      if (lookahead == '\'') ADVANCE(160);
      if (lookahead == '(') ADVANCE(138);
      if (lookahead == '/') ADVANCE(75);
      if (lookahead == '@') ADVANCE(159);
      if (lookahead == '[') ADVANCE(142);
      if (lookahead == '^') ADVANCE(136);
      if (lookahead == '`') ADVANCE(162);
      if (lookahead == '{') ADVANCE(140);
      if (lookahead == '~') ADVANCE(164);
      if (!aux_sym__sym_qualified_token1_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 4:
      if (lookahead == '#') ADVANCE(147);
      if (lookahead == '\'') ADVANCE(161);
      if (lookahead == '(') ADVANCE(138);
      if (lookahead == '/') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= ':')) ADVANCE(99);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '@') ADVANCE(159);
      if (lookahead == '[') ADVANCE(142);
      if (lookahead == '^') ADVANCE(136);
      if (lookahead == '`') ADVANCE(162);
      if (lookahead == '{') ADVANCE(140);
      if (lookahead == '~') ADVANCE(164);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != ')' &&
          lookahead != '\\' &&
          lookahead != ']' &&
          lookahead != '}') ADVANCE(98);
      END_STATE();
    case 5:
      if (lookahead == '#') ADVANCE(77);
      if (lookahead == '\'' ||
          ('0' <= lookahead && lookahead <= ':')) ADVANCE(99);
      if (lookahead == '(') ADVANCE(138);
      if (lookahead == '/') ADVANCE(76);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '^') ADVANCE(136);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != ')' &&
          lookahead != '@' &&
          (lookahead < '[' || ']' < lookahead) &&
          lookahead != '`' &&
          lookahead != '{' &&
          lookahead != '}' &&
          lookahead != '~') ADVANCE(98);
      END_STATE();
    case 6:
      if (lookahead == '#') ADVANCE(78);
      if (lookahead == '\'' ||
          ('0' <= lookahead && lookahead <= ':')) ADVANCE(99);
      if (lookahead == '/') ADVANCE(76);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '^') ADVANCE(136);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != '@' &&
          (lookahead < '[' || ']' < lookahead) &&
          lookahead != '`' &&
          lookahead != '{' &&
          lookahead != '}' &&
          lookahead != '~') ADVANCE(98);
      END_STATE();
    case 7:
      if (lookahead == '#') ADVANCE(100);
      if (lookahead == '/') ADVANCE(75);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '{') ADVANCE(140);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '(' &&
          lookahead != ')' &&
          lookahead != ':' &&
          lookahead != '@' &&
          (lookahead < '[' || '^' < lookahead) &&
          lookahead != '`' &&
          lookahead != '}' &&
          lookahead != '~') ADVANCE(101);
      END_STATE();
    case 8:
      if (lookahead == '#') ADVANCE(79);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '{') ADVANCE(140);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      END_STATE();
    case 9:
      if (lookahead == '/') ADVANCE(75);
      if (!aux_sym__kwd_qualified_token1_character_set_1(lookahead)) ADVANCE(101);
      END_STATE();
    case 10:
      if (lookahead == 'a') ADVANCE(13);
      END_STATE();
    case 11:
      if (lookahead == 'b') ADVANCE(107);
      END_STATE();
    case 12:
      if (lookahead == 'c') ADVANCE(20);
      END_STATE();
    case 13:
      if (lookahead == 'c') ADVANCE(15);
      END_STATE();
    case 14:
      if (lookahead == 'd') ADVANCE(107);
      END_STATE();
    case 15:
      if (lookahead == 'e') ADVANCE(107);
      END_STATE();
    case 16:
      if (lookahead == 'e') ADVANCE(14);
      END_STATE();
    case 17:
      if (lookahead == 'e') ADVANCE(16);
      END_STATE();
    case 18:
      if (lookahead == 'f') ADVANCE(17);
      END_STATE();
    case 19:
      if (lookahead == 'i') ADVANCE(24);
      END_STATE();
    case 20:
      if (lookahead == 'k') ADVANCE(28);
      END_STATE();
    case 21:
      if (lookahead == 'l') ADVANCE(19);
      END_STATE();
    case 22:
      if (lookahead == 'm') ADVANCE(18);
      END_STATE();
    case 23:
      if (lookahead == 'n') ADVANCE(107);
      END_STATE();
    case 24:
      if (lookahead == 'n') ADVANCE(15);
      END_STATE();
    case 25:
      if (lookahead == 'p') ADVANCE(10);
      END_STATE();
    case 26:
      if (lookahead == 'r') ADVANCE(22);
      END_STATE();
    case 27:
      if (lookahead == 'r') ADVANCE(23);
      END_STATE();
    case 28:
      if (lookahead == 's') ADVANCE(25);
      END_STATE();
    case 29:
      if (lookahead == 't') ADVANCE(30);
      END_STATE();
    case 30:
      if (lookahead == 'u') ADVANCE(27);
      END_STATE();
    case 31:
      if (lookahead == 'w') ADVANCE(21);
      END_STATE();
    case 32:
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(34);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 33:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(73);
      END_STATE();
    case 34:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 35:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(107);
      END_STATE();
    case 36:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(72);
      END_STATE();
    case 37:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(35);
      END_STATE();
    case 38:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(37);
      END_STATE();
    case 39:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 40:
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 41:
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(135);
      END_STATE();
    case 42:
      if (lookahead != 0 &&
          lookahead != 'b' &&
          lookahead != 'f' &&
          lookahead != 'n' &&
          lookahead != 'o' &&
          (lookahead < 'r' || 'u' < lookahead)) ADVANCE(107);
      if (lookahead == 'b') ADVANCE(108);
      if (lookahead == 'f') ADVANCE(112);
      if (lookahead == 'n') ADVANCE(110);
      if (lookahead == 'o') ADVANCE(116);
      if (lookahead == 'r') ADVANCE(111);
      if (lookahead == 's') ADVANCE(113);
      if (lookahead == 't') ADVANCE(109);
      if (lookahead == 'u') ADVANCE(117);
      END_STATE();
    case 43:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(2);
      END_STATE();
    case 44:
      if (eof) ADVANCE(45);
      if (lookahead == '"') ADVANCE(2);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '\'') ADVANCE(160);
      if (lookahead == '(') ADVANCE(138);
      if (lookahead == ')') ADVANCE(139);
      if (lookahead == '/') ADVANCE(75);
      if (lookahead == '0') ADVANCE(61);
      if (lookahead == ':') ADVANCE(102);
      if (lookahead == ';') ADVANCE(50);
      if (lookahead == '@') ADVANCE(159);
      if (lookahead == '[') ADVANCE(142);
      if (lookahead == '\\') ADVANCE(42);
      if (lookahead == ']') ADVANCE(143);
      if (lookahead == '^') ADVANCE(136);
      if (lookahead == '`') ADVANCE(162);
      if (lookahead == 'f') ADVANCE(122);
      if (lookahead == 'n') ADVANCE(124);
      if (lookahead == 't') ADVANCE(127);
      if (lookahead == '{') ADVANCE(140);
      if (lookahead == '}') ADVANCE(141);
      if (lookahead == '~') ADVANCE(164);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(121);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      if (lookahead != 0) ADVANCE(134);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(sym__ws);
      if (sym__ws_character_set_1(lookahead)) ADVANCE(46);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(47);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(48);
      if (sym_comment_character_set_2(lookahead)) ADVANCE(50);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(47);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(49);
      if (sym_comment_character_set_3(lookahead)) ADVANCE(50);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(47);
      if (lookahead != 0) ADVANCE(50);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_POUND_);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_POUND_);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(101);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_POUND_);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(sym_num_lit);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(67);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(85);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(81);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(83);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(57);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(56);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(67);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(85);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(81);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(57);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(56);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(67);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(85);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(81);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(57);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(68);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(84);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(80);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(82);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(60);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(59);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(68);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(84);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(80);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(60);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(59);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(68);
      if (lookahead == '/') ADVANCE(88);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(84);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(80);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(69);
      if (lookahead == '/') ADVANCE(33);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(32);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(39);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(36);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(63);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(62);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(69);
      if (lookahead == '/') ADVANCE(33);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(32);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(39);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(63);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(62);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(69);
      if (lookahead == '/') ADVANCE(33);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(32);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(39);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(70);
      if (lookahead == '/') ADVANCE(33);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(130);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(131);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(132);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(65);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(70);
      if (lookahead == '/') ADVANCE(33);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(130);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(131);
      if (lookahead == '8' ||
          lookahead == '9') ADVANCE(66);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(65);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == '.') ADVANCE(70);
      if (lookahead == '/') ADVANCE(33);
      if (lookahead == 'M' ||
          lookahead == 'N') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(130);
      if (lookahead == 'R' ||
          lookahead == 'r') ADVANCE(131);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == 'M') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(85);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(67);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == 'M') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(84);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(68);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == 'M') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(32);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(69);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == 'M') ADVANCE(54);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(130);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(70);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == 'M') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(sym_num_lit);
      if (lookahead == 'N') ADVANCE(54);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(72);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(sym_num_lit);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(73);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(sym_num_lit);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_SLASH);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (lookahead == '!') ADVANCE(49);
      if (!aux_sym__kwd_leading_slash_token1_character_set_2(lookahead)) ADVANCE(99);
      if (lookahead == '?') ADVANCE(150);
      if (lookahead == '^') ADVANCE(137);
      if (lookahead == '_') ADVANCE(53);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (lookahead == '!') ADVANCE(49);
      if (!aux_sym__kwd_leading_slash_token1_character_set_3(lookahead)) ADVANCE(99);
      if (lookahead == '^') ADVANCE(137);
      if (lookahead == '_') ADVANCE(53);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (lookahead == '!') ADVANCE(49);
      if (!aux_sym__kwd_leading_slash_token1_character_set_3(lookahead)) ADVANCE(99);
      if (lookahead == '_') ADVANCE(53);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_4(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_5(lookahead)) ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_6(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(72);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_7(lookahead)) ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(72);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_8(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(87);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_9(lookahead)) ADVANCE(99);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(89);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_10(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == '0') ADVANCE(58);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(60);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_10(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_11(lookahead)) ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(73);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_11(lookahead)) ADVANCE(99);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_12(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'e') ADVANCE(98);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_13(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'i') ADVANCE(93);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_14(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'l') ADVANCE(95);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_14(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'l') ADVANCE(118);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_15(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'r') ADVANCE(96);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_16(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 's') ADVANCE(90);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_17(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'u') ADVANCE(90);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_18(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      if (lookahead == 'a') ADVANCE(92);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(aux_sym__kwd_leading_slash_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(aux_sym__kwd_qualified_token1);
      if (lookahead == '!') ADVANCE(48);
      if (!aux_sym__kwd_qualified_token1_character_set_2(lookahead)) ADVANCE(101);
      if (lookahead == '_') ADVANCE(52);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(aux_sym__kwd_qualified_token1);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(101);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (lookahead == ':') ADVANCE(104);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_COLON);
      if (!aux_sym__kwd_qualified_token1_character_set_1(lookahead)) ADVANCE(99);
      if (lookahead == ':') ADVANCE(105);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(aux_sym_str_lit_token1);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_char_lit);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_char_lit);
      if (lookahead == 'a') ADVANCE(12);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym_char_lit);
      if (lookahead == 'a') ADVANCE(11);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(sym_char_lit);
      if (lookahead == 'e') ADVANCE(31);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(sym_char_lit);
      if (lookahead == 'e') ADVANCE(29);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym_char_lit);
      if (lookahead == 'o') ADVANCE(26);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_char_lit);
      if (lookahead == 'p') ADVANCE(10);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_char_lit);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(107);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym_char_lit);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(114);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym_char_lit);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(115);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_char_lit);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(38);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_nil_lit);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(98);
      if (lookahead == '/') ADVANCE(99);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_nil_lit);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_bool_lit);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == '0') ADVANCE(64);
      if (!aux_sym__kwd_leading_slash_token1_character_set_10(lookahead)) ADVANCE(134);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(66);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'a') ADVANCE(125);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'e') ADVANCE(120);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'i') ADVANCE(126);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'l') ADVANCE(128);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'l') ADVANCE(119);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'r') ADVANCE(129);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 's') ADVANCE(123);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == 'u') ADVANCE(123);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(133);
      if (!aux_sym__kwd_leading_slash_token1_character_set_10(lookahead)) ADVANCE(134);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_4(lookahead)) ADVANCE(134);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(74);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_6(lookahead)) ADVANCE(134);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(72);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (!aux_sym__kwd_leading_slash_token1_character_set_10(lookahead)) ADVANCE(134);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(71);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token1);
      if (!sym_comment_character_set_1(lookahead)) ADVANCE(134);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(aux_sym__sym_qualified_token2);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(135);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(anon_sym_POUND_CARET);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == '!') ADVANCE(50);
      if (lookahead == '#') ADVANCE(155);
      if (lookahead == '\'') ADVANCE(153);
      if (lookahead == '=') ADVANCE(157);
      if (lookahead == '?') ADVANCE(149);
      if (lookahead == '^') ADVANCE(137);
      if (lookahead == '_') ADVANCE(51);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == '!') ADVANCE(50);
      if (lookahead == '\'') ADVANCE(153);
      if (lookahead == '=') ADVANCE(157);
      if (lookahead == '?') ADVANCE(149);
      if (lookahead == '^') ADVANCE(137);
      if (lookahead == '_') ADVANCE(51);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == '!') ADVANCE(49);
      if (lookahead == '#') ADVANCE(156);
      if (lookahead == '\'') ADVANCE(154);
      if (lookahead == '=') ADVANCE(158);
      if (lookahead == '?') ADVANCE(151);
      if (lookahead == '^') ADVANCE(137);
      if (lookahead == '_') ADVANCE(53);
      if (!aux_sym__kwd_leading_slash_token1_character_set_3(lookahead)) ADVANCE(99);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == '!') ADVANCE(49);
      if (lookahead == '\'') ADVANCE(154);
      if (lookahead == '=') ADVANCE(158);
      if (lookahead == '?') ADVANCE(151);
      if (lookahead == '^') ADVANCE(137);
      if (lookahead == '_') ADVANCE(53);
      if (!aux_sym__kwd_leading_slash_token1_character_set_3(lookahead)) ADVANCE(99);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == '\'') ADVANCE(153);
      if (lookahead == '=') ADVANCE(157);
      if (lookahead == '?') ADVANCE(149);
      if (lookahead == '^') ADVANCE(137);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(anon_sym_POUND_QMARK);
      if (lookahead == '@') ADVANCE(152);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(anon_sym_POUND_QMARK);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(anon_sym_POUND_QMARK);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      if (lookahead == '@') ADVANCE(152);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(anon_sym_POUND_QMARK_AT);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(anon_sym_POUND_SQUOTE);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(anon_sym_POUND_SQUOTE);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(anon_sym_POUND_POUND);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(anon_sym_POUND_POUND);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(anon_sym_POUND_EQ);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(anon_sym_POUND_EQ);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      if (!aux_sym__kwd_leading_slash_token1_character_set_1(lookahead)) ADVANCE(99);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(anon_sym_TILDE_AT);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(anon_sym_TILDE);
      if (lookahead == '@') ADVANCE(163);
      END_STATE();
    default:
      return false;
  }
}

/* ts_lex_modes: moved to App/Resources/Grammars/TreeSitterClojureEOF.grammar by Tools/pack-grammar.py */

/* ts_parse_table: moved to App/Resources/Grammars/TreeSitterClojureEOF.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table: moved to App/Resources/Grammars/TreeSitterClojureEOF.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table_map: moved to App/Resources/Grammars/TreeSitterClojureEOF.grammar by Tools/pack-grammar.py */

/* ts_parse_actions: moved to App/Resources/Grammars/TreeSitterClojureEOF.grammar by Tools/pack-grammar.py */

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

static TSLanguage *eof_language;
static int eof_ok;
static void eof_fill(void) {
  const uint8_t *base = eof_grammar_tables("TreeSitterClojureEOF", 6);
  if (!base) return;
  const uint64_t *entries = (const uint64_t *)(base + 8);
  eof_language->parse_table = (const void *)(base + entries[0]);
  eof_language->small_parse_table = (const void *)(base + entries[2]);
  eof_language->small_parse_table_map = (const void *)(base + entries[4]);
  eof_language->parse_actions = (const void *)(base + entries[6]);
  eof_language->lex_modes = (const void *)(base + entries[8]);
  eof_language->primary_state_ids = (const void *)(base + entries[10]);
  eof_ok = 1;
}

extern const TSLanguage *tree_sitter_clojure(void) {
  static TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = NULL,
    .small_parse_table = NULL,
    .small_parse_table_map = NULL,
    .parse_actions = NULL,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = NULL,
    .lex_fn = ts_lex,
    .primary_state_ids = NULL,
  };
  static pthread_once_t once = PTHREAD_ONCE_INIT;
  eof_language = &language;
  pthread_once(&once, eof_fill);
  return eof_ok ? &language : NULL;
}
#ifdef __cplusplus
}
#endif
