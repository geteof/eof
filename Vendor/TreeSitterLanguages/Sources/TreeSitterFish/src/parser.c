#include <tree_sitter/parser.h>
#include "eof_grammar_tables.h"
#include <pthread.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 485
#define LARGE_STATE_COUNT 62
#define SYMBOL_COUNT 114
#define ALIAS_COUNT 0
#define TOKEN_COUNT 61
#define EXTERNAL_TOKEN_COUNT 6
#define FIELD_COUNT 10
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 24

enum {
  sym_word = 1,
  anon_sym_and = 2,
  anon_sym_or = 3,
  anon_sym_PIPE_PIPE = 4,
  anon_sym_AMP_AMP = 5,
  anon_sym_AMP_PIPE = 6,
  anon_sym_2_GT_PIPE = 7,
  anon_sym_PIPE = 8,
  anon_sym_SEMI = 9,
  anon_sym_AMP = 10,
  anon_sym_LF = 11,
  anon_sym_CR = 12,
  anon_sym_CR_LF = 13,
  anon_sym_BANG = 14,
  anon_sym_not = 15,
  anon_sym_DOLLAR = 16,
  anon_sym_LPAREN = 17,
  anon_sym_RPAREN = 18,
  anon_sym_function = 19,
  anon_sym_end = 20,
  sym_integer = 21,
  sym_float = 22,
  anon_sym_return = 23,
  anon_sym_switch = 24,
  anon_sym_case = 25,
  sym_break = 26,
  sym_continue = 27,
  anon_sym_for = 28,
  anon_sym_in = 29,
  anon_sym_while = 30,
  anon_sym_if = 31,
  anon_sym_else = 32,
  anon_sym_begin = 33,
  anon_sym_RBRACE = 34,
  sym_comment = 35,
  sym_variable_name = 36,
  anon_sym_EQ = 37,
  anon_sym_DOT_DOT = 38,
  anon_sym_LBRACK = 39,
  anon_sym_RBRACK = 40,
  anon_sym_LBRACE = 41,
  anon_sym_COMMA = 42,
  anon_sym_DQUOTE = 43,
  aux_sym_double_quote_string_token1 = 44,
  anon_sym_SQUOTE = 45,
  aux_sym_single_quote_string_token1 = 46,
  sym_escape_sequence = 47,
  sym_stream_redirect = 48,
  sym_direction = 49,
  anon_sym_BANG_EQ = 50,
  anon_sym_POUND = 51,
  sym_home_dir_expansion = 52,
  sym_glob = 53,
  sym_brace_word = 54,
  sym__concat = 55,
  sym__brace_concat = 56,
  sym__concat_list = 57,
  sym__begin_brace = 58,
  sym__override_var_name = 59,
  sym__override_var_name_no_value = 60,
  sym_program = 61,
  sym_conditional_execution = 62,
  sym_pipe = 63,
  sym_redirect_statement = 64,
  sym__terminated_statement = 65,
  sym__terminated_opt_statement = 66,
  sym_negated_statement = 67,
  sym__command_substitution_dollar = 68,
  sym__command_substitution_inner = 69,
  sym_command_substitution = 70,
  sym_function_definition = 71,
  sym_return = 72,
  sym_switch_statement = 73,
  sym_case_clause = 74,
  sym_for_statement = 75,
  sym_while_statement = 76,
  sym_if_statement = 77,
  sym_else_if_clause = 78,
  sym_else_clause = 79,
  sym_begin_statement = 80,
  sym_override_variable = 81,
  sym_variable_expansion = 82,
  sym_index = 83,
  sym_range = 84,
  sym_list_element_access = 85,
  sym_brace_expansion = 86,
  sym_double_quote_string = 87,
  sym_single_quote_string = 88,
  sym_command = 89,
  sym_file_redirect = 90,
  sym__special_character = 91,
  sym_concatenation = 92,
  sym__expression = 93,
  sym_brace_concatenation = 94,
  sym__brace_expression = 95,
  sym__base_brace_expression = 96,
  aux_sym_program_repeat1 = 97,
  aux_sym_function_definition_repeat1 = 98,
  aux_sym_function_definition_repeat2 = 99,
  aux_sym_switch_statement_repeat1 = 100,
  aux_sym_case_clause_repeat1 = 101,
  aux_sym_for_statement_repeat1 = 102,
  aux_sym_while_statement_repeat1 = 103,
  aux_sym_if_statement_repeat1 = 104,
  aux_sym_variable_expansion_repeat1 = 105,
  aux_sym_list_element_access_repeat1 = 106,
  aux_sym_brace_expansion_repeat1 = 107,
  aux_sym_double_quote_string_repeat1 = 108,
  aux_sym_single_quote_string_repeat1 = 109,
  aux_sym_command_repeat1 = 110,
  aux_sym_command_repeat2 = 111,
  aux_sym_concatenation_repeat1 = 112,
  aux_sym_brace_concatenation_repeat1 = 113,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_word] = "word",
  [anon_sym_and] = "and",
  [anon_sym_or] = "or",
  [anon_sym_PIPE_PIPE] = "||",
  [anon_sym_AMP_AMP] = "&&",
  [anon_sym_AMP_PIPE] = "&|",
  [anon_sym_2_GT_PIPE] = "2>|",
  [anon_sym_PIPE] = "|",
  [anon_sym_SEMI] = ";",
  [anon_sym_AMP] = "&",
  [anon_sym_LF] = "\n",
  [anon_sym_CR] = "\r",
  [anon_sym_CR_LF] = "\r\n",
  [anon_sym_BANG] = "!",
  [anon_sym_not] = "not",
  [anon_sym_DOLLAR] = "$",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_function] = "function",
  [anon_sym_end] = "end",
  [sym_integer] = "integer",
  [sym_float] = "float",
  [anon_sym_return] = "return",
  [anon_sym_switch] = "switch",
  [anon_sym_case] = "case",
  [sym_break] = "break",
  [sym_continue] = "continue",
  [anon_sym_for] = "for",
  [anon_sym_in] = "in",
  [anon_sym_while] = "while",
  [anon_sym_if] = "if",
  [anon_sym_else] = "else",
  [anon_sym_begin] = "begin",
  [anon_sym_RBRACE] = "}",
  [sym_comment] = "comment",
  [sym_variable_name] = "variable_name",
  [anon_sym_EQ] = "=",
  [anon_sym_DOT_DOT] = "..",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_LBRACE] = "{",
  [anon_sym_COMMA] = ",",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_double_quote_string_token1] = "double_quote_string_token1",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_single_quote_string_token1] = "single_quote_string_token1",
  [sym_escape_sequence] = "escape_sequence",
  [sym_stream_redirect] = "stream_redirect",
  [sym_direction] = "direction",
  [anon_sym_BANG_EQ] = "!=",
  [anon_sym_POUND] = "#",
  [sym_home_dir_expansion] = "home_dir_expansion",
  [sym_glob] = "glob",
  [sym_brace_word] = "word",
  [sym__concat] = "_concat",
  [sym__brace_concat] = "_brace_concat",
  [sym__concat_list] = "_concat_list",
  [sym__begin_brace] = "{",
  [sym__override_var_name] = "variable_name",
  [sym__override_var_name_no_value] = "variable_name",
  [sym_program] = "program",
  [sym_conditional_execution] = "conditional_execution",
  [sym_pipe] = "pipe",
  [sym_redirect_statement] = "redirect_statement",
  [sym__terminated_statement] = "_terminated_statement",
  [sym__terminated_opt_statement] = "_terminated_opt_statement",
  [sym_negated_statement] = "negated_statement",
  [sym__command_substitution_dollar] = "_command_substitution_dollar",
  [sym__command_substitution_inner] = "_command_substitution_inner",
  [sym_command_substitution] = "command_substitution",
  [sym_function_definition] = "function_definition",
  [sym_return] = "return",
  [sym_switch_statement] = "switch_statement",
  [sym_case_clause] = "case_clause",
  [sym_for_statement] = "for_statement",
  [sym_while_statement] = "while_statement",
  [sym_if_statement] = "if_statement",
  [sym_else_if_clause] = "else_if_clause",
  [sym_else_clause] = "else_clause",
  [sym_begin_statement] = "begin_statement",
  [sym_override_variable] = "override_variable",
  [sym_variable_expansion] = "variable_expansion",
  [sym_index] = "index",
  [sym_range] = "range",
  [sym_list_element_access] = "list_element_access",
  [sym_brace_expansion] = "brace_expansion",
  [sym_double_quote_string] = "double_quote_string",
  [sym_single_quote_string] = "single_quote_string",
  [sym_command] = "command",
  [sym_file_redirect] = "file_redirect",
  [sym__special_character] = "_special_character",
  [sym_concatenation] = "concatenation",
  [sym__expression] = "_expression",
  [sym_brace_concatenation] = "concatenation",
  [sym__brace_expression] = "_brace_expression",
  [sym__base_brace_expression] = "_base_brace_expression",
  [aux_sym_program_repeat1] = "program_repeat1",
  [aux_sym_function_definition_repeat1] = "function_definition_repeat1",
  [aux_sym_function_definition_repeat2] = "function_definition_repeat2",
  [aux_sym_switch_statement_repeat1] = "switch_statement_repeat1",
  [aux_sym_case_clause_repeat1] = "case_clause_repeat1",
  [aux_sym_for_statement_repeat1] = "for_statement_repeat1",
  [aux_sym_while_statement_repeat1] = "while_statement_repeat1",
  [aux_sym_if_statement_repeat1] = "if_statement_repeat1",
  [aux_sym_variable_expansion_repeat1] = "variable_expansion_repeat1",
  [aux_sym_list_element_access_repeat1] = "list_element_access_repeat1",
  [aux_sym_brace_expansion_repeat1] = "brace_expansion_repeat1",
  [aux_sym_double_quote_string_repeat1] = "double_quote_string_repeat1",
  [aux_sym_single_quote_string_repeat1] = "single_quote_string_repeat1",
  [aux_sym_command_repeat1] = "command_repeat1",
  [aux_sym_command_repeat2] = "command_repeat2",
  [aux_sym_concatenation_repeat1] = "concatenation_repeat1",
  [aux_sym_brace_concatenation_repeat1] = "brace_concatenation_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_word] = sym_word,
  [anon_sym_and] = anon_sym_and,
  [anon_sym_or] = anon_sym_or,
  [anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
  [anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
  [anon_sym_AMP_PIPE] = anon_sym_AMP_PIPE,
  [anon_sym_2_GT_PIPE] = anon_sym_2_GT_PIPE,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_LF] = anon_sym_LF,
  [anon_sym_CR] = anon_sym_CR,
  [anon_sym_CR_LF] = anon_sym_CR_LF,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_not] = anon_sym_not,
  [anon_sym_DOLLAR] = anon_sym_DOLLAR,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_function] = anon_sym_function,
  [anon_sym_end] = anon_sym_end,
  [sym_integer] = sym_integer,
  [sym_float] = sym_float,
  [anon_sym_return] = anon_sym_return,
  [anon_sym_switch] = anon_sym_switch,
  [anon_sym_case] = anon_sym_case,
  [sym_break] = sym_break,
  [sym_continue] = sym_continue,
  [anon_sym_for] = anon_sym_for,
  [anon_sym_in] = anon_sym_in,
  [anon_sym_while] = anon_sym_while,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_begin] = anon_sym_begin,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [sym_comment] = sym_comment,
  [sym_variable_name] = sym_variable_name,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_DOT_DOT] = anon_sym_DOT_DOT,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_double_quote_string_token1] = aux_sym_double_quote_string_token1,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_single_quote_string_token1] = aux_sym_single_quote_string_token1,
  [sym_escape_sequence] = sym_escape_sequence,
  [sym_stream_redirect] = sym_stream_redirect,
  [sym_direction] = sym_direction,
  [anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
  [anon_sym_POUND] = anon_sym_POUND,
  [sym_home_dir_expansion] = sym_home_dir_expansion,
  [sym_glob] = sym_glob,
  [sym_brace_word] = sym_word,
  [sym__concat] = sym__concat,
  [sym__brace_concat] = sym__brace_concat,
  [sym__concat_list] = sym__concat_list,
  [sym__begin_brace] = anon_sym_LBRACE,
  [sym__override_var_name] = sym_variable_name,
  [sym__override_var_name_no_value] = sym_variable_name,
  [sym_program] = sym_program,
  [sym_conditional_execution] = sym_conditional_execution,
  [sym_pipe] = sym_pipe,
  [sym_redirect_statement] = sym_redirect_statement,
  [sym__terminated_statement] = sym__terminated_statement,
  [sym__terminated_opt_statement] = sym__terminated_opt_statement,
  [sym_negated_statement] = sym_negated_statement,
  [sym__command_substitution_dollar] = sym__command_substitution_dollar,
  [sym__command_substitution_inner] = sym__command_substitution_inner,
  [sym_command_substitution] = sym_command_substitution,
  [sym_function_definition] = sym_function_definition,
  [sym_return] = sym_return,
  [sym_switch_statement] = sym_switch_statement,
  [sym_case_clause] = sym_case_clause,
  [sym_for_statement] = sym_for_statement,
  [sym_while_statement] = sym_while_statement,
  [sym_if_statement] = sym_if_statement,
  [sym_else_if_clause] = sym_else_if_clause,
  [sym_else_clause] = sym_else_clause,
  [sym_begin_statement] = sym_begin_statement,
  [sym_override_variable] = sym_override_variable,
  [sym_variable_expansion] = sym_variable_expansion,
  [sym_index] = sym_index,
  [sym_range] = sym_range,
  [sym_list_element_access] = sym_list_element_access,
  [sym_brace_expansion] = sym_brace_expansion,
  [sym_double_quote_string] = sym_double_quote_string,
  [sym_single_quote_string] = sym_single_quote_string,
  [sym_command] = sym_command,
  [sym_file_redirect] = sym_file_redirect,
  [sym__special_character] = sym__special_character,
  [sym_concatenation] = sym_concatenation,
  [sym__expression] = sym__expression,
  [sym_brace_concatenation] = sym_concatenation,
  [sym__brace_expression] = sym__brace_expression,
  [sym__base_brace_expression] = sym__base_brace_expression,
  [aux_sym_program_repeat1] = aux_sym_program_repeat1,
  [aux_sym_function_definition_repeat1] = aux_sym_function_definition_repeat1,
  [aux_sym_function_definition_repeat2] = aux_sym_function_definition_repeat2,
  [aux_sym_switch_statement_repeat1] = aux_sym_switch_statement_repeat1,
  [aux_sym_case_clause_repeat1] = aux_sym_case_clause_repeat1,
  [aux_sym_for_statement_repeat1] = aux_sym_for_statement_repeat1,
  [aux_sym_while_statement_repeat1] = aux_sym_while_statement_repeat1,
  [aux_sym_if_statement_repeat1] = aux_sym_if_statement_repeat1,
  [aux_sym_variable_expansion_repeat1] = aux_sym_variable_expansion_repeat1,
  [aux_sym_list_element_access_repeat1] = aux_sym_list_element_access_repeat1,
  [aux_sym_brace_expansion_repeat1] = aux_sym_brace_expansion_repeat1,
  [aux_sym_double_quote_string_repeat1] = aux_sym_double_quote_string_repeat1,
  [aux_sym_single_quote_string_repeat1] = aux_sym_single_quote_string_repeat1,
  [aux_sym_command_repeat1] = aux_sym_command_repeat1,
  [aux_sym_command_repeat2] = aux_sym_command_repeat2,
  [aux_sym_concatenation_repeat1] = aux_sym_concatenation_repeat1,
  [aux_sym_brace_concatenation_repeat1] = aux_sym_brace_concatenation_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_word] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_and] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_or] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_2_GT_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CR_LF] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_not] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLAR] = {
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
  [anon_sym_function] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_end] = {
    .visible = true,
    .named = false,
  },
  [sym_integer] = {
    .visible = true,
    .named = true,
  },
  [sym_float] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_return] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_switch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_case] = {
    .visible = true,
    .named = false,
  },
  [sym_break] = {
    .visible = true,
    .named = true,
  },
  [sym_continue] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_for] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_while] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_if] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_else] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_begin] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT] = {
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
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_double_quote_string_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_single_quote_string_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym_stream_redirect] = {
    .visible = true,
    .named = true,
  },
  [sym_direction] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BANG_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [sym_home_dir_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym_glob] = {
    .visible = true,
    .named = true,
  },
  [sym_brace_word] = {
    .visible = true,
    .named = true,
  },
  [sym__concat] = {
    .visible = false,
    .named = true,
  },
  [sym__brace_concat] = {
    .visible = false,
    .named = true,
  },
  [sym__concat_list] = {
    .visible = false,
    .named = true,
  },
  [sym__begin_brace] = {
    .visible = true,
    .named = false,
  },
  [sym__override_var_name] = {
    .visible = true,
    .named = true,
  },
  [sym__override_var_name_no_value] = {
    .visible = true,
    .named = true,
  },
  [sym_program] = {
    .visible = true,
    .named = true,
  },
  [sym_conditional_execution] = {
    .visible = true,
    .named = true,
  },
  [sym_pipe] = {
    .visible = true,
    .named = true,
  },
  [sym_redirect_statement] = {
    .visible = true,
    .named = true,
  },
  [sym__terminated_statement] = {
    .visible = false,
    .named = true,
  },
  [sym__terminated_opt_statement] = {
    .visible = false,
    .named = true,
  },
  [sym_negated_statement] = {
    .visible = true,
    .named = true,
  },
  [sym__command_substitution_dollar] = {
    .visible = false,
    .named = true,
  },
  [sym__command_substitution_inner] = {
    .visible = false,
    .named = true,
  },
  [sym_command_substitution] = {
    .visible = true,
    .named = true,
  },
  [sym_function_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_return] = {
    .visible = true,
    .named = true,
  },
  [sym_switch_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_case_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_for_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_while_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_if_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_else_if_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_else_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_begin_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_override_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym_index] = {
    .visible = true,
    .named = true,
  },
  [sym_range] = {
    .visible = true,
    .named = true,
  },
  [sym_list_element_access] = {
    .visible = true,
    .named = true,
  },
  [sym_brace_expansion] = {
    .visible = true,
    .named = true,
  },
  [sym_double_quote_string] = {
    .visible = true,
    .named = true,
  },
  [sym_single_quote_string] = {
    .visible = true,
    .named = true,
  },
  [sym_command] = {
    .visible = true,
    .named = true,
  },
  [sym_file_redirect] = {
    .visible = true,
    .named = true,
  },
  [sym__special_character] = {
    .visible = false,
    .named = true,
  },
  [sym_concatenation] = {
    .visible = true,
    .named = true,
  },
  [sym__expression] = {
    .visible = false,
    .named = true,
  },
  [sym_brace_concatenation] = {
    .visible = true,
    .named = true,
  },
  [sym__brace_expression] = {
    .visible = false,
    .named = true,
  },
  [sym__base_brace_expression] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_program_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_function_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_function_definition_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_switch_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_case_clause_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_for_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_while_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_if_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_variable_expansion_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_list_element_access_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_brace_expansion_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_double_quote_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_single_quote_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_command_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_command_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_concatenation_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_brace_concatenation_repeat1] = {
    .visible = false,
    .named = false,
  },
};

enum {
  field_argument = 1,
  field_condition = 2,
  field_destination = 3,
  field_name = 4,
  field_operator = 5,
  field_option = 6,
  field_override = 7,
  field_redirect = 8,
  field_value = 9,
  field_variable = 10,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_argument] = "argument",
  [field_condition] = "condition",
  [field_destination] = "destination",
  [field_name] = "name",
  [field_operator] = "operator",
  [field_option] = "option",
  [field_override] = "override",
  [field_redirect] = "redirect",
  [field_value] = "value",
  [field_variable] = "variable",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [1] = {.index = 0, .length = 1},
  [2] = {.index = 1, .length = 1},
  [5] = {.index = 2, .length = 1},
  [6] = {.index = 3, .length = 1},
  [7] = {.index = 4, .length = 3},
  [8] = {.index = 7, .length = 2},
  [9] = {.index = 9, .length = 2},
  [10] = {.index = 11, .length = 2},
  [11] = {.index = 13, .length = 1},
  [12] = {.index = 14, .length = 2},
  [13] = {.index = 16, .length = 1},
  [14] = {.index = 17, .length = 4},
  [15] = {.index = 21, .length = 4},
  [16] = {.index = 25, .length = 1},
  [17] = {.index = 26, .length = 2},
  [18] = {.index = 28, .length = 1},
  [19] = {.index = 29, .length = 1},
  [20] = {.index = 30, .length = 2},
  [21] = {.index = 32, .length = 2},
  [22] = {.index = 34, .length = 1},
  [23] = {.index = 35, .length = 2},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_name, 0},
  [1] =
    {field_override, 0},
  [2] =
    {field_redirect, 0},
  [3] =
    {field_argument, 0},
  [4] =
    {field_argument, 1, .inherited = true},
    {field_name, 0},
    {field_redirect, 1, .inherited = true},
  [7] =
    {field_name, 1},
    {field_override, 0, .inherited = true},
  [9] =
    {field_override, 0, .inherited = true},
    {field_override, 1, .inherited = true},
  [11] =
    {field_name, 0},
    {field_value, 2},
  [13] =
    {field_option, 0},
  [14] =
    {field_destination, 1},
    {field_operator, 0},
  [16] =
    {field_condition, 1},
  [17] =
    {field_argument, 0, .inherited = true},
    {field_argument, 1, .inherited = true},
    {field_redirect, 0, .inherited = true},
    {field_redirect, 1, .inherited = true},
  [21] =
    {field_argument, 2, .inherited = true},
    {field_name, 1},
    {field_override, 0, .inherited = true},
    {field_redirect, 2, .inherited = true},
  [25] =
    {field_name, 1},
  [26] =
    {field_option, 0, .inherited = true},
    {field_option, 1, .inherited = true},
  [28] =
    {field_value, 1},
  [29] =
    {field_value, 0},
  [30] =
    {field_name, 1},
    {field_option, 2, .inherited = true},
  [32] =
    {field_value, 0, .inherited = true},
    {field_value, 1, .inherited = true},
  [34] =
    {field_condition, 2},
  [35] =
    {field_value, 3, .inherited = true},
    {field_variable, 1},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [3] = {
    [0] = sym_word,
  },
  [4] = {
    [0] = sym_command_substitution,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  sym__command_substitution_dollar, 2,
    sym__command_substitution_dollar,
    sym_command_substitution,
  sym__special_character, 2,
    sym__special_character,
    sym_word,
  0,
};

/* ts_primary_state_ids: moved to App/Resources/Grammars/TreeSitterFish.grammar by Tools/pack-grammar.py */

static inline bool anon_sym_LF_character_set_1(int32_t c) {
  return (c < 8192
    ? (c < 133
      ? (c < ' '
        ? (c >= '\t' && c <= '\f')
        : c <= ' ')
      : (c <= 133 || (c < 5760
        ? c == 160
        : c <= 5760)))
    : (c <= 8202 || (c < 8287
      ? (c < 8239
        ? (c >= 8232 && c <= 8233)
        : c <= 8239)
      : (c <= 8287 || c == 12288))));
}

static inline bool sym_word_character_set_1(int32_t c) {
  return (c < 8192
    ? (c < 160
      ? (c < 133
        ? (c >= 11 && c <= '\f')
        : c <= 133)
      : (c <= 160 || c == 5760))
    : (c <= 8202 || (c < 8287
      ? (c < 8239
        ? (c >= 8232 && c <= 8233)
        : c <= 8239)
      : (c <= 8287 || c == 12288))));
}

static inline bool sym_word_character_set_2(int32_t c) {
  return (c < '$'
    ? (c < '\r'
      ? (c < '\t'
        ? c == 0
        : c <= '\n')
      : (c <= '\r' || (c < '"'
        ? c == ' '
        : c <= '"')))
    : (c <= '$' || (c < '['
      ? (c < ';'
        ? (c >= '&' && c <= '*')
        : c <= '>')
      : (c <= ']' || (c >= '{' && c <= '~')))));
}

static inline bool sym_word_character_set_3(int32_t c) {
  return (c < '$'
    ? (c < '\r'
      ? (c < '\t'
        ? c == 0
        : c <= '\n')
      : (c <= '\r' || (c < '"'
        ? c == ' '
        : c <= '"')))
    : (c <= '$' || (c < '['
      ? (c < ';'
        ? (c >= '&' && c <= '*')
        : c <= '=')
      : (c <= ']' || (c >= '{' && c <= '~')))));
}

static inline bool sym_brace_word_character_set_1(int32_t c) {
  return (c < 8192
    ? (c < 133
      ? (c < ' '
        ? (c >= '\t' && c <= '\r')
        : c <= ' ')
      : (c <= 133 || (c < 5760
        ? c == 160
        : c <= 5760)))
    : (c <= 8202 || (c < 8287
      ? (c < 8239
        ? (c >= 8232 && c <= 8233)
        : c <= 8239)
      : (c <= 8287 || c == 12288))));
}

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(33);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(115);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '&') ADVANCE(41);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == ')') ADVANCE(57);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == ',') ADVANCE(85);
      if (lookahead == '.') ADVANCE(130);
      if (lookahead == '2') ADVANCE(61);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '>') ADVANCE(109);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'c') ADVANCE(132);
      if (lookahead == 'e') ADVANCE(138);
      if (lookahead == 'i') ADVANCE(136);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '|') ADVANCE(38);
      if (lookahead == '}') ADVANCE(75);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(0)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (sym_word_character_set_1(lookahead)) ADVANCE(127);
      if (lookahead != 0) ADVANCE(144);
      END_STATE();
    case 1:
      if (lookahead == '\n') ADVANCE(43);
      if (lookahead == '\r') ADVANCE(49);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '&') ADVANCE(41);
      if (lookahead == ')') ADVANCE(57);
      if (lookahead == '2') ADVANCE(18);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '>') ADVANCE(109);
      if (lookahead == '|') ADVANCE(38);
      if (lookahead == '}') ADVANCE(75);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
      if (anon_sym_LF_character_set_1(lookahead)) SKIP(1)
      END_STATE();
    case 2:
      if (lookahead == '\n') ADVANCE(43);
      if (lookahead == '\r') ADVANCE(49);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '&') ADVANCE(40);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == 'i') ADVANCE(24);
      if (anon_sym_LF_character_set_1(lookahead)) SKIP(2)
      END_STATE();
    case 3:
      if (lookahead == '\n') ADVANCE(44);
      if (lookahead == '\r') ADVANCE(50);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '&') ADVANCE(40);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'e') ADVANCE(138);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(3)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(120);
      if (lookahead != 0 &&
          lookahead != ')' &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 4:
      if (lookahead == '\n') ADVANCE(45);
      if (lookahead == '\r') ADVANCE(51);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '&') ADVANCE(40);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'e') ADVANCE(139);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(4)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(121);
      if (lookahead != 0 &&
          lookahead != ')' &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 5:
      if (lookahead == '\n') ADVANCE(46);
      if (lookahead == '\r') ADVANCE(52);
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '&') ADVANCE(41);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == ')') ADVANCE(57);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '2') ADVANCE(61);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '>') ADVANCE(109);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '|') ADVANCE(38);
      if (lookahead == '}') ADVANCE(75);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(5)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (sym_word_character_set_1(lookahead)) ADVANCE(122);
      if (lookahead != 0) ADVANCE(144);
      END_STATE();
    case 6:
      if (lookahead == '\n') ADVANCE(47);
      if (lookahead == '\r') ADVANCE(53);
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '&') ADVANCE(40);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(6)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(123);
      if (lookahead != 0 &&
          lookahead != ')' &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 7:
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'c') ADVANCE(132);
      if (lookahead == 'e') ADVANCE(139);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(7)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(124);
      if (lookahead != 0 &&
          (lookahead < '&' || ')' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 8:
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'e') ADVANCE(139);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(8)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(125);
      if (lookahead != 0 &&
          (lookahead < '&' || ')' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 9:
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(9)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(126);
      if (lookahead != 0 &&
          (lookahead < '&' || ')' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 10:
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(115);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(10)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(129);
      if (lookahead != 0 &&
          (lookahead < '&' || ')' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 11:
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ') SKIP(11)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(128);
      if (lookahead != 0 &&
          (lookahead < '&' || ')' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          lookahead != '|' &&
          lookahead != '}') ADVANCE(144);
      END_STATE();
    case 12:
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(145);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(147);
      if (lookahead == ',') ADVANCE(84);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '}') ADVANCE(75);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (sym_brace_word_character_set_1(lookahead)) ADVANCE(146);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(149);
      END_STATE();
    case 13:
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(87);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\\') ADVANCE(19);
      if (sym_brace_word_character_set_1(lookahead)) ADVANCE(88);
      if (lookahead != 0) ADVANCE(89);
      END_STATE();
    case 14:
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '(') ADVANCE(56);
      if (sym_brace_word_character_set_1(lookahead)) SKIP(14)
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(77);
      END_STATE();
    case 15:
      if (lookahead == '#') ADVANCE(91);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '\\') ADVANCE(19);
      if (sym_brace_word_character_set_1(lookahead)) ADVANCE(92);
      if (lookahead != 0) ADVANCE(93);
      END_STATE();
    case 16:
      if (lookahead == '.') ADVANCE(79);
      END_STATE();
    case 17:
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '>') ADVANCE(109);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
      END_STATE();
    case 18:
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '>') ADVANCE(110);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(17);
      END_STATE();
    case 19:
      if (lookahead == 'U') ADVANCE(104);
      if (lookahead == 'X') ADVANCE(98);
      if (lookahead == 'c') ADVANCE(105);
      if (lookahead == 'u') ADVANCE(100);
      if (lookahead == 'x') ADVANCE(98);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(96);
      if (lookahead != 0) ADVANCE(94);
      END_STATE();
    case 20:
      if (lookahead == 'a') ADVANCE(27);
      END_STATE();
    case 21:
      if (lookahead == 'd') ADVANCE(58);
      END_STATE();
    case 22:
      if (lookahead == 'e') ADVANCE(67);
      END_STATE();
    case 23:
      if (lookahead == 'e') ADVANCE(73);
      END_STATE();
    case 24:
      if (lookahead == 'f') ADVANCE(71);
      END_STATE();
    case 25:
      if (lookahead == 'f') ADVANCE(71);
      if (lookahead == 'n') ADVANCE(69);
      END_STATE();
    case 26:
      if (lookahead == 'l') ADVANCE(28);
      if (lookahead == 'n') ADVANCE(21);
      END_STATE();
    case 27:
      if (lookahead == 's') ADVANCE(22);
      END_STATE();
    case 28:
      if (lookahead == 's') ADVANCE(23);
      END_STATE();
    case 29:
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '2')) ADVANCE(106);
      END_STATE();
    case 30:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      END_STATE();
    case 31:
      if (eof) ADVANCE(33);
      if (lookahead == '\n') ADVANCE(42);
      if (lookahead == '\r') ADVANCE(48);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '&') ADVANCE(40);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == ')') ADVANCE(57);
      if (lookahead == '*') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == ';') ADVANCE(39);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'i') ADVANCE(137);
      if (lookahead == '{') ADVANCE(83);
      if (lookahead == '}') ADVANCE(75);
      if (lookahead == '~') ADVANCE(117);
      if (lookahead == '\t' ||
          lookahead == ' ') SKIP(31)
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(119);
      if (lookahead != 0 &&
          (lookahead < '<' || '>' < lookahead) &&
          lookahead != '|') ADVANCE(144);
      END_STATE();
    case 32:
      if (eof) ADVANCE(33);
      if (lookahead == '"') ADVANCE(86);
      if (lookahead == '#') ADVANCE(76);
      if (lookahead == '$') ADVANCE(55);
      if (lookahead == '\'') ADVANCE(90);
      if (lookahead == '(') ADVANCE(56);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(30);
      if (lookahead == ',') ADVANCE(84);
      if (lookahead == '.') ADVANCE(16);
      if (lookahead == '=') ADVANCE(78);
      if (lookahead == '[') ADVANCE(81);
      if (lookahead == ']') ADVANCE(82);
      if (lookahead == 'c') ADVANCE(20);
      if (lookahead == 'e') ADVANCE(26);
      if (lookahead == 'i') ADVANCE(25);
      if (lookahead == '}') ADVANCE(75);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      if (sym_brace_word_character_set_1(lookahead)) SKIP(32)
      END_STATE();
    case 33:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(anon_sym_AMP_AMP);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_AMP_PIPE);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(anon_sym_2_GT_PIPE);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_PIPE);
      if (lookahead == '|') ADVANCE(34);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(anon_sym_AMP);
      if (lookahead == '&') ADVANCE(35);
      if (lookahead == '<') ADVANCE(107);
      if (lookahead == '>') ADVANCE(112);
      if (lookahead == '|') ADVANCE(36);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(42);
      if (lookahead == '\r') ADVANCE(48);
      if (sym_word_character_set_1(lookahead)) ADVANCE(119);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(43);
      if (lookahead == '\r') ADVANCE(49);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(44);
      if (lookahead == '\r') ADVANCE(50);
      if (sym_word_character_set_1(lookahead)) ADVANCE(120);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(45);
      if (lookahead == '\r') ADVANCE(51);
      if (sym_word_character_set_1(lookahead)) ADVANCE(121);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(46);
      if (lookahead == '\r') ADVANCE(52);
      if (sym_word_character_set_1(lookahead)) ADVANCE(122);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(47);
      if (lookahead == '\r') ADVANCE(53);
      if (sym_word_character_set_1(lookahead)) ADVANCE(123);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_CR);
      if (lookahead == '\n') ADVANCE(42);
      if (lookahead == '\r') ADVANCE(48);
      if (sym_word_character_set_1(lookahead)) ADVANCE(119);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_CR);
      if (lookahead == '\n') ADVANCE(43);
      if (lookahead == '\r') ADVANCE(49);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_CR);
      if (lookahead == '\n') ADVANCE(44);
      if (lookahead == '\r') ADVANCE(50);
      if (sym_word_character_set_1(lookahead)) ADVANCE(120);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(anon_sym_CR);
      if (lookahead == '\n') ADVANCE(45);
      if (lookahead == '\r') ADVANCE(51);
      if (sym_word_character_set_1(lookahead)) ADVANCE(121);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_CR);
      if (lookahead == '\n') ADVANCE(46);
      if (lookahead == '\r') ADVANCE(52);
      if (sym_word_character_set_1(lookahead)) ADVANCE(122);
      END_STATE();
    case 53:
      ACCEPT_TOKEN(anon_sym_CR);
      if (lookahead == '\n') ADVANCE(47);
      if (lookahead == '\r') ADVANCE(53);
      if (sym_word_character_set_1(lookahead)) ADVANCE(123);
      END_STATE();
    case 54:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(114);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 55:
      ACCEPT_TOKEN(anon_sym_DOLLAR);
      END_STATE();
    case 56:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 57:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 58:
      ACCEPT_TOKEN(anon_sym_end);
      END_STATE();
    case 59:
      ACCEPT_TOKEN(anon_sym_end);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 60:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(143);
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '>') ADVANCE(109);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (!sym_word_character_set_3(lookahead)) ADVANCE(144);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(143);
      if (lookahead == '<') ADVANCE(108);
      if (lookahead == '>') ADVANCE(110);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (!sym_word_character_set_3(lookahead)) ADVANCE(144);
      END_STATE();
    case 62:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(143);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(sym_integer);
      if (lookahead == '.') ADVANCE(148);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          (lookahead < '\'' || '*' < lookahead) &&
          lookahead != ',' &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(149);
      END_STATE();
    case 64:
      ACCEPT_TOKEN(sym_integer);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(64);
      END_STATE();
    case 65:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 66:
      ACCEPT_TOKEN(sym_float);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          (lookahead < '\'' || '*' < lookahead) &&
          lookahead != ',' &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(149);
      END_STATE();
    case 67:
      ACCEPT_TOKEN(anon_sym_case);
      END_STATE();
    case 68:
      ACCEPT_TOKEN(anon_sym_case);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_in);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_in);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 71:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 72:
      ACCEPT_TOKEN(anon_sym_if);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 73:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 74:
      ACCEPT_TOKEN(anon_sym_else);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 76:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(76);
      END_STATE();
    case 77:
      ACCEPT_TOKEN(sym_variable_name);
      if (lookahead == '-' ||
          ('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(77);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(anon_sym_DOT_DOT);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(anon_sym_DOT_DOT);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 81:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 82:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 83:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(anon_sym_COMMA);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(aux_sym_double_quote_string_token1);
      if (lookahead == '\n') ADVANCE(89);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(87);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(aux_sym_double_quote_string_token1);
      if (lookahead == '#') ADVANCE(87);
      if (sym_brace_word_character_set_1(lookahead)) ADVANCE(88);
      if (lookahead != 0 &&
          (lookahead < '"' || '$' < lookahead) &&
          lookahead != '\\') ADVANCE(89);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(aux_sym_double_quote_string_token1);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          lookahead != '\\') ADVANCE(89);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(aux_sym_single_quote_string_token1);
      if (lookahead == '\n') ADVANCE(93);
      if (lookahead != 0 &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(91);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(aux_sym_single_quote_string_token1);
      if (lookahead == '#') ADVANCE(91);
      if (sym_brace_word_character_set_1(lookahead)) ADVANCE(92);
      if (lookahead != 0 &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(93);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(aux_sym_single_quote_string_token1);
      if (lookahead != 0 &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(93);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(sym_escape_sequence);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(94);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '7')) ADVANCE(95);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(94);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(97);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(98);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(99);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(100);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(101);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(102);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(103);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(94);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(sym_stream_redirect);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(sym_direction);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(sym_direction);
      if (lookahead == '&') ADVANCE(29);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(sym_direction);
      if (lookahead == '&') ADVANCE(29);
      if (lookahead == '>') ADVANCE(111);
      if (lookahead == '?') ADVANCE(107);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(sym_direction);
      if (lookahead == '&') ADVANCE(29);
      if (lookahead == '>') ADVANCE(111);
      if (lookahead == '?') ADVANCE(107);
      if (lookahead == '|') ADVANCE(37);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(sym_direction);
      if (lookahead == '&') ADVANCE(29);
      if (lookahead == '?') ADVANCE(107);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(sym_direction);
      if (lookahead == '>') ADVANCE(113);
      if (lookahead == '?') ADVANCE(107);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_direction);
      if (lookahead == '?') ADVANCE(107);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(anon_sym_POUND);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_home_dir_expansion);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_glob);
      if (lookahead == '*') ADVANCE(118);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '\n') ADVANCE(42);
      if (lookahead == '\r') ADVANCE(48);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == 'i') ADVANCE(137);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(119);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '\n') ADVANCE(44);
      if (lookahead == '\r') ADVANCE(50);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == 'e') ADVANCE(138);
      if (lookahead == 'i') ADVANCE(137);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(120);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '\n') ADVANCE(45);
      if (lookahead == '\r') ADVANCE(51);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == 'e') ADVANCE(139);
      if (lookahead == 'i') ADVANCE(137);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(121);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '\n') ADVANCE(46);
      if (lookahead == '\r') ADVANCE(52);
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == '2') ADVANCE(61);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (sym_word_character_set_1(lookahead)) ADVANCE(122);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '\n') ADVANCE(47);
      if (lookahead == '\r') ADVANCE(53);
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(123);
      if (lookahead != 0 &&
          lookahead != '\t' &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == 'c') ADVANCE(132);
      if (lookahead == 'e') ADVANCE(139);
      if (lookahead == 'i') ADVANCE(137);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(124);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == 'e') ADVANCE(139);
      if (lookahead == 'i') ADVANCE(137);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(125);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == 'i') ADVANCE(137);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(126);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '!') ADVANCE(54);
      if (lookahead == '#') ADVANCE(116);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (lookahead == ',') ADVANCE(85);
      if (lookahead == '.') ADVANCE(130);
      if (lookahead == '2') ADVANCE(61);
      if (lookahead == 'c') ADVANCE(132);
      if (lookahead == 'e') ADVANCE(138);
      if (lookahead == 'i') ADVANCE(136);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(60);
      if (sym_word_character_set_1(lookahead)) ADVANCE(127);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '#') ADVANCE(144);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(128);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '!') ADVANCE(131);
      if (lookahead == '#') ADVANCE(116);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(142);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (sym_word_character_set_1(lookahead)) ADVANCE(129);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          (lookahead < ' ' || '$' < lookahead) &&
          (lookahead < '&' || '*' < lookahead) &&
          (lookahead < ';' || '>' < lookahead) &&
          (lookahead < '[' || ']' < lookahead) &&
          (lookahead < '{' || '~' < lookahead)) ADVANCE(144);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '.') ADVANCE(80);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == '=') ADVANCE(114);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'a') ADVANCE(140);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'd') ADVANCE(59);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'e') ADVANCE(68);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'e') ADVANCE(74);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'f') ADVANCE(72);
      if (lookahead == 'n') ADVANCE(70);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'f') ADVANCE(72);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'l') ADVANCE(141);
      if (lookahead == 'n') ADVANCE(133);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 'n') ADVANCE(133);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 's') ADVANCE(134);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(sym_word);
      if (lookahead == 's') ADVANCE(135);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(sym_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(62);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(sym_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(65);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(sym_word);
      if (!sym_word_character_set_2(lookahead)) ADVANCE(144);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(sym_brace_word);
      if (lookahead == '\n') ADVANCE(149);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          (lookahead < '\'' || '*' < lookahead) &&
          lookahead != ',' &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(145);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(sym_brace_word);
      if (lookahead == '#') ADVANCE(145);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(147);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (sym_brace_word_character_set_1(lookahead)) ADVANCE(146);
      if (lookahead != 0 &&
          (lookahead < '"' || '$' < lookahead) &&
          (lookahead < '\'' || ',' < lookahead) &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(149);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(sym_brace_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(63);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          (lookahead < '\'' || '*' < lookahead) &&
          lookahead != ',' &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(149);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(sym_brace_word);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(66);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          (lookahead < '\'' || '*' < lookahead) &&
          lookahead != ',' &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(149);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(sym_brace_word);
      if (lookahead != 0 &&
          lookahead != '"' &&
          lookahead != '$' &&
          (lookahead < '\'' || '*' < lookahead) &&
          lookahead != ',' &&
          lookahead != '\\' &&
          lookahead != '{' &&
          lookahead != '}') ADVANCE(149);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (lookahead == 'a') ADVANCE(1);
      if (lookahead == 'b') ADVANCE(2);
      if (lookahead == 'c') ADVANCE(3);
      if (lookahead == 'f') ADVANCE(4);
      if (lookahead == 'n') ADVANCE(5);
      if (lookahead == 'o') ADVANCE(6);
      if (lookahead == 'r') ADVANCE(7);
      if (lookahead == 's') ADVANCE(8);
      if (lookahead == 'w') ADVANCE(9);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 133 ||
          lookahead == 160 ||
          lookahead == 5760 ||
          (8192 <= lookahead && lookahead <= 8202) ||
          lookahead == 8232 ||
          lookahead == 8233 ||
          lookahead == 8239 ||
          lookahead == 8287 ||
          lookahead == 12288) SKIP(0)
      END_STATE();
    case 1:
      if (lookahead == 'n') ADVANCE(10);
      END_STATE();
    case 2:
      if (lookahead == 'e') ADVANCE(11);
      if (lookahead == 'r') ADVANCE(12);
      END_STATE();
    case 3:
      if (lookahead == 'o') ADVANCE(13);
      END_STATE();
    case 4:
      if (lookahead == 'o') ADVANCE(14);
      if (lookahead == 'u') ADVANCE(15);
      END_STATE();
    case 5:
      if (lookahead == 'o') ADVANCE(16);
      END_STATE();
    case 6:
      if (lookahead == 'r') ADVANCE(17);
      END_STATE();
    case 7:
      if (lookahead == 'e') ADVANCE(18);
      END_STATE();
    case 8:
      if (lookahead == 'w') ADVANCE(19);
      END_STATE();
    case 9:
      if (lookahead == 'h') ADVANCE(20);
      END_STATE();
    case 10:
      if (lookahead == 'd') ADVANCE(21);
      END_STATE();
    case 11:
      if (lookahead == 'g') ADVANCE(22);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(23);
      END_STATE();
    case 13:
      if (lookahead == 'n') ADVANCE(24);
      END_STATE();
    case 14:
      if (lookahead == 'r') ADVANCE(25);
      END_STATE();
    case 15:
      if (lookahead == 'n') ADVANCE(26);
      END_STATE();
    case 16:
      if (lookahead == 't') ADVANCE(27);
      END_STATE();
    case 17:
      ACCEPT_TOKEN(anon_sym_or);
      END_STATE();
    case 18:
      if (lookahead == 't') ADVANCE(28);
      END_STATE();
    case 19:
      if (lookahead == 'i') ADVANCE(29);
      END_STATE();
    case 20:
      if (lookahead == 'i') ADVANCE(30);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_and);
      END_STATE();
    case 22:
      if (lookahead == 'i') ADVANCE(31);
      END_STATE();
    case 23:
      if (lookahead == 'a') ADVANCE(32);
      END_STATE();
    case 24:
      if (lookahead == 't') ADVANCE(33);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_for);
      END_STATE();
    case 26:
      if (lookahead == 'c') ADVANCE(34);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(anon_sym_not);
      END_STATE();
    case 28:
      if (lookahead == 'u') ADVANCE(35);
      END_STATE();
    case 29:
      if (lookahead == 't') ADVANCE(36);
      END_STATE();
    case 30:
      if (lookahead == 'l') ADVANCE(37);
      END_STATE();
    case 31:
      if (lookahead == 'n') ADVANCE(38);
      END_STATE();
    case 32:
      if (lookahead == 'k') ADVANCE(39);
      END_STATE();
    case 33:
      if (lookahead == 'i') ADVANCE(40);
      END_STATE();
    case 34:
      if (lookahead == 't') ADVANCE(41);
      END_STATE();
    case 35:
      if (lookahead == 'r') ADVANCE(42);
      END_STATE();
    case 36:
      if (lookahead == 'c') ADVANCE(43);
      END_STATE();
    case 37:
      if (lookahead == 'e') ADVANCE(44);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(anon_sym_begin);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(sym_break);
      END_STATE();
    case 40:
      if (lookahead == 'n') ADVANCE(45);
      END_STATE();
    case 41:
      if (lookahead == 'i') ADVANCE(46);
      END_STATE();
    case 42:
      if (lookahead == 'n') ADVANCE(47);
      END_STATE();
    case 43:
      if (lookahead == 'h') ADVANCE(48);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(anon_sym_while);
      END_STATE();
    case 45:
      if (lookahead == 'u') ADVANCE(49);
      END_STATE();
    case 46:
      if (lookahead == 'o') ADVANCE(50);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_return);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_switch);
      END_STATE();
    case 49:
      if (lookahead == 'e') ADVANCE(51);
      END_STATE();
    case 50:
      if (lookahead == 'n') ADVANCE(52);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_continue);
      END_STATE();
    case 52:
      ACCEPT_TOKEN(anon_sym_function);
      END_STATE();
    default:
      return false;
  }
}

/* ts_lex_modes: moved to App/Resources/Grammars/TreeSitterFish.grammar by Tools/pack-grammar.py */

enum {
  ts_external_token__concat = 0,
  ts_external_token__brace_concat = 1,
  ts_external_token__concat_list = 2,
  ts_external_token__begin_brace = 3,
  ts_external_token__override_var_name = 4,
  ts_external_token__override_var_name_no_value = 5,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token__concat] = sym__concat,
  [ts_external_token__brace_concat] = sym__brace_concat,
  [ts_external_token__concat_list] = sym__concat_list,
  [ts_external_token__begin_brace] = sym__begin_brace,
  [ts_external_token__override_var_name] = sym__override_var_name,
  [ts_external_token__override_var_name_no_value] = sym__override_var_name_no_value,
};

static const bool ts_external_scanner_states[11][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token__concat] = true,
    [ts_external_token__brace_concat] = true,
    [ts_external_token__concat_list] = true,
    [ts_external_token__begin_brace] = true,
    [ts_external_token__override_var_name] = true,
    [ts_external_token__override_var_name_no_value] = true,
  },
  [2] = {
    [ts_external_token__begin_brace] = true,
    [ts_external_token__override_var_name] = true,
    [ts_external_token__override_var_name_no_value] = true,
  },
  [3] = {
    [ts_external_token__concat] = true,
    [ts_external_token__concat_list] = true,
  },
  [4] = {
    [ts_external_token__concat] = true,
  },
  [5] = {
    [ts_external_token__override_var_name] = true,
    [ts_external_token__override_var_name_no_value] = true,
  },
  [6] = {
    [ts_external_token__concat] = true,
    [ts_external_token__concat_list] = true,
    [ts_external_token__override_var_name] = true,
    [ts_external_token__override_var_name_no_value] = true,
  },
  [7] = {
    [ts_external_token__concat] = true,
    [ts_external_token__override_var_name] = true,
    [ts_external_token__override_var_name_no_value] = true,
  },
  [8] = {
    [ts_external_token__concat_list] = true,
  },
  [9] = {
    [ts_external_token__brace_concat] = true,
    [ts_external_token__concat_list] = true,
  },
  [10] = {
    [ts_external_token__brace_concat] = true,
  },
};

/* ts_parse_table: moved to App/Resources/Grammars/TreeSitterFish.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table: moved to App/Resources/Grammars/TreeSitterFish.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table_map: moved to App/Resources/Grammars/TreeSitterFish.grammar by Tools/pack-grammar.py */

/* ts_parse_actions: moved to App/Resources/Grammars/TreeSitterFish.grammar by Tools/pack-grammar.py */

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_fish_external_scanner_create(void);
void tree_sitter_fish_external_scanner_destroy(void *);
bool tree_sitter_fish_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_fish_external_scanner_serialize(void *, char *);
void tree_sitter_fish_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

static TSLanguage *eof_language;
static int eof_ok;
static void eof_fill(void) {
  const uint8_t *base = eof_grammar_tables("TreeSitterFish", 6);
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

extern const TSLanguage *tree_sitter_fish(void) {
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
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_word,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_fish_external_scanner_create,
      tree_sitter_fish_external_scanner_destroy,
      tree_sitter_fish_external_scanner_scan,
      tree_sitter_fish_external_scanner_serialize,
      tree_sitter_fish_external_scanner_deserialize,
    },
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
