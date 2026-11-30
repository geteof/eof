#include <tree_sitter/parser.h>
#include "eof_grammar_tables.h"
#include <pthread.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 13
#define STATE_COUNT 62
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 51
#define ALIAS_COUNT 0
#define TOKEN_COUNT 32
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 3
#define MAX_ALIAS_SEQUENCE_LENGTH 5
#define PRODUCTION_ID_COUNT 19

enum {
  sym_comment = 1,
  anon_sym_BANG = 2,
  sym_directory_separator = 3,
  sym_directory_separator_escaped = 4,
  sym_pattern_char = 5,
  anon_sym_BSLASH = 6,
  aux_sym_pattern_char_escaped_token1 = 7,
  anon_sym_QMARK = 8,
  anon_sym_STAR = 9,
  anon_sym_STAR_STAR = 10,
  anon_sym_LBRACK = 11,
  anon_sym_CARET = 12,
  anon_sym_RBRACK = 13,
  anon_sym_DASH = 14,
  sym_bracket_char = 15,
  anon_sym_LBRACK_COLON = 16,
  anon_sym_alnum = 17,
  anon_sym_COLON_RBRACK = 18,
  anon_sym_alpha = 19,
  anon_sym_blank = 20,
  anon_sym_cntrl = 21,
  anon_sym_digit = 22,
  anon_sym_graph = 23,
  anon_sym_lower = 24,
  anon_sym_print = 25,
  anon_sym_punct = 26,
  anon_sym_space = 27,
  anon_sym_upper = 28,
  anon_sym_xdigit = 29,
  sym__trailing_spaces = 30,
  sym__newline = 31,
  sym_document = 32,
  sym__line = 33,
  sym_pattern = 34,
  sym__directory_separator = 35,
  aux_sym__pattern = 36,
  sym_pattern_char_escaped = 37,
  sym__wildcard = 38,
  sym_bracket_expr = 39,
  sym__bracket_pattern = 40,
  sym__bracket_pattern_closing_bracket = 41,
  sym__bracket_char_closing_bracket = 42,
  sym__bracket_range_closing_bracket = 43,
  sym__bracket_char = 44,
  sym_bracket_char_escaped = 45,
  sym_bracket_range = 46,
  sym_bracket_char_class = 47,
  aux_sym_document_repeat1 = 48,
  aux_sym_pattern_repeat1 = 49,
  aux_sym_bracket_expr_repeat1 = 50,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_comment] = "comment",
  [anon_sym_BANG] = "negation",
  [sym_directory_separator] = "directory_separator",
  [sym_directory_separator_escaped] = "directory_separator_escaped",
  [sym_pattern_char] = "pattern_char",
  [anon_sym_BSLASH] = "\\",
  [aux_sym_pattern_char_escaped_token1] = "pattern_char_escaped_token1",
  [anon_sym_QMARK] = "wildcard_char_single",
  [anon_sym_STAR] = "wildcard_chars",
  [anon_sym_STAR_STAR] = "wildcard_chars_allow_slash",
  [anon_sym_LBRACK] = "[",
  [anon_sym_CARET] = "bracket_negation",
  [anon_sym_RBRACK] = "]",
  [anon_sym_DASH] = "-",
  [sym_bracket_char] = "bracket_char",
  [anon_sym_LBRACK_COLON] = "[:",
  [anon_sym_alnum] = "alnum",
  [anon_sym_COLON_RBRACK] = ":]",
  [anon_sym_alpha] = "alpha",
  [anon_sym_blank] = "blank",
  [anon_sym_cntrl] = "cntrl",
  [anon_sym_digit] = "digit",
  [anon_sym_graph] = "graph",
  [anon_sym_lower] = "lower",
  [anon_sym_print] = "print",
  [anon_sym_punct] = "punct",
  [anon_sym_space] = "space",
  [anon_sym_upper] = "upper",
  [anon_sym_xdigit] = "xdigit",
  [sym__trailing_spaces] = "_trailing_spaces",
  [sym__newline] = "_newline",
  [sym_document] = "document",
  [sym__line] = "_line",
  [sym_pattern] = "pattern",
  [sym__directory_separator] = "_directory_separator",
  [aux_sym__pattern] = "_pattern",
  [sym_pattern_char_escaped] = "pattern_char_escaped",
  [sym__wildcard] = "_wildcard",
  [sym_bracket_expr] = "bracket_expr",
  [sym__bracket_pattern] = "_bracket_pattern",
  [sym__bracket_pattern_closing_bracket] = "_bracket_pattern_closing_bracket",
  [sym__bracket_char_closing_bracket] = "_bracket_char_closing_bracket",
  [sym__bracket_range_closing_bracket] = "bracket_range",
  [sym__bracket_char] = "_bracket_char",
  [sym_bracket_char_escaped] = "bracket_char_escaped",
  [sym_bracket_range] = "bracket_range",
  [sym_bracket_char_class] = "bracket_char_class",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_pattern_repeat1] = "pattern_repeat1",
  [aux_sym_bracket_expr_repeat1] = "bracket_expr_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_comment] = sym_comment,
  [anon_sym_BANG] = anon_sym_BANG,
  [sym_directory_separator] = sym_directory_separator,
  [sym_directory_separator_escaped] = sym_directory_separator_escaped,
  [sym_pattern_char] = sym_pattern_char,
  [anon_sym_BSLASH] = anon_sym_BSLASH,
  [aux_sym_pattern_char_escaped_token1] = aux_sym_pattern_char_escaped_token1,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_STAR_STAR] = anon_sym_STAR_STAR,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_CARET] = anon_sym_CARET,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_DASH] = anon_sym_DASH,
  [sym_bracket_char] = sym_bracket_char,
  [anon_sym_LBRACK_COLON] = anon_sym_LBRACK_COLON,
  [anon_sym_alnum] = anon_sym_alnum,
  [anon_sym_COLON_RBRACK] = anon_sym_COLON_RBRACK,
  [anon_sym_alpha] = anon_sym_alpha,
  [anon_sym_blank] = anon_sym_blank,
  [anon_sym_cntrl] = anon_sym_cntrl,
  [anon_sym_digit] = anon_sym_digit,
  [anon_sym_graph] = anon_sym_graph,
  [anon_sym_lower] = anon_sym_lower,
  [anon_sym_print] = anon_sym_print,
  [anon_sym_punct] = anon_sym_punct,
  [anon_sym_space] = anon_sym_space,
  [anon_sym_upper] = anon_sym_upper,
  [anon_sym_xdigit] = anon_sym_xdigit,
  [sym__trailing_spaces] = sym__trailing_spaces,
  [sym__newline] = sym__newline,
  [sym_document] = sym_document,
  [sym__line] = sym__line,
  [sym_pattern] = sym_pattern,
  [sym__directory_separator] = sym__directory_separator,
  [aux_sym__pattern] = aux_sym__pattern,
  [sym_pattern_char_escaped] = sym_pattern_char_escaped,
  [sym__wildcard] = sym__wildcard,
  [sym_bracket_expr] = sym_bracket_expr,
  [sym__bracket_pattern] = sym__bracket_pattern,
  [sym__bracket_pattern_closing_bracket] = sym__bracket_pattern_closing_bracket,
  [sym__bracket_char_closing_bracket] = sym__bracket_char_closing_bracket,
  [sym__bracket_range_closing_bracket] = sym_bracket_range,
  [sym__bracket_char] = sym__bracket_char,
  [sym_bracket_char_escaped] = sym_bracket_char_escaped,
  [sym_bracket_range] = sym_bracket_range,
  [sym_bracket_char_class] = sym_bracket_char_class,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_pattern_repeat1] = aux_sym_pattern_repeat1,
  [aux_sym_bracket_expr_repeat1] = aux_sym_bracket_expr_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = true,
  },
  [sym_directory_separator] = {
    .visible = true,
    .named = true,
  },
  [sym_directory_separator_escaped] = {
    .visible = true,
    .named = true,
  },
  [sym_pattern_char] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BSLASH] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_pattern_char_escaped_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_STAR_STAR] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [sym_bracket_char] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACK_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_alnum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_alpha] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_blank] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_cntrl] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_digit] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_graph] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_lower] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_print] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_punct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_space] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_upper] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_xdigit] = {
    .visible = true,
    .named = false,
  },
  [sym__trailing_spaces] = {
    .visible = false,
    .named = true,
  },
  [sym__newline] = {
    .visible = false,
    .named = true,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym__line] = {
    .visible = false,
    .named = true,
  },
  [sym_pattern] = {
    .visible = true,
    .named = true,
  },
  [sym__directory_separator] = {
    .visible = false,
    .named = true,
  },
  [aux_sym__pattern] = {
    .visible = false,
    .named = false,
  },
  [sym_pattern_char_escaped] = {
    .visible = true,
    .named = true,
  },
  [sym__wildcard] = {
    .visible = false,
    .named = true,
  },
  [sym_bracket_expr] = {
    .visible = true,
    .named = true,
  },
  [sym__bracket_pattern] = {
    .visible = false,
    .named = true,
  },
  [sym__bracket_pattern_closing_bracket] = {
    .visible = false,
    .named = true,
  },
  [sym__bracket_char_closing_bracket] = {
    .visible = false,
    .named = true,
  },
  [sym__bracket_range_closing_bracket] = {
    .visible = true,
    .named = true,
  },
  [sym__bracket_char] = {
    .visible = false,
    .named = true,
  },
  [sym_bracket_char_escaped] = {
    .visible = true,
    .named = true,
  },
  [sym_bracket_range] = {
    .visible = true,
    .named = true,
  },
  [sym_bracket_char_class] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_pattern_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_bracket_expr_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum {
  field_directory_flag = 1,
  field_name = 2,
  field_relative_flag = 3,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_directory_flag] = "directory_flag",
  [field_name] = "name",
  [field_relative_flag] = "relative_flag",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [2] = {.index = 0, .length = 1},
  [3] = {.index = 1, .length = 1},
  [4] = {.index = 2, .length = 1},
  [5] = {.index = 3, .length = 1},
  [6] = {.index = 4, .length = 1},
  [7] = {.index = 5, .length = 1},
  [8] = {.index = 6, .length = 2},
  [9] = {.index = 8, .length = 2},
  [10] = {.index = 10, .length = 2},
  [11] = {.index = 12, .length = 2},
  [12] = {.index = 14, .length = 2},
  [13] = {.index = 16, .length = 2},
  [14] = {.index = 18, .length = 2},
  [16] = {.index = 20, .length = 1},
  [17] = {.index = 21, .length = 3},
  [18] = {.index = 24, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_relative_flag, 0},
  [1] =
    {field_directory_flag, 1},
  [2] =
    {field_relative_flag, 1, .inherited = true},
  [3] =
    {field_relative_flag, 1},
  [4] =
    {field_directory_flag, 2},
  [5] =
    {field_relative_flag, 2, .inherited = true},
  [6] =
    {field_directory_flag, 2},
    {field_relative_flag, 0},
  [8] =
    {field_relative_flag, 0},
    {field_relative_flag, 2, .inherited = true},
  [10] =
    {field_directory_flag, 2},
    {field_relative_flag, 1, .inherited = true},
  [12] =
    {field_relative_flag, 0, .inherited = true},
    {field_relative_flag, 1, .inherited = true},
  [14] =
    {field_directory_flag, 3},
    {field_relative_flag, 1},
  [16] =
    {field_relative_flag, 1},
    {field_relative_flag, 3, .inherited = true},
  [18] =
    {field_directory_flag, 3},
    {field_relative_flag, 2, .inherited = true},
  [20] =
    {field_name, 1},
  [21] =
    {field_directory_flag, 3},
    {field_relative_flag, 0},
    {field_relative_flag, 2, .inherited = true},
  [24] =
    {field_directory_flag, 4},
    {field_relative_flag, 1},
    {field_relative_flag, 3, .inherited = true},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [0] = sym_bracket_char,
  },
  [15] = {
    [1] = anon_sym_CARET,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(61);
      if (lookahead == '!') ADVANCE(63);
      if (lookahead == '#') ADVANCE(62);
      if (lookahead == '*') ADVANCE(73);
      if (lookahead == '-') ADVANCE(79);
      if (lookahead == '/') ADVANCE(64);
      if (lookahead == '?') ADVANCE(72);
      if (lookahead == '[') ADVANCE(76);
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead == ']') ADVANCE(78);
      if (lookahead == '^') ADVANCE(77);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(66);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(97);
      END_STATE();
    case 2:
      if (lookahead == '\n') ADVANCE(97);
      if (lookahead == '\r') ADVANCE(67);
      if (lookahead == ' ') ADVANCE(68);
      if (lookahead == '*') ADVANCE(74);
      if (lookahead == '/') ADVANCE(64);
      if (lookahead == '?') ADVANCE(72);
      if (lookahead == '[') ADVANCE(76);
      if (lookahead == '\\') ADVANCE(70);
      if (lookahead != 0) ADVANCE(66);
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(97);
      if (lookahead == '\r') ADVANCE(67);
      if (lookahead == ' ') ADVANCE(68);
      if (lookahead == '*') ADVANCE(74);
      if (lookahead == '?') ADVANCE(72);
      if (lookahead == '[') ADVANCE(76);
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead != 0 &&
          lookahead != '/') ADVANCE(66);
      END_STATE();
    case 4:
      if (lookahead == '\n') ADVANCE(97);
      if (lookahead == '\r') ADVANCE(1);
      if (lookahead == ' ') ADVANCE(96);
      if (lookahead == '/') ADVANCE(64);
      if (lookahead == ':') ADVANCE(12);
      if (lookahead == '\\') ADVANCE(9);
      if (lookahead == 'a') ADVANCE(33);
      if (lookahead == 'b') ADVANCE(34);
      if (lookahead == 'c') ADVANCE(37);
      if (lookahead == 'd') ADVANCE(27);
      if (lookahead == 'g') ADVANCE(50);
      if (lookahead == 'l') ADVANCE(42);
      if (lookahead == 'p') ADVANCE(49);
      if (lookahead == 's') ADVANCE(45);
      if (lookahead == 'u') ADVANCE(44);
      if (lookahead == 'x') ADVANCE(19);
      END_STATE();
    case 5:
      if (lookahead == '!') ADVANCE(63);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead == ']') ADVANCE(78);
      if (lookahead == '^') ADVANCE(77);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '/') ADVANCE(80);
      END_STATE();
    case 6:
      if (lookahead == '*') ADVANCE(74);
      if (lookahead == '/') ADVANCE(64);
      if (lookahead == '?') ADVANCE(72);
      if (lookahead == '[') ADVANCE(76);
      if (lookahead == '\\') ADVANCE(70);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(66);
      END_STATE();
    case 7:
      if (lookahead == '*') ADVANCE(74);
      if (lookahead == '?') ADVANCE(72);
      if (lookahead == '[') ADVANCE(76);
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '/') ADVANCE(66);
      END_STATE();
    case 8:
      if (lookahead == '-') ADVANCE(79);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead == ']') ADVANCE(78);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '/') ADVANCE(80);
      END_STATE();
    case 9:
      if (lookahead == '/') ADVANCE(65);
      END_STATE();
    case 10:
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead == ']') ADVANCE(78);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '/') ADVANCE(80);
      END_STATE();
    case 11:
      if (lookahead == '\\') ADVANCE(69);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '/' &&
          lookahead != ']') ADVANCE(80);
      END_STATE();
    case 12:
      if (lookahead == ']') ADVANCE(84);
      END_STATE();
    case 13:
      if (lookahead == 'a') ADVANCE(85);
      END_STATE();
    case 14:
      if (lookahead == 'a') ADVANCE(17);
      END_STATE();
    case 15:
      if (lookahead == 'a') ADVANCE(40);
      END_STATE();
    case 16:
      if (lookahead == 'a') ADVANCE(43);
      END_STATE();
    case 17:
      if (lookahead == 'c') ADVANCE(20);
      END_STATE();
    case 18:
      if (lookahead == 'c') ADVANCE(54);
      END_STATE();
    case 19:
      if (lookahead == 'd') ADVANCE(31);
      END_STATE();
    case 20:
      if (lookahead == 'e') ADVANCE(93);
      END_STATE();
    case 21:
      if (lookahead == 'e') ADVANCE(47);
      END_STATE();
    case 22:
      if (lookahead == 'e') ADVANCE(48);
      END_STATE();
    case 23:
      if (lookahead == 'g') ADVANCE(28);
      END_STATE();
    case 24:
      if (lookahead == 'g') ADVANCE(29);
      END_STATE();
    case 25:
      if (lookahead == 'h') ADVANCE(89);
      END_STATE();
    case 26:
      if (lookahead == 'h') ADVANCE(13);
      END_STATE();
    case 27:
      if (lookahead == 'i') ADVANCE(23);
      END_STATE();
    case 28:
      if (lookahead == 'i') ADVANCE(52);
      END_STATE();
    case 29:
      if (lookahead == 'i') ADVANCE(55);
      END_STATE();
    case 30:
      if (lookahead == 'i') ADVANCE(41);
      END_STATE();
    case 31:
      if (lookahead == 'i') ADVANCE(24);
      END_STATE();
    case 32:
      if (lookahead == 'k') ADVANCE(86);
      END_STATE();
    case 33:
      if (lookahead == 'l') ADVANCE(38);
      END_STATE();
    case 34:
      if (lookahead == 'l') ADVANCE(15);
      END_STATE();
    case 35:
      if (lookahead == 'l') ADVANCE(87);
      END_STATE();
    case 36:
      if (lookahead == 'm') ADVANCE(83);
      END_STATE();
    case 37:
      if (lookahead == 'n') ADVANCE(56);
      END_STATE();
    case 38:
      if (lookahead == 'n') ADVANCE(57);
      if (lookahead == 'p') ADVANCE(26);
      END_STATE();
    case 39:
      if (lookahead == 'n') ADVANCE(18);
      END_STATE();
    case 40:
      if (lookahead == 'n') ADVANCE(32);
      END_STATE();
    case 41:
      if (lookahead == 'n') ADVANCE(53);
      END_STATE();
    case 42:
      if (lookahead == 'o') ADVANCE(58);
      END_STATE();
    case 43:
      if (lookahead == 'p') ADVANCE(25);
      END_STATE();
    case 44:
      if (lookahead == 'p') ADVANCE(46);
      END_STATE();
    case 45:
      if (lookahead == 'p') ADVANCE(14);
      END_STATE();
    case 46:
      if (lookahead == 'p') ADVANCE(22);
      END_STATE();
    case 47:
      if (lookahead == 'r') ADVANCE(90);
      END_STATE();
    case 48:
      if (lookahead == 'r') ADVANCE(94);
      END_STATE();
    case 49:
      if (lookahead == 'r') ADVANCE(30);
      if (lookahead == 'u') ADVANCE(39);
      END_STATE();
    case 50:
      if (lookahead == 'r') ADVANCE(16);
      END_STATE();
    case 51:
      if (lookahead == 'r') ADVANCE(35);
      END_STATE();
    case 52:
      if (lookahead == 't') ADVANCE(88);
      END_STATE();
    case 53:
      if (lookahead == 't') ADVANCE(91);
      END_STATE();
    case 54:
      if (lookahead == 't') ADVANCE(92);
      END_STATE();
    case 55:
      if (lookahead == 't') ADVANCE(95);
      END_STATE();
    case 56:
      if (lookahead == 't') ADVANCE(51);
      END_STATE();
    case 57:
      if (lookahead == 'u') ADVANCE(36);
      END_STATE();
    case 58:
      if (lookahead == 'w') ADVANCE(21);
      END_STATE();
    case 59:
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '/') ADVANCE(71);
      END_STATE();
    case 60:
      if (eof) ADVANCE(61);
      if (lookahead == '\n') ADVANCE(97);
      if (lookahead == '\r') ADVANCE(67);
      if (lookahead == ' ') ADVANCE(68);
      if (lookahead == '!') ADVANCE(63);
      if (lookahead == '#') ADVANCE(62);
      if (lookahead == '*') ADVANCE(74);
      if (lookahead == '/') ADVANCE(64);
      if (lookahead == '?') ADVANCE(72);
      if (lookahead == '[') ADVANCE(76);
      if (lookahead == '\\') ADVANCE(70);
      if (lookahead != 0) ADVANCE(66);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(62);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_directory_separator);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_directory_separator_escaped);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_pattern_char);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(sym_pattern_char);
      if (lookahead == '\n') ADVANCE(97);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(sym_pattern_char);
      if (lookahead == ' ') ADVANCE(96);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_BSLASH);
      if (lookahead == '/') ADVANCE(65);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(aux_sym_pattern_char_escaped_token1);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_STAR);
      if (lookahead == '*') ADVANCE(75);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_STAR_STAR);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(sym_bracket_char);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(sym_bracket_char);
      if (lookahead == ':') ADVANCE(82);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(anon_sym_LBRACK_COLON);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(anon_sym_alnum);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_COLON_RBRACK);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(anon_sym_alpha);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_blank);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_cntrl);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(anon_sym_digit);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(anon_sym_graph);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_lower);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_print);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_punct);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_space);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(anon_sym_upper);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_xdigit);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym__trailing_spaces);
      if (lookahead == ' ') ADVANCE(96);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(sym__newline);
      END_STATE();
    default:
      return false;
  }
}

/* ts_lex_modes: moved to App/Resources/Grammars/TreeSitterGitignoreEOF.grammar by Tools/pack-grammar.py */

/* ts_parse_table: moved to App/Resources/Grammars/TreeSitterGitignoreEOF.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table: moved to App/Resources/Grammars/TreeSitterGitignoreEOF.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table_map: moved to App/Resources/Grammars/TreeSitterGitignoreEOF.grammar by Tools/pack-grammar.py */

/* ts_parse_actions: moved to App/Resources/Grammars/TreeSitterGitignoreEOF.grammar by Tools/pack-grammar.py */

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

static TSLanguage *eof_language;
static int eof_ok;
static void eof_fill(void) {
  const uint8_t *base = eof_grammar_tables("TreeSitterGitignoreEOF", 5);
  if (!base) return;
  const uint64_t *entries = (const uint64_t *)(base + 8);
  eof_language->parse_table = (const void *)(base + entries[0]);
  eof_language->small_parse_table = (const void *)(base + entries[2]);
  eof_language->small_parse_table_map = (const void *)(base + entries[4]);
  eof_language->parse_actions = (const void *)(base + entries[6]);
  eof_language->lex_modes = (const void *)(base + entries[8]);
  eof_ok = 1;
}

extern const TSLanguage *tree_sitter_gitignore(void) {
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
  };
  static pthread_once_t once = PTHREAD_ONCE_INIT;
  eof_language = &language;
  pthread_once(&once, eof_fill);
  return eof_ok ? &language : NULL;
}
#ifdef __cplusplus
}
#endif
