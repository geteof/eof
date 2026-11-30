#include <tree_sitter/parser.h>
#include "eof_grammar_tables.h"
#include <pthread.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 13
#define STATE_COUNT 396
#define LARGE_STATE_COUNT 2
#define SYMBOL_COUNT 142
#define ALIAS_COUNT 0
#define TOKEN_COUNT 62
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 8
#define PRODUCTION_ID_COUNT 1

enum {
  anon_sym_schema = 1,
  anon_sym_LBRACE = 2,
  anon_sym_RBRACE = 3,
  anon_sym_extend = 4,
  anon_sym_scalar = 5,
  anon_sym_type = 6,
  anon_sym_interface = 7,
  anon_sym_union = 8,
  anon_sym_enum = 9,
  anon_sym_input = 10,
  anon_sym_AMP = 11,
  anon_sym_implements = 12,
  anon_sym_COLON = 13,
  anon_sym_LPAREN = 14,
  anon_sym_RPAREN = 15,
  anon_sym_EQ = 16,
  anon_sym_PIPE = 17,
  anon_sym_query = 18,
  anon_sym_mutation = 19,
  anon_sym_subscription = 20,
  anon_sym_DOLLAR = 21,
  anon_sym_DQUOTE_DQUOTE_DQUOTE = 22,
  aux_sym_string_value_token1 = 23,
  anon_sym_DQUOTE = 24,
  aux_sym_string_value_token2 = 25,
  sym_int_value = 26,
  sym_float_value = 27,
  anon_sym_true = 28,
  anon_sym_false = 29,
  sym_null_value = 30,
  anon_sym_LBRACK = 31,
  anon_sym_RBRACK = 32,
  anon_sym_DOT_DOT_DOT = 33,
  anon_sym_fragment = 34,
  anon_sym_on = 35,
  anon_sym_AT = 36,
  anon_sym_directive = 37,
  anon_sym_repeatable = 38,
  anon_sym_QUERY = 39,
  anon_sym_MUTATION = 40,
  anon_sym_SUBSCRIPTION = 41,
  anon_sym_FIELD = 42,
  anon_sym_FRAGMENT_DEFINITION = 43,
  anon_sym_FRAGMENT_SPREAD = 44,
  anon_sym_INLINE_FRAGMENT = 45,
  anon_sym_VARIABLE_DEFINITION = 46,
  anon_sym_SCHEMA = 47,
  anon_sym_SCALAR = 48,
  anon_sym_OBJECT = 49,
  anon_sym_FIELD_DEFINITION = 50,
  anon_sym_ARGUMENT_DEFINITION = 51,
  anon_sym_INTERFACE = 52,
  anon_sym_UNION = 53,
  anon_sym_ENUM = 54,
  anon_sym_ENUM_VALUE = 55,
  anon_sym_INPUT_OBJECT = 56,
  anon_sym_INPUT_FIELD_DEFINITION = 57,
  anon_sym_BANG = 58,
  sym_name = 59,
  sym_comment = 60,
  sym_comma = 61,
  sym_source_file = 62,
  sym_document = 63,
  sym_definition = 64,
  sym_executable_definition = 65,
  sym_type_system_definition = 66,
  sym_type_system_extension = 67,
  sym_schema_definition = 68,
  sym_schema_extension = 69,
  sym_type_extension = 70,
  sym_scalar_type_extension = 71,
  sym_object_type_extension = 72,
  sym_interface_type_extension = 73,
  sym_union_type_extension = 74,
  sym_enum_type_extension = 75,
  sym_input_object_type_extension = 76,
  sym_input_fields_definition = 77,
  sym_enum_values_definition = 78,
  sym_enum_value_definition = 79,
  sym_implements_interfaces = 80,
  sym_fields_definition = 81,
  sym_field_definition = 82,
  sym_arguments_definition = 83,
  sym_input_value_definition = 84,
  sym_default_value = 85,
  sym_union_member_types = 86,
  sym_root_operation_type_definition = 87,
  sym_operation_definition = 88,
  sym_operation_type = 89,
  sym_type_definition = 90,
  sym_scalar_type_definition = 91,
  sym_object_type_definition = 92,
  sym_interface_type_definition = 93,
  sym_union_type_definition = 94,
  sym_enum_type_definition = 95,
  sym_input_object_type_definition = 96,
  sym_variable_definitions = 97,
  sym_variable_definition = 98,
  sym_selection_set = 99,
  sym_selection = 100,
  sym_field = 101,
  sym_alias = 102,
  sym_arguments = 103,
  sym_argument = 104,
  sym_value = 105,
  sym_variable = 106,
  sym_string_value = 107,
  sym_boolean_value = 108,
  sym_enum_value = 109,
  sym_list_value = 110,
  sym_object_value = 111,
  sym_object_field = 112,
  sym_fragment_spread = 113,
  sym_fragment_definition = 114,
  sym_fragment_name = 115,
  sym_inline_fragment = 116,
  sym_type_condition = 117,
  sym_directives = 118,
  sym_directive = 119,
  sym_directive_definition = 120,
  sym_directive_locations = 121,
  sym_directive_location = 122,
  sym_executable_directive_location = 123,
  sym_type_system_directive_location = 124,
  sym_type = 125,
  sym_named_type = 126,
  sym_list_type = 127,
  sym_non_null_type = 128,
  sym_description = 129,
  aux_sym_document_repeat1 = 130,
  aux_sym_schema_definition_repeat1 = 131,
  aux_sym_input_object_type_extension_repeat1 = 132,
  aux_sym_input_fields_definition_repeat1 = 133,
  aux_sym_enum_values_definition_repeat1 = 134,
  aux_sym_fields_definition_repeat1 = 135,
  aux_sym_variable_definitions_repeat1 = 136,
  aux_sym_selection_set_repeat1 = 137,
  aux_sym_arguments_repeat1 = 138,
  aux_sym_list_value_repeat1 = 139,
  aux_sym_object_value_repeat1 = 140,
  aux_sym_directives_repeat1 = 141,
};

static const char *ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [anon_sym_schema] = "schema",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_extend] = "extend",
  [anon_sym_scalar] = "scalar",
  [anon_sym_type] = "type",
  [anon_sym_interface] = "interface",
  [anon_sym_union] = "union",
  [anon_sym_enum] = "enum",
  [anon_sym_input] = "input",
  [anon_sym_AMP] = "&",
  [anon_sym_implements] = "implements",
  [anon_sym_COLON] = ":",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_EQ] = "=",
  [anon_sym_PIPE] = "|",
  [anon_sym_query] = "query",
  [anon_sym_mutation] = "mutation",
  [anon_sym_subscription] = "subscription",
  [anon_sym_DOLLAR] = "$",
  [anon_sym_DQUOTE_DQUOTE_DQUOTE] = "\"\"\"",
  [aux_sym_string_value_token1] = "string_value_token1",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_value_token2] = "string_value_token2",
  [sym_int_value] = "int_value",
  [sym_float_value] = "float_value",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_null_value] = "null_value",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_DOT_DOT_DOT] = "...",
  [anon_sym_fragment] = "fragment",
  [anon_sym_on] = "on",
  [anon_sym_AT] = "@",
  [anon_sym_directive] = "directive",
  [anon_sym_repeatable] = "repeatable",
  [anon_sym_QUERY] = "QUERY",
  [anon_sym_MUTATION] = "MUTATION",
  [anon_sym_SUBSCRIPTION] = "SUBSCRIPTION",
  [anon_sym_FIELD] = "FIELD",
  [anon_sym_FRAGMENT_DEFINITION] = "FRAGMENT_DEFINITION",
  [anon_sym_FRAGMENT_SPREAD] = "FRAGMENT_SPREAD",
  [anon_sym_INLINE_FRAGMENT] = "INLINE_FRAGMENT",
  [anon_sym_VARIABLE_DEFINITION] = "VARIABLE_DEFINITION",
  [anon_sym_SCHEMA] = "SCHEMA",
  [anon_sym_SCALAR] = "SCALAR",
  [anon_sym_OBJECT] = "OBJECT",
  [anon_sym_FIELD_DEFINITION] = "FIELD_DEFINITION",
  [anon_sym_ARGUMENT_DEFINITION] = "ARGUMENT_DEFINITION",
  [anon_sym_INTERFACE] = "INTERFACE",
  [anon_sym_UNION] = "UNION",
  [anon_sym_ENUM] = "ENUM",
  [anon_sym_ENUM_VALUE] = "ENUM_VALUE",
  [anon_sym_INPUT_OBJECT] = "INPUT_OBJECT",
  [anon_sym_INPUT_FIELD_DEFINITION] = "INPUT_FIELD_DEFINITION",
  [anon_sym_BANG] = "!",
  [sym_name] = "name",
  [sym_comment] = "comment",
  [sym_comma] = "comma",
  [sym_source_file] = "source_file",
  [sym_document] = "document",
  [sym_definition] = "definition",
  [sym_executable_definition] = "executable_definition",
  [sym_type_system_definition] = "type_system_definition",
  [sym_type_system_extension] = "type_system_extension",
  [sym_schema_definition] = "schema_definition",
  [sym_schema_extension] = "schema_extension",
  [sym_type_extension] = "type_extension",
  [sym_scalar_type_extension] = "scalar_type_extension",
  [sym_object_type_extension] = "object_type_extension",
  [sym_interface_type_extension] = "interface_type_extension",
  [sym_union_type_extension] = "union_type_extension",
  [sym_enum_type_extension] = "enum_type_extension",
  [sym_input_object_type_extension] = "input_object_type_extension",
  [sym_input_fields_definition] = "input_fields_definition",
  [sym_enum_values_definition] = "enum_values_definition",
  [sym_enum_value_definition] = "enum_value_definition",
  [sym_implements_interfaces] = "implements_interfaces",
  [sym_fields_definition] = "fields_definition",
  [sym_field_definition] = "field_definition",
  [sym_arguments_definition] = "arguments_definition",
  [sym_input_value_definition] = "input_value_definition",
  [sym_default_value] = "default_value",
  [sym_union_member_types] = "union_member_types",
  [sym_root_operation_type_definition] = "root_operation_type_definition",
  [sym_operation_definition] = "operation_definition",
  [sym_operation_type] = "operation_type",
  [sym_type_definition] = "type_definition",
  [sym_scalar_type_definition] = "scalar_type_definition",
  [sym_object_type_definition] = "object_type_definition",
  [sym_interface_type_definition] = "interface_type_definition",
  [sym_union_type_definition] = "union_type_definition",
  [sym_enum_type_definition] = "enum_type_definition",
  [sym_input_object_type_definition] = "input_object_type_definition",
  [sym_variable_definitions] = "variable_definitions",
  [sym_variable_definition] = "variable_definition",
  [sym_selection_set] = "selection_set",
  [sym_selection] = "selection",
  [sym_field] = "field",
  [sym_alias] = "alias",
  [sym_arguments] = "arguments",
  [sym_argument] = "argument",
  [sym_value] = "value",
  [sym_variable] = "variable",
  [sym_string_value] = "string_value",
  [sym_boolean_value] = "boolean_value",
  [sym_enum_value] = "enum_value",
  [sym_list_value] = "list_value",
  [sym_object_value] = "object_value",
  [sym_object_field] = "object_field",
  [sym_fragment_spread] = "fragment_spread",
  [sym_fragment_definition] = "fragment_definition",
  [sym_fragment_name] = "fragment_name",
  [sym_inline_fragment] = "inline_fragment",
  [sym_type_condition] = "type_condition",
  [sym_directives] = "directives",
  [sym_directive] = "directive",
  [sym_directive_definition] = "directive_definition",
  [sym_directive_locations] = "directive_locations",
  [sym_directive_location] = "directive_location",
  [sym_executable_directive_location] = "executable_directive_location",
  [sym_type_system_directive_location] = "type_system_directive_location",
  [sym_type] = "type",
  [sym_named_type] = "named_type",
  [sym_list_type] = "list_type",
  [sym_non_null_type] = "non_null_type",
  [sym_description] = "description",
  [aux_sym_document_repeat1] = "document_repeat1",
  [aux_sym_schema_definition_repeat1] = "schema_definition_repeat1",
  [aux_sym_input_object_type_extension_repeat1] = "input_object_type_extension_repeat1",
  [aux_sym_input_fields_definition_repeat1] = "input_fields_definition_repeat1",
  [aux_sym_enum_values_definition_repeat1] = "enum_values_definition_repeat1",
  [aux_sym_fields_definition_repeat1] = "fields_definition_repeat1",
  [aux_sym_variable_definitions_repeat1] = "variable_definitions_repeat1",
  [aux_sym_selection_set_repeat1] = "selection_set_repeat1",
  [aux_sym_arguments_repeat1] = "arguments_repeat1",
  [aux_sym_list_value_repeat1] = "list_value_repeat1",
  [aux_sym_object_value_repeat1] = "object_value_repeat1",
  [aux_sym_directives_repeat1] = "directives_repeat1",
};

static TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [anon_sym_schema] = anon_sym_schema,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_extend] = anon_sym_extend,
  [anon_sym_scalar] = anon_sym_scalar,
  [anon_sym_type] = anon_sym_type,
  [anon_sym_interface] = anon_sym_interface,
  [anon_sym_union] = anon_sym_union,
  [anon_sym_enum] = anon_sym_enum,
  [anon_sym_input] = anon_sym_input,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_implements] = anon_sym_implements,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_query] = anon_sym_query,
  [anon_sym_mutation] = anon_sym_mutation,
  [anon_sym_subscription] = anon_sym_subscription,
  [anon_sym_DOLLAR] = anon_sym_DOLLAR,
  [anon_sym_DQUOTE_DQUOTE_DQUOTE] = anon_sym_DQUOTE_DQUOTE_DQUOTE,
  [aux_sym_string_value_token1] = aux_sym_string_value_token1,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_value_token2] = aux_sym_string_value_token2,
  [sym_int_value] = sym_int_value,
  [sym_float_value] = sym_float_value,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_null_value] = sym_null_value,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_DOT_DOT_DOT] = anon_sym_DOT_DOT_DOT,
  [anon_sym_fragment] = anon_sym_fragment,
  [anon_sym_on] = anon_sym_on,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_directive] = anon_sym_directive,
  [anon_sym_repeatable] = anon_sym_repeatable,
  [anon_sym_QUERY] = anon_sym_QUERY,
  [anon_sym_MUTATION] = anon_sym_MUTATION,
  [anon_sym_SUBSCRIPTION] = anon_sym_SUBSCRIPTION,
  [anon_sym_FIELD] = anon_sym_FIELD,
  [anon_sym_FRAGMENT_DEFINITION] = anon_sym_FRAGMENT_DEFINITION,
  [anon_sym_FRAGMENT_SPREAD] = anon_sym_FRAGMENT_SPREAD,
  [anon_sym_INLINE_FRAGMENT] = anon_sym_INLINE_FRAGMENT,
  [anon_sym_VARIABLE_DEFINITION] = anon_sym_VARIABLE_DEFINITION,
  [anon_sym_SCHEMA] = anon_sym_SCHEMA,
  [anon_sym_SCALAR] = anon_sym_SCALAR,
  [anon_sym_OBJECT] = anon_sym_OBJECT,
  [anon_sym_FIELD_DEFINITION] = anon_sym_FIELD_DEFINITION,
  [anon_sym_ARGUMENT_DEFINITION] = anon_sym_ARGUMENT_DEFINITION,
  [anon_sym_INTERFACE] = anon_sym_INTERFACE,
  [anon_sym_UNION] = anon_sym_UNION,
  [anon_sym_ENUM] = anon_sym_ENUM,
  [anon_sym_ENUM_VALUE] = anon_sym_ENUM_VALUE,
  [anon_sym_INPUT_OBJECT] = anon_sym_INPUT_OBJECT,
  [anon_sym_INPUT_FIELD_DEFINITION] = anon_sym_INPUT_FIELD_DEFINITION,
  [anon_sym_BANG] = anon_sym_BANG,
  [sym_name] = sym_name,
  [sym_comment] = sym_comment,
  [sym_comma] = sym_comma,
  [sym_source_file] = sym_source_file,
  [sym_document] = sym_document,
  [sym_definition] = sym_definition,
  [sym_executable_definition] = sym_executable_definition,
  [sym_type_system_definition] = sym_type_system_definition,
  [sym_type_system_extension] = sym_type_system_extension,
  [sym_schema_definition] = sym_schema_definition,
  [sym_schema_extension] = sym_schema_extension,
  [sym_type_extension] = sym_type_extension,
  [sym_scalar_type_extension] = sym_scalar_type_extension,
  [sym_object_type_extension] = sym_object_type_extension,
  [sym_interface_type_extension] = sym_interface_type_extension,
  [sym_union_type_extension] = sym_union_type_extension,
  [sym_enum_type_extension] = sym_enum_type_extension,
  [sym_input_object_type_extension] = sym_input_object_type_extension,
  [sym_input_fields_definition] = sym_input_fields_definition,
  [sym_enum_values_definition] = sym_enum_values_definition,
  [sym_enum_value_definition] = sym_enum_value_definition,
  [sym_implements_interfaces] = sym_implements_interfaces,
  [sym_fields_definition] = sym_fields_definition,
  [sym_field_definition] = sym_field_definition,
  [sym_arguments_definition] = sym_arguments_definition,
  [sym_input_value_definition] = sym_input_value_definition,
  [sym_default_value] = sym_default_value,
  [sym_union_member_types] = sym_union_member_types,
  [sym_root_operation_type_definition] = sym_root_operation_type_definition,
  [sym_operation_definition] = sym_operation_definition,
  [sym_operation_type] = sym_operation_type,
  [sym_type_definition] = sym_type_definition,
  [sym_scalar_type_definition] = sym_scalar_type_definition,
  [sym_object_type_definition] = sym_object_type_definition,
  [sym_interface_type_definition] = sym_interface_type_definition,
  [sym_union_type_definition] = sym_union_type_definition,
  [sym_enum_type_definition] = sym_enum_type_definition,
  [sym_input_object_type_definition] = sym_input_object_type_definition,
  [sym_variable_definitions] = sym_variable_definitions,
  [sym_variable_definition] = sym_variable_definition,
  [sym_selection_set] = sym_selection_set,
  [sym_selection] = sym_selection,
  [sym_field] = sym_field,
  [sym_alias] = sym_alias,
  [sym_arguments] = sym_arguments,
  [sym_argument] = sym_argument,
  [sym_value] = sym_value,
  [sym_variable] = sym_variable,
  [sym_string_value] = sym_string_value,
  [sym_boolean_value] = sym_boolean_value,
  [sym_enum_value] = sym_enum_value,
  [sym_list_value] = sym_list_value,
  [sym_object_value] = sym_object_value,
  [sym_object_field] = sym_object_field,
  [sym_fragment_spread] = sym_fragment_spread,
  [sym_fragment_definition] = sym_fragment_definition,
  [sym_fragment_name] = sym_fragment_name,
  [sym_inline_fragment] = sym_inline_fragment,
  [sym_type_condition] = sym_type_condition,
  [sym_directives] = sym_directives,
  [sym_directive] = sym_directive,
  [sym_directive_definition] = sym_directive_definition,
  [sym_directive_locations] = sym_directive_locations,
  [sym_directive_location] = sym_directive_location,
  [sym_executable_directive_location] = sym_executable_directive_location,
  [sym_type_system_directive_location] = sym_type_system_directive_location,
  [sym_type] = sym_type,
  [sym_named_type] = sym_named_type,
  [sym_list_type] = sym_list_type,
  [sym_non_null_type] = sym_non_null_type,
  [sym_description] = sym_description,
  [aux_sym_document_repeat1] = aux_sym_document_repeat1,
  [aux_sym_schema_definition_repeat1] = aux_sym_schema_definition_repeat1,
  [aux_sym_input_object_type_extension_repeat1] = aux_sym_input_object_type_extension_repeat1,
  [aux_sym_input_fields_definition_repeat1] = aux_sym_input_fields_definition_repeat1,
  [aux_sym_enum_values_definition_repeat1] = aux_sym_enum_values_definition_repeat1,
  [aux_sym_fields_definition_repeat1] = aux_sym_fields_definition_repeat1,
  [aux_sym_variable_definitions_repeat1] = aux_sym_variable_definitions_repeat1,
  [aux_sym_selection_set_repeat1] = aux_sym_selection_set_repeat1,
  [aux_sym_arguments_repeat1] = aux_sym_arguments_repeat1,
  [aux_sym_list_value_repeat1] = aux_sym_list_value_repeat1,
  [aux_sym_object_value_repeat1] = aux_sym_object_value_repeat1,
  [aux_sym_directives_repeat1] = aux_sym_directives_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [anon_sym_schema] = {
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
  [anon_sym_extend] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_scalar] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_type] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_interface] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_union] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_enum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_input] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_implements] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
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
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_query] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mutation] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_subscription] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOLLAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE_DQUOTE_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_value_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_value_token2] = {
    .visible = false,
    .named = false,
  },
  [sym_int_value] = {
    .visible = true,
    .named = true,
  },
  [sym_float_value] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_null_value] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_fragment] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_on] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_directive] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_repeatable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QUERY] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_MUTATION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SUBSCRIPTION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FIELD] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FRAGMENT_DEFINITION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FRAGMENT_SPREAD] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_INLINE_FRAGMENT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_VARIABLE_DEFINITION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SCHEMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SCALAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_OBJECT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FIELD_DEFINITION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ARGUMENT_DEFINITION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_INTERFACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UNION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ENUM] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ENUM_VALUE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_INPUT_OBJECT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_INPUT_FIELD_DEFINITION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [sym_name] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_comma] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_document] = {
    .visible = true,
    .named = true,
  },
  [sym_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_executable_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_type_system_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_type_system_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_schema_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_schema_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_scalar_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_object_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_interface_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_union_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_input_object_type_extension] = {
    .visible = true,
    .named = true,
  },
  [sym_input_fields_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_values_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_value_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_implements_interfaces] = {
    .visible = true,
    .named = true,
  },
  [sym_fields_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_field_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_arguments_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_input_value_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_default_value] = {
    .visible = true,
    .named = true,
  },
  [sym_union_member_types] = {
    .visible = true,
    .named = true,
  },
  [sym_root_operation_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_operation_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_operation_type] = {
    .visible = true,
    .named = true,
  },
  [sym_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_scalar_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_object_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_interface_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_union_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_input_object_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_definitions] = {
    .visible = true,
    .named = true,
  },
  [sym_variable_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_selection_set] = {
    .visible = true,
    .named = true,
  },
  [sym_selection] = {
    .visible = true,
    .named = true,
  },
  [sym_field] = {
    .visible = true,
    .named = true,
  },
  [sym_alias] = {
    .visible = true,
    .named = true,
  },
  [sym_arguments] = {
    .visible = true,
    .named = true,
  },
  [sym_argument] = {
    .visible = true,
    .named = true,
  },
  [sym_value] = {
    .visible = true,
    .named = true,
  },
  [sym_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_string_value] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean_value] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_value] = {
    .visible = true,
    .named = true,
  },
  [sym_list_value] = {
    .visible = true,
    .named = true,
  },
  [sym_object_value] = {
    .visible = true,
    .named = true,
  },
  [sym_object_field] = {
    .visible = true,
    .named = true,
  },
  [sym_fragment_spread] = {
    .visible = true,
    .named = true,
  },
  [sym_fragment_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_fragment_name] = {
    .visible = true,
    .named = true,
  },
  [sym_inline_fragment] = {
    .visible = true,
    .named = true,
  },
  [sym_type_condition] = {
    .visible = true,
    .named = true,
  },
  [sym_directives] = {
    .visible = true,
    .named = true,
  },
  [sym_directive] = {
    .visible = true,
    .named = true,
  },
  [sym_directive_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_directive_locations] = {
    .visible = true,
    .named = true,
  },
  [sym_directive_location] = {
    .visible = true,
    .named = true,
  },
  [sym_executable_directive_location] = {
    .visible = true,
    .named = true,
  },
  [sym_type_system_directive_location] = {
    .visible = true,
    .named = true,
  },
  [sym_type] = {
    .visible = true,
    .named = true,
  },
  [sym_named_type] = {
    .visible = true,
    .named = true,
  },
  [sym_list_type] = {
    .visible = true,
    .named = true,
  },
  [sym_non_null_type] = {
    .visible = true,
    .named = true,
  },
  [sym_description] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_document_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_schema_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_input_object_type_extension_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_input_fields_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_enum_values_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_fields_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_variable_definitions_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_selection_set_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_arguments_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_list_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_object_value_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_directives_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(269);
      if (lookahead == '!') ADVANCE(338);
      if (lookahead == '"') ADVANCE(296);
      if (lookahead == '#') ADVANCE(353);
      if (lookahead == '$') ADVANCE(290);
      if (lookahead == '&') ADVANCE(280);
      if (lookahead == '(') ADVANCE(283);
      if (lookahead == ')') ADVANCE(284);
      if (lookahead == ',') ADVANCE(354);
      if (lookahead == '-') ADVANCE(8);
      if (lookahead == '.') ADVANCE(7);
      if (lookahead == '0') ADVANCE(300);
      if (lookahead == ':') ADVANCE(282);
      if (lookahead == '=') ADVANCE(285);
      if (lookahead == '@') ADVANCE(316);
      if (lookahead == 'A') ADVANCE(134);
      if (lookahead == 'E') ADVANCE(114);
      if (lookahead == 'F') ADVANCE(68);
      if (lookahead == 'I') ADVANCE(104);
      if (lookahead == 'M') ADVANCE(157);
      if (lookahead == 'O') ADVANCE(20);
      if (lookahead == 'Q') ADVANCE(159);
      if (lookahead == 'S') ADVANCE(24);
      if (lookahead == 'U') ADVANCE(105);
      if (lookahead == 'V') ADVANCE(10);
      if (lookahead == '[') ADVANCE(310);
      if (lookahead == ']') ADVANCE(311);
      if (lookahead == 'd') ADVANCE(205);
      if (lookahead == 'e') ADVANCE(228);
      if (lookahead == 'f') ADVANCE(171);
      if (lookahead == 'i') ADVANCE(217);
      if (lookahead == 'm') ADVANCE(259);
      if (lookahead == 'n') ADVANCE(260);
      if (lookahead == 'o') ADVANCE(222);
      if (lookahead == 'q') ADVANCE(258);
      if (lookahead == 'r') ADVANCE(195);
      if (lookahead == 's') ADVANCE(182);
      if (lookahead == 't') ADVANCE(244);
      if (lookahead == 'u') ADVANCE(227);
      if (lookahead == '{') ADVANCE(271);
      if (lookahead == '|') ADVANCE(286);
      if (lookahead == '}') ADVANCE(272);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 65279) SKIP(0)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(301);
      END_STATE();
    case 1:
      if (lookahead == '!') ADVANCE(338);
      if (lookahead == '"') ADVANCE(296);
      if (lookahead == '#') ADVANCE(353);
      if (lookahead == '$') ADVANCE(290);
      if (lookahead == '&') ADVANCE(280);
      if (lookahead == '(') ADVANCE(283);
      if (lookahead == ')') ADVANCE(284);
      if (lookahead == ',') ADVANCE(354);
      if (lookahead == '.') ADVANCE(7);
      if (lookahead == ':') ADVANCE(282);
      if (lookahead == '=') ADVANCE(285);
      if (lookahead == '@') ADVANCE(316);
      if (lookahead == '[') ADVANCE(310);
      if (lookahead == ']') ADVANCE(311);
      if (lookahead == '{') ADVANCE(271);
      if (lookahead == '|') ADVANCE(286);
      if (lookahead == '}') ADVANCE(272);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 65279) SKIP(1)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(296);
      if (lookahead == '#') ADVANCE(353);
      if (lookahead == '$') ADVANCE(290);
      if (lookahead == ',') ADVANCE(354);
      if (lookahead == '-') ADVANCE(8);
      if (lookahead == '0') ADVANCE(300);
      if (lookahead == '[') ADVANCE(310);
      if (lookahead == ']') ADVANCE(311);
      if (lookahead == 'f') ADVANCE(339);
      if (lookahead == 'n') ADVANCE(349);
      if (lookahead == 't') ADVANCE(346);
      if (lookahead == '{') ADVANCE(271);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 65279) SKIP(2)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(301);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(291);
      END_STATE();
    case 4:
      if (lookahead == '"') ADVANCE(295);
      if (lookahead == '#') ADVANCE(353);
      if (lookahead == ',') ADVANCE(354);
      if (lookahead == '@') ADVANCE(316);
      if (lookahead == 'o') ADVANCE(345);
      if (lookahead == '{') ADVANCE(271);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 65279) SKIP(4)
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 5:
      if (lookahead == '"') ADVANCE(268);
      if (lookahead != 0) ADVANCE(294);
      END_STATE();
    case 6:
      if (lookahead == '.') ADVANCE(312);
      END_STATE();
    case 7:
      if (lookahead == '.') ADVANCE(6);
      END_STATE();
    case 8:
      if (lookahead == '0') ADVANCE(300);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(301);
      END_STATE();
    case 9:
      if (lookahead == 'A') ADVANCE(327);
      END_STATE();
    case 10:
      if (lookahead == 'A') ADVANCE(138);
      END_STATE();
    case 11:
      if (lookahead == 'A') ADVANCE(66);
      END_STATE();
    case 12:
      if (lookahead == 'A') ADVANCE(97);
      if (lookahead == 'H') ADVANCE(43);
      END_STATE();
    case 13:
      if (lookahead == 'A') ADVANCE(22);
      END_STATE();
    case 14:
      if (lookahead == 'A') ADVANCE(150);
      END_STATE();
    case 15:
      if (lookahead == 'A') ADVANCE(27);
      END_STATE();
    case 16:
      if (lookahead == 'A') ADVANCE(98);
      END_STATE();
    case 17:
      if (lookahead == 'A') ADVANCE(30);
      END_STATE();
    case 18:
      if (lookahead == 'A') ADVANCE(137);
      END_STATE();
    case 19:
      if (lookahead == 'A') ADVANCE(67);
      END_STATE();
    case 20:
      if (lookahead == 'B') ADVANCE(91);
      END_STATE();
    case 21:
      if (lookahead == 'B') ADVANCE(142);
      END_STATE();
    case 22:
      if (lookahead == 'B') ADVANCE(96);
      END_STATE();
    case 23:
      if (lookahead == 'B') ADVANCE(92);
      END_STATE();
    case 24:
      if (lookahead == 'C') ADVANCE(12);
      if (lookahead == 'U') ADVANCE(21);
      END_STATE();
    case 25:
      if (lookahead == 'C') ADVANCE(144);
      END_STATE();
    case 26:
      if (lookahead == 'C') ADVANCE(145);
      END_STATE();
    case 27:
      if (lookahead == 'C') ADVANCE(39);
      END_STATE();
    case 28:
      if (lookahead == 'C') ADVANCE(139);
      END_STATE();
    case 29:
      if (lookahead == 'D') ADVANCE(322);
      END_STATE();
    case 30:
      if (lookahead == 'D') ADVANCE(324);
      END_STATE();
    case 31:
      if (lookahead == 'D') ADVANCE(44);
      END_STATE();
    case 32:
      if (lookahead == 'D') ADVANCE(52);
      END_STATE();
    case 33:
      if (lookahead == 'D') ADVANCE(53);
      if (lookahead == 'S') ADVANCE(132);
      END_STATE();
    case 34:
      if (lookahead == 'D') ADVANCE(54);
      END_STATE();
    case 35:
      if (lookahead == 'D') ADVANCE(55);
      END_STATE();
    case 36:
      if (lookahead == 'D') ADVANCE(170);
      END_STATE();
    case 37:
      if (lookahead == 'E') ADVANCE(93);
      END_STATE();
    case 38:
      if (lookahead == 'E') ADVANCE(25);
      END_STATE();
    case 39:
      if (lookahead == 'E') ADVANCE(332);
      END_STATE();
    case 40:
      if (lookahead == 'E') ADVANCE(335);
      END_STATE();
    case 41:
      if (lookahead == 'E') ADVANCE(167);
      END_STATE();
    case 42:
      if (lookahead == 'E') ADVANCE(135);
      END_STATE();
    case 43:
      if (lookahead == 'E') ADVANCE(100);
      END_STATE();
    case 44:
      if (lookahead == 'E') ADVANCE(60);
      END_STATE();
    case 45:
      if (lookahead == 'E') ADVANCE(136);
      END_STATE();
    case 46:
      if (lookahead == 'E') ADVANCE(115);
      END_STATE();
    case 47:
      if (lookahead == 'E') ADVANCE(117);
      END_STATE();
    case 48:
      if (lookahead == 'E') ADVANCE(17);
      END_STATE();
    case 49:
      if (lookahead == 'E') ADVANCE(119);
      END_STATE();
    case 50:
      if (lookahead == 'E') ADVANCE(95);
      END_STATE();
    case 51:
      if (lookahead == 'E') ADVANCE(26);
      END_STATE();
    case 52:
      if (lookahead == 'E') ADVANCE(61);
      END_STATE();
    case 53:
      if (lookahead == 'E') ADVANCE(62);
      END_STATE();
    case 54:
      if (lookahead == 'E') ADVANCE(63);
      END_STATE();
    case 55:
      if (lookahead == 'E') ADVANCE(64);
      END_STATE();
    case 56:
      if (lookahead == 'E') ADVANCE(169);
      END_STATE();
    case 57:
      if (lookahead == 'F') ADVANCE(81);
      if (lookahead == 'O') ADVANCE(23);
      END_STATE();
    case 58:
      if (lookahead == 'F') ADVANCE(141);
      END_STATE();
    case 59:
      if (lookahead == 'F') ADVANCE(15);
      END_STATE();
    case 60:
      if (lookahead == 'F') ADVANCE(73);
      END_STATE();
    case 61:
      if (lookahead == 'F') ADVANCE(87);
      END_STATE();
    case 62:
      if (lookahead == 'F') ADVANCE(88);
      END_STATE();
    case 63:
      if (lookahead == 'F') ADVANCE(89);
      END_STATE();
    case 64:
      if (lookahead == 'F') ADVANCE(90);
      END_STATE();
    case 65:
      if (lookahead == 'G') ADVANCE(161);
      END_STATE();
    case 66:
      if (lookahead == 'G') ADVANCE(102);
      END_STATE();
    case 67:
      if (lookahead == 'G') ADVANCE(103);
      END_STATE();
    case 68:
      if (lookahead == 'I') ADVANCE(37);
      if (lookahead == 'R') ADVANCE(11);
      END_STATE();
    case 69:
      if (lookahead == 'I') ADVANCE(124);
      END_STATE();
    case 70:
      if (lookahead == 'I') ADVANCE(133);
      END_STATE();
    case 71:
      if (lookahead == 'I') ADVANCE(116);
      END_STATE();
    case 72:
      if (lookahead == 'I') ADVANCE(13);
      END_STATE();
    case 73:
      if (lookahead == 'I') ADVANCE(118);
      END_STATE();
    case 74:
      if (lookahead == 'I') ADVANCE(125);
      END_STATE();
    case 75:
      if (lookahead == 'I') ADVANCE(126);
      END_STATE();
    case 76:
      if (lookahead == 'I') ADVANCE(127);
      END_STATE();
    case 77:
      if (lookahead == 'I') ADVANCE(128);
      END_STATE();
    case 78:
      if (lookahead == 'I') ADVANCE(129);
      END_STATE();
    case 79:
      if (lookahead == 'I') ADVANCE(130);
      END_STATE();
    case 80:
      if (lookahead == 'I') ADVANCE(131);
      END_STATE();
    case 81:
      if (lookahead == 'I') ADVANCE(50);
      END_STATE();
    case 82:
      if (lookahead == 'I') ADVANCE(152);
      END_STATE();
    case 83:
      if (lookahead == 'I') ADVANCE(153);
      END_STATE();
    case 84:
      if (lookahead == 'I') ADVANCE(154);
      END_STATE();
    case 85:
      if (lookahead == 'I') ADVANCE(155);
      END_STATE();
    case 86:
      if (lookahead == 'I') ADVANCE(156);
      END_STATE();
    case 87:
      if (lookahead == 'I') ADVANCE(120);
      END_STATE();
    case 88:
      if (lookahead == 'I') ADVANCE(121);
      END_STATE();
    case 89:
      if (lookahead == 'I') ADVANCE(122);
      END_STATE();
    case 90:
      if (lookahead == 'I') ADVANCE(123);
      END_STATE();
    case 91:
      if (lookahead == 'J') ADVANCE(38);
      END_STATE();
    case 92:
      if (lookahead == 'J') ADVANCE(51);
      END_STATE();
    case 93:
      if (lookahead == 'L') ADVANCE(29);
      END_STATE();
    case 94:
      if (lookahead == 'L') ADVANCE(71);
      if (lookahead == 'P') ADVANCE(160);
      if (lookahead == 'T') ADVANCE(45);
      END_STATE();
    case 95:
      if (lookahead == 'L') ADVANCE(36);
      END_STATE();
    case 96:
      if (lookahead == 'L') ADVANCE(56);
      END_STATE();
    case 97:
      if (lookahead == 'L') ADVANCE(18);
      END_STATE();
    case 98:
      if (lookahead == 'L') ADVANCE(162);
      END_STATE();
    case 99:
      if (lookahead == 'M') ADVANCE(334);
      END_STATE();
    case 100:
      if (lookahead == 'M') ADVANCE(9);
      END_STATE();
    case 101:
      if (lookahead == 'M') ADVANCE(46);
      END_STATE();
    case 102:
      if (lookahead == 'M') ADVANCE(47);
      END_STATE();
    case 103:
      if (lookahead == 'M') ADVANCE(49);
      END_STATE();
    case 104:
      if (lookahead == 'N') ADVANCE(94);
      END_STATE();
    case 105:
      if (lookahead == 'N') ADVANCE(69);
      END_STATE();
    case 106:
      if (lookahead == 'N') ADVANCE(333);
      END_STATE();
    case 107:
      if (lookahead == 'N') ADVANCE(320);
      END_STATE();
    case 108:
      if (lookahead == 'N') ADVANCE(321);
      END_STATE();
    case 109:
      if (lookahead == 'N') ADVANCE(330);
      END_STATE();
    case 110:
      if (lookahead == 'N') ADVANCE(331);
      END_STATE();
    case 111:
      if (lookahead == 'N') ADVANCE(323);
      END_STATE();
    case 112:
      if (lookahead == 'N') ADVANCE(326);
      END_STATE();
    case 113:
      if (lookahead == 'N') ADVANCE(337);
      END_STATE();
    case 114:
      if (lookahead == 'N') ADVANCE(158);
      END_STATE();
    case 115:
      if (lookahead == 'N') ADVANCE(148);
      END_STATE();
    case 116:
      if (lookahead == 'N') ADVANCE(41);
      END_STATE();
    case 117:
      if (lookahead == 'N') ADVANCE(149);
      END_STATE();
    case 118:
      if (lookahead == 'N') ADVANCE(82);
      END_STATE();
    case 119:
      if (lookahead == 'N') ADVANCE(146);
      END_STATE();
    case 120:
      if (lookahead == 'N') ADVANCE(83);
      END_STATE();
    case 121:
      if (lookahead == 'N') ADVANCE(84);
      END_STATE();
    case 122:
      if (lookahead == 'N') ADVANCE(85);
      END_STATE();
    case 123:
      if (lookahead == 'N') ADVANCE(86);
      END_STATE();
    case 124:
      if (lookahead == 'O') ADVANCE(106);
      END_STATE();
    case 125:
      if (lookahead == 'O') ADVANCE(107);
      END_STATE();
    case 126:
      if (lookahead == 'O') ADVANCE(108);
      END_STATE();
    case 127:
      if (lookahead == 'O') ADVANCE(109);
      END_STATE();
    case 128:
      if (lookahead == 'O') ADVANCE(110);
      END_STATE();
    case 129:
      if (lookahead == 'O') ADVANCE(111);
      END_STATE();
    case 130:
      if (lookahead == 'O') ADVANCE(112);
      END_STATE();
    case 131:
      if (lookahead == 'O') ADVANCE(113);
      END_STATE();
    case 132:
      if (lookahead == 'P') ADVANCE(140);
      END_STATE();
    case 133:
      if (lookahead == 'P') ADVANCE(151);
      END_STATE();
    case 134:
      if (lookahead == 'R') ADVANCE(65);
      END_STATE();
    case 135:
      if (lookahead == 'R') ADVANCE(164);
      END_STATE();
    case 136:
      if (lookahead == 'R') ADVANCE(59);
      END_STATE();
    case 137:
      if (lookahead == 'R') ADVANCE(328);
      END_STATE();
    case 138:
      if (lookahead == 'R') ADVANCE(72);
      END_STATE();
    case 139:
      if (lookahead == 'R') ADVANCE(70);
      END_STATE();
    case 140:
      if (lookahead == 'R') ADVANCE(48);
      END_STATE();
    case 141:
      if (lookahead == 'R') ADVANCE(19);
      END_STATE();
    case 142:
      if (lookahead == 'S') ADVANCE(28);
      END_STATE();
    case 143:
      if (lookahead == 'T') ADVANCE(165);
      END_STATE();
    case 144:
      if (lookahead == 'T') ADVANCE(329);
      END_STATE();
    case 145:
      if (lookahead == 'T') ADVANCE(336);
      END_STATE();
    case 146:
      if (lookahead == 'T') ADVANCE(325);
      END_STATE();
    case 147:
      if (lookahead == 'T') ADVANCE(14);
      END_STATE();
    case 148:
      if (lookahead == 'T') ADVANCE(168);
      END_STATE();
    case 149:
      if (lookahead == 'T') ADVANCE(166);
      END_STATE();
    case 150:
      if (lookahead == 'T') ADVANCE(74);
      END_STATE();
    case 151:
      if (lookahead == 'T') ADVANCE(75);
      END_STATE();
    case 152:
      if (lookahead == 'T') ADVANCE(76);
      END_STATE();
    case 153:
      if (lookahead == 'T') ADVANCE(77);
      END_STATE();
    case 154:
      if (lookahead == 'T') ADVANCE(78);
      END_STATE();
    case 155:
      if (lookahead == 'T') ADVANCE(79);
      END_STATE();
    case 156:
      if (lookahead == 'T') ADVANCE(80);
      END_STATE();
    case 157:
      if (lookahead == 'U') ADVANCE(147);
      END_STATE();
    case 158:
      if (lookahead == 'U') ADVANCE(99);
      END_STATE();
    case 159:
      if (lookahead == 'U') ADVANCE(42);
      END_STATE();
    case 160:
      if (lookahead == 'U') ADVANCE(143);
      END_STATE();
    case 161:
      if (lookahead == 'U') ADVANCE(101);
      END_STATE();
    case 162:
      if (lookahead == 'U') ADVANCE(40);
      END_STATE();
    case 163:
      if (lookahead == 'V') ADVANCE(16);
      END_STATE();
    case 164:
      if (lookahead == 'Y') ADVANCE(319);
      END_STATE();
    case 165:
      if (lookahead == '_') ADVANCE(57);
      END_STATE();
    case 166:
      if (lookahead == '_') ADVANCE(33);
      END_STATE();
    case 167:
      if (lookahead == '_') ADVANCE(58);
      END_STATE();
    case 168:
      if (lookahead == '_') ADVANCE(32);
      END_STATE();
    case 169:
      if (lookahead == '_') ADVANCE(34);
      END_STATE();
    case 170:
      if (lookahead == '_') ADVANCE(35);
      END_STATE();
    case 171:
      if (lookahead == 'a') ADVANCE(211);
      if (lookahead == 'r') ADVANCE(172);
      END_STATE();
    case 172:
      if (lookahead == 'a') ADVANCE(204);
      END_STATE();
    case 173:
      if (lookahead == 'a') ADVANCE(270);
      END_STATE();
    case 174:
      if (lookahead == 'a') ADVANCE(181);
      END_STATE();
    case 175:
      if (lookahead == 'a') ADVANCE(185);
      END_STATE();
    case 176:
      if (lookahead == 'a') ADVANCE(241);
      END_STATE();
    case 177:
      if (lookahead == 'a') ADVANCE(255);
      END_STATE();
    case 178:
      if (lookahead == 'a') ADVANCE(214);
      if (lookahead == 'h') ADVANCE(199);
      END_STATE();
    case 179:
      if (lookahead == 'a') ADVANCE(254);
      END_STATE();
    case 180:
      if (lookahead == 'b') ADVANCE(246);
      END_STATE();
    case 181:
      if (lookahead == 'b') ADVANCE(216);
      END_STATE();
    case 182:
      if (lookahead == 'c') ADVANCE(178);
      if (lookahead == 'u') ADVANCE(180);
      END_STATE();
    case 183:
      if (lookahead == 'c') ADVANCE(243);
      END_STATE();
    case 184:
      if (lookahead == 'c') ADVANCE(251);
      END_STATE();
    case 185:
      if (lookahead == 'c') ADVANCE(192);
      END_STATE();
    case 186:
      if (lookahead == 'd') ADVANCE(273);
      END_STATE();
    case 187:
      if (lookahead == 'e') ADVANCE(184);
      END_STATE();
    case 188:
      if (lookahead == 'e') ADVANCE(304);
      END_STATE();
    case 189:
      if (lookahead == 'e') ADVANCE(275);
      END_STATE();
    case 190:
      if (lookahead == 'e') ADVANCE(306);
      END_STATE();
    case 191:
      if (lookahead == 'e') ADVANCE(317);
      END_STATE();
    case 192:
      if (lookahead == 'e') ADVANCE(276);
      END_STATE();
    case 193:
      if (lookahead == 'e') ADVANCE(318);
      END_STATE();
    case 194:
      if (lookahead == 'e') ADVANCE(239);
      END_STATE();
    case 195:
      if (lookahead == 'e') ADVANCE(235);
      END_STATE();
    case 196:
      if (lookahead == 'e') ADVANCE(223);
      END_STATE();
    case 197:
      if (lookahead == 'e') ADVANCE(240);
      END_STATE();
    case 198:
      if (lookahead == 'e') ADVANCE(179);
      END_STATE();
    case 199:
      if (lookahead == 'e') ADVANCE(219);
      END_STATE();
    case 200:
      if (lookahead == 'e') ADVANCE(229);
      END_STATE();
    case 201:
      if (lookahead == 'e') ADVANCE(230);
      END_STATE();
    case 202:
      if (lookahead == 'e') ADVANCE(221);
      END_STATE();
    case 203:
      if (lookahead == 'f') ADVANCE(175);
      END_STATE();
    case 204:
      if (lookahead == 'g') ADVANCE(220);
      END_STATE();
    case 205:
      if (lookahead == 'i') ADVANCE(242);
      END_STATE();
    case 206:
      if (lookahead == 'i') ADVANCE(231);
      END_STATE();
    case 207:
      if (lookahead == 'i') ADVANCE(263);
      END_STATE();
    case 208:
      if (lookahead == 'i') ADVANCE(238);
      END_STATE();
    case 209:
      if (lookahead == 'i') ADVANCE(232);
      END_STATE();
    case 210:
      if (lookahead == 'i') ADVANCE(233);
      END_STATE();
    case 211:
      if (lookahead == 'l') ADVANCE(247);
      END_STATE();
    case 212:
      if (lookahead == 'l') ADVANCE(308);
      END_STATE();
    case 213:
      if (lookahead == 'l') ADVANCE(212);
      END_STATE();
    case 214:
      if (lookahead == 'l') ADVANCE(176);
      END_STATE();
    case 215:
      if (lookahead == 'l') ADVANCE(202);
      END_STATE();
    case 216:
      if (lookahead == 'l') ADVANCE(193);
      END_STATE();
    case 217:
      if (lookahead == 'm') ADVANCE(234);
      if (lookahead == 'n') ADVANCE(237);
      END_STATE();
    case 218:
      if (lookahead == 'm') ADVANCE(278);
      END_STATE();
    case 219:
      if (lookahead == 'm') ADVANCE(173);
      END_STATE();
    case 220:
      if (lookahead == 'm') ADVANCE(200);
      END_STATE();
    case 221:
      if (lookahead == 'm') ADVANCE(201);
      END_STATE();
    case 222:
      if (lookahead == 'n') ADVANCE(314);
      END_STATE();
    case 223:
      if (lookahead == 'n') ADVANCE(186);
      END_STATE();
    case 224:
      if (lookahead == 'n') ADVANCE(277);
      END_STATE();
    case 225:
      if (lookahead == 'n') ADVANCE(288);
      END_STATE();
    case 226:
      if (lookahead == 'n') ADVANCE(289);
      END_STATE();
    case 227:
      if (lookahead == 'n') ADVANCE(206);
      END_STATE();
    case 228:
      if (lookahead == 'n') ADVANCE(257);
      if (lookahead == 'x') ADVANCE(253);
      END_STATE();
    case 229:
      if (lookahead == 'n') ADVANCE(249);
      END_STATE();
    case 230:
      if (lookahead == 'n') ADVANCE(252);
      END_STATE();
    case 231:
      if (lookahead == 'o') ADVANCE(224);
      END_STATE();
    case 232:
      if (lookahead == 'o') ADVANCE(225);
      END_STATE();
    case 233:
      if (lookahead == 'o') ADVANCE(226);
      END_STATE();
    case 234:
      if (lookahead == 'p') ADVANCE(215);
      END_STATE();
    case 235:
      if (lookahead == 'p') ADVANCE(198);
      END_STATE();
    case 236:
      if (lookahead == 'p') ADVANCE(189);
      END_STATE();
    case 237:
      if (lookahead == 'p') ADVANCE(261);
      if (lookahead == 't') ADVANCE(197);
      END_STATE();
    case 238:
      if (lookahead == 'p') ADVANCE(256);
      END_STATE();
    case 239:
      if (lookahead == 'r') ADVANCE(264);
      END_STATE();
    case 240:
      if (lookahead == 'r') ADVANCE(203);
      END_STATE();
    case 241:
      if (lookahead == 'r') ADVANCE(274);
      END_STATE();
    case 242:
      if (lookahead == 'r') ADVANCE(187);
      END_STATE();
    case 243:
      if (lookahead == 'r') ADVANCE(208);
      END_STATE();
    case 244:
      if (lookahead == 'r') ADVANCE(262);
      if (lookahead == 'y') ADVANCE(236);
      END_STATE();
    case 245:
      if (lookahead == 's') ADVANCE(281);
      END_STATE();
    case 246:
      if (lookahead == 's') ADVANCE(183);
      END_STATE();
    case 247:
      if (lookahead == 's') ADVANCE(190);
      END_STATE();
    case 248:
      if (lookahead == 't') ADVANCE(279);
      END_STATE();
    case 249:
      if (lookahead == 't') ADVANCE(313);
      END_STATE();
    case 250:
      if (lookahead == 't') ADVANCE(177);
      END_STATE();
    case 251:
      if (lookahead == 't') ADVANCE(207);
      END_STATE();
    case 252:
      if (lookahead == 't') ADVANCE(245);
      END_STATE();
    case 253:
      if (lookahead == 't') ADVANCE(196);
      END_STATE();
    case 254:
      if (lookahead == 't') ADVANCE(174);
      END_STATE();
    case 255:
      if (lookahead == 't') ADVANCE(209);
      END_STATE();
    case 256:
      if (lookahead == 't') ADVANCE(210);
      END_STATE();
    case 257:
      if (lookahead == 'u') ADVANCE(218);
      END_STATE();
    case 258:
      if (lookahead == 'u') ADVANCE(194);
      END_STATE();
    case 259:
      if (lookahead == 'u') ADVANCE(250);
      END_STATE();
    case 260:
      if (lookahead == 'u') ADVANCE(213);
      END_STATE();
    case 261:
      if (lookahead == 'u') ADVANCE(248);
      END_STATE();
    case 262:
      if (lookahead == 'u') ADVANCE(188);
      END_STATE();
    case 263:
      if (lookahead == 'v') ADVANCE(191);
      END_STATE();
    case 264:
      if (lookahead == 'y') ADVANCE(287);
      END_STATE();
    case 265:
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(267);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(303);
      END_STATE();
    case 266:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(302);
      END_STATE();
    case 267:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(303);
      END_STATE();
    case 268:
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(294);
      END_STATE();
    case 269:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 270:
      ACCEPT_TOKEN(anon_sym_schema);
      END_STATE();
    case 271:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 272:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 273:
      ACCEPT_TOKEN(anon_sym_extend);
      END_STATE();
    case 274:
      ACCEPT_TOKEN(anon_sym_scalar);
      END_STATE();
    case 275:
      ACCEPT_TOKEN(anon_sym_type);
      END_STATE();
    case 276:
      ACCEPT_TOKEN(anon_sym_interface);
      END_STATE();
    case 277:
      ACCEPT_TOKEN(anon_sym_union);
      END_STATE();
    case 278:
      ACCEPT_TOKEN(anon_sym_enum);
      END_STATE();
    case 279:
      ACCEPT_TOKEN(anon_sym_input);
      END_STATE();
    case 280:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 281:
      ACCEPT_TOKEN(anon_sym_implements);
      END_STATE();
    case 282:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 283:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 284:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 285:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(anon_sym_PIPE);
      END_STATE();
    case 287:
      ACCEPT_TOKEN(anon_sym_query);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(anon_sym_mutation);
      END_STATE();
    case 289:
      ACCEPT_TOKEN(anon_sym_subscription);
      END_STATE();
    case 290:
      ACCEPT_TOKEN(anon_sym_DOLLAR);
      END_STATE();
    case 291:
      ACCEPT_TOKEN(anon_sym_DQUOTE_DQUOTE_DQUOTE);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(aux_sym_string_value_token1);
      if (lookahead == '\n') ADVANCE(294);
      if (lookahead == '"') ADVANCE(352);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(aux_sym_string_value_token1);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 65279) ADVANCE(293);
      if (lookahead == '"') ADVANCE(5);
      if (lookahead == '#') ADVANCE(292);
      if (lookahead == ',') ADVANCE(356);
      if (lookahead != 0) ADVANCE(294);
      END_STATE();
    case 294:
      ACCEPT_TOKEN(aux_sym_string_value_token1);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(294);
      if (lookahead == '"') ADVANCE(5);
      END_STATE();
    case 295:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 296:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      if (lookahead == '"') ADVANCE(3);
      END_STATE();
    case 297:
      ACCEPT_TOKEN(aux_sym_string_value_token2);
      if (lookahead == '#') ADVANCE(298);
      if (lookahead == ',') ADVANCE(355);
      if (lookahead == '\t' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 65279) ADVANCE(297);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(299);
      END_STATE();
    case 298:
      ACCEPT_TOKEN(aux_sym_string_value_token2);
      if (lookahead == '"' ||
          lookahead == '\\') ADVANCE(353);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(298);
      END_STATE();
    case 299:
      ACCEPT_TOKEN(aux_sym_string_value_token2);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(299);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(sym_int_value);
      if (lookahead == '.') ADVANCE(266);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(265);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(sym_int_value);
      if (lookahead == '.') ADVANCE(266);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(265);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(301);
      END_STATE();
    case 302:
      ACCEPT_TOKEN(sym_float_value);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(265);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(302);
      END_STATE();
    case 303:
      ACCEPT_TOKEN(sym_float_value);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(303);
      END_STATE();
    case 304:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(anon_sym_true);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 306:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 307:
      ACCEPT_TOKEN(anon_sym_false);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 308:
      ACCEPT_TOKEN(sym_null_value);
      END_STATE();
    case 309:
      ACCEPT_TOKEN(sym_null_value);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 310:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 311:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 312:
      ACCEPT_TOKEN(anon_sym_DOT_DOT_DOT);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(anon_sym_fragment);
      END_STATE();
    case 314:
      ACCEPT_TOKEN(anon_sym_on);
      END_STATE();
    case 315:
      ACCEPT_TOKEN(anon_sym_on);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 316:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 317:
      ACCEPT_TOKEN(anon_sym_directive);
      END_STATE();
    case 318:
      ACCEPT_TOKEN(anon_sym_repeatable);
      END_STATE();
    case 319:
      ACCEPT_TOKEN(anon_sym_QUERY);
      END_STATE();
    case 320:
      ACCEPT_TOKEN(anon_sym_MUTATION);
      END_STATE();
    case 321:
      ACCEPT_TOKEN(anon_sym_SUBSCRIPTION);
      END_STATE();
    case 322:
      ACCEPT_TOKEN(anon_sym_FIELD);
      if (lookahead == '_') ADVANCE(31);
      END_STATE();
    case 323:
      ACCEPT_TOKEN(anon_sym_FRAGMENT_DEFINITION);
      END_STATE();
    case 324:
      ACCEPT_TOKEN(anon_sym_FRAGMENT_SPREAD);
      END_STATE();
    case 325:
      ACCEPT_TOKEN(anon_sym_INLINE_FRAGMENT);
      END_STATE();
    case 326:
      ACCEPT_TOKEN(anon_sym_VARIABLE_DEFINITION);
      END_STATE();
    case 327:
      ACCEPT_TOKEN(anon_sym_SCHEMA);
      END_STATE();
    case 328:
      ACCEPT_TOKEN(anon_sym_SCALAR);
      END_STATE();
    case 329:
      ACCEPT_TOKEN(anon_sym_OBJECT);
      END_STATE();
    case 330:
      ACCEPT_TOKEN(anon_sym_FIELD_DEFINITION);
      END_STATE();
    case 331:
      ACCEPT_TOKEN(anon_sym_ARGUMENT_DEFINITION);
      END_STATE();
    case 332:
      ACCEPT_TOKEN(anon_sym_INTERFACE);
      END_STATE();
    case 333:
      ACCEPT_TOKEN(anon_sym_UNION);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(anon_sym_ENUM);
      if (lookahead == '_') ADVANCE(163);
      END_STATE();
    case 335:
      ACCEPT_TOKEN(anon_sym_ENUM_VALUE);
      END_STATE();
    case 336:
      ACCEPT_TOKEN(anon_sym_INPUT_OBJECT);
      END_STATE();
    case 337:
      ACCEPT_TOKEN(anon_sym_INPUT_FIELD_DEFINITION);
      END_STATE();
    case 338:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 339:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'a') ADVANCE(342);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('b' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 340:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(305);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 341:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(307);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 342:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'l') ADVANCE(347);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 343:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'l') ADVANCE(309);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 344:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'l') ADVANCE(343);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 345:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'n') ADVANCE(315);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 346:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'r') ADVANCE(348);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 347:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 's') ADVANCE(341);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 348:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'u') ADVANCE(340);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 349:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'u') ADVANCE(344);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(sym_name);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(350);
      END_STATE();
    case 351:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(294);
      if (lookahead == '"') ADVANCE(353);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 352:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(294);
      if (lookahead == '"') ADVANCE(351);
      if (lookahead != 0) ADVANCE(292);
      END_STATE();
    case 353:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(353);
      END_STATE();
    case 354:
      ACCEPT_TOKEN(sym_comma);
      END_STATE();
    case 355:
      ACCEPT_TOKEN(sym_comma);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(299);
      END_STATE();
    case 356:
      ACCEPT_TOKEN(sym_comma);
      if (lookahead != 0 &&
          lookahead != '"') ADVANCE(294);
      if (lookahead == '"') ADVANCE(5);
      END_STATE();
    default:
      return false;
  }
}

/* ts_lex_modes: moved to App/Resources/Grammars/TreeSitterGraphQLEOF.grammar by Tools/pack-grammar.py */

/* ts_parse_table: moved to App/Resources/Grammars/TreeSitterGraphQLEOF.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table: moved to App/Resources/Grammars/TreeSitterGraphQLEOF.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table_map: moved to App/Resources/Grammars/TreeSitterGraphQLEOF.grammar by Tools/pack-grammar.py */

/* ts_parse_actions: moved to App/Resources/Grammars/TreeSitterGraphQLEOF.grammar by Tools/pack-grammar.py */

#ifdef __cplusplus
extern "C" {
#endif
#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

static TSLanguage *eof_language;
static int eof_ok;
static void eof_fill(void) {
  const uint8_t *base = eof_grammar_tables("TreeSitterGraphQLEOF", 5);
  if (!base) return;
  const uint64_t *entries = (const uint64_t *)(base + 8);
  eof_language->parse_table = (const void *)(base + entries[0]);
  eof_language->small_parse_table = (const void *)(base + entries[2]);
  eof_language->small_parse_table_map = (const void *)(base + entries[4]);
  eof_language->parse_actions = (const void *)(base + entries[6]);
  eof_language->lex_modes = (const void *)(base + entries[8]);
  eof_ok = 1;
}

extern const TSLanguage *tree_sitter_graphql(void) {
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
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = (const TSSymbol *)ts_alias_sequences,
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
