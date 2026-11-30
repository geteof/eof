#include "tree_sitter/parser.h"
#include "eof_grammar_tables.h"
#include <pthread.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#ifdef _MSC_VER
#pragma optimize("", off)
#elif defined(__clang__)
#pragma clang optimize off
#elif defined(__GNUC__)
#pragma GCC optimize ("O0")
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 6799
#define LARGE_STATE_COUNT 4121
#define SYMBOL_COUNT 585
#define ALIAS_COUNT 3
#define TOKEN_COUNT 286
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 48
#define MAX_ALIAS_SEQUENCE_LENGTH 16
#define PRODUCTION_ID_COUNT 163

enum ts_symbol_identifiers {
  sym_identifier = 1,
  aux_sym_preproc_include_token1 = 2,
  aux_sym_preproc_include_token2 = 3,
  aux_sym_preproc_include_token3 = 4,
  aux_sym_preproc_def_token1 = 5,
  anon_sym_LPAREN = 6,
  anon_sym_DOT_DOT_DOT = 7,
  anon_sym_COMMA = 8,
  anon_sym_RPAREN = 9,
  aux_sym_preproc_if_token1 = 10,
  anon_sym_LF = 11,
  aux_sym_preproc_if_token2 = 12,
  aux_sym_preproc_ifdef_token1 = 13,
  aux_sym_preproc_ifdef_token2 = 14,
  aux_sym_preproc_else_token1 = 15,
  aux_sym_preproc_elif_token1 = 16,
  aux_sym_preproc_elifdef_token1 = 17,
  aux_sym_preproc_elifdef_token2 = 18,
  sym_preproc_arg = 19,
  sym_preproc_directive = 20,
  anon_sym_LPAREN2 = 21,
  anon_sym_defined = 22,
  anon_sym_BANG = 23,
  anon_sym_TILDE = 24,
  anon_sym_DASH = 25,
  anon_sym_PLUS = 26,
  anon_sym_STAR = 27,
  anon_sym_SLASH = 28,
  anon_sym_PERCENT = 29,
  anon_sym_PIPE_PIPE = 30,
  anon_sym_AMP_AMP = 31,
  anon_sym_PIPE = 32,
  anon_sym_CARET = 33,
  anon_sym_AMP = 34,
  anon_sym_EQ_EQ = 35,
  anon_sym_BANG_EQ = 36,
  anon_sym_GT = 37,
  anon_sym_GT_EQ = 38,
  anon_sym_LT_EQ = 39,
  anon_sym_LT = 40,
  anon_sym_LT_LT = 41,
  anon_sym_GT_GT = 42,
  anon_sym_SEMI = 43,
  anon_sym___extension__ = 44,
  anon_sym_typedef = 45,
  anon_sym_extern = 46,
  anon_sym___attribute__ = 47,
  anon_sym___attribute = 48,
  anon_sym_noreturn = 49,
  anon_sym_nothrow = 50,
  anon_sym_COLON_COLON = 51,
  anon_sym_LBRACK = 52,
  anon_sym_RBRACK = 53,
  anon_sym___declspec = 54,
  anon_sym___based = 55,
  anon_sym___cdecl = 56,
  anon_sym___clrcall = 57,
  anon_sym___stdcall = 58,
  anon_sym___fastcall = 59,
  anon_sym___thiscall = 60,
  anon_sym___vectorcall = 61,
  sym_ms_restrict_modifier = 62,
  sym_ms_unsigned_ptr_modifier = 63,
  sym_ms_signed_ptr_modifier = 64,
  anon_sym__unaligned = 65,
  anon_sym___unaligned = 66,
  anon_sym_LBRACE = 67,
  anon_sym_RBRACE = 68,
  anon_sym_signed = 69,
  anon_sym_unsigned = 70,
  anon_sym_long = 71,
  anon_sym_short = 72,
  anon_sym_static = 73,
  anon_sym_EQ = 74,
  anon_sym_ATautoreleasepool = 75,
  anon_sym_auto = 76,
  anon_sym_register = 77,
  anon_sym_inline = 78,
  anon_sym___inline = 79,
  anon_sym___inline__ = 80,
  anon_sym___forceinline = 81,
  anon_sym_thread_local = 82,
  anon_sym___thread = 83,
  anon_sym_CG_EXTERN = 84,
  anon_sym_CG_INLINE = 85,
  anon_sym_FOUNDATION_EXPORT = 86,
  anon_sym_FOUNDATION_EXTERN = 87,
  anon_sym_FOUNDATION_STATIC_INLINE = 88,
  anon_sym_IBOutlet = 89,
  anon_sym_IBInspectable = 90,
  anon_sym_IB_DESIGNABLE = 91,
  anon_sym_NS_INLINE = 92,
  anon_sym_NS_VALID_UNTIL_END_OF_SCOPE = 93,
  anon_sym_OBJC_EXPORT = 94,
  anon_sym_OBJC_ROOT_CLASS = 95,
  anon_sym_UIKIT_EXTERN = 96,
  anon_sym_const = 97,
  anon_sym_constexpr = 98,
  anon_sym_volatile = 99,
  anon_sym_restrict = 100,
  anon_sym___restrict__ = 101,
  anon_sym__Atomic = 102,
  anon_sym__Noreturn = 103,
  anon_sym__Nonnull = 104,
  anon_sym_nullable = 105,
  anon_sym__Complex = 106,
  anon_sym__Nullable = 107,
  anon_sym__Nullable_result = 108,
  anon_sym__Null_unspecified = 109,
  anon_sym___autoreleasing = 110,
  anon_sym___block = 111,
  anon_sym___bridge = 112,
  anon_sym___bridge_retained = 113,
  anon_sym___bridge_transfer = 114,
  anon_sym___complex = 115,
  anon_sym___const = 116,
  anon_sym___imag = 117,
  anon_sym___kindof = 118,
  anon_sym___nonnull = 119,
  anon_sym___nullable = 120,
  anon_sym___ptrauth_objc_class_ro = 121,
  anon_sym___ptrauth_objc_isa_pointer = 122,
  anon_sym___ptrauth_objc_super_pointer = 123,
  anon_sym___real = 124,
  anon_sym___strong = 125,
  anon_sym___unsafe_unretained = 126,
  anon_sym___unused = 127,
  anon_sym___weak = 128,
  anon_sym_alignas = 129,
  anon_sym__Alignas = 130,
  sym_primitive_type = 131,
  anon_sym_enum = 132,
  anon_sym_COLON = 133,
  anon_sym_struct = 134,
  anon_sym_union = 135,
  anon_sym_if = 136,
  anon_sym_else = 137,
  anon_sym_switch = 138,
  anon_sym_case = 139,
  anon_sym_default = 140,
  anon_sym_while = 141,
  anon_sym_do = 142,
  anon_sym_for = 143,
  anon_sym_in = 144,
  anon_sym_return = 145,
  anon_sym_break = 146,
  anon_sym_continue = 147,
  anon_sym_goto = 148,
  anon_sym_QMARK = 149,
  anon_sym_STAR_EQ = 150,
  anon_sym_SLASH_EQ = 151,
  anon_sym_PERCENT_EQ = 152,
  anon_sym_PLUS_EQ = 153,
  anon_sym_DASH_EQ = 154,
  anon_sym_LT_LT_EQ = 155,
  anon_sym_GT_GT_EQ = 156,
  anon_sym_AMP_EQ = 157,
  anon_sym_CARET_EQ = 158,
  anon_sym_PIPE_EQ = 159,
  anon_sym_DASH_DASH = 160,
  anon_sym_PLUS_PLUS = 161,
  anon_sym_sizeof = 162,
  anon_sym___alignof__ = 163,
  anon_sym___alignof = 164,
  anon_sym__alignof = 165,
  anon_sym_alignof = 166,
  anon_sym__Alignof = 167,
  anon_sym_offsetof = 168,
  anon_sym__Generic = 169,
  anon_sym_asm = 170,
  anon_sym___asm__ = 171,
  anon_sym___asm = 172,
  anon_sym___volatile__ = 173,
  anon_sym_LT2 = 174,
  anon_sym_DOT = 175,
  anon_sym_DASH_GT = 176,
  sym_number_literal = 177,
  anon_sym_L_SQUOTE = 178,
  anon_sym_u_SQUOTE = 179,
  anon_sym_U_SQUOTE = 180,
  anon_sym_u8_SQUOTE = 181,
  anon_sym_SQUOTE = 182,
  aux_sym_char_literal_token1 = 183,
  anon_sym_AT = 184,
  anon_sym_DQUOTE = 185,
  anon_sym_L_DQUOTE = 186,
  anon_sym_u_DQUOTE = 187,
  anon_sym_U_DQUOTE = 188,
  anon_sym_u8_DQUOTE = 189,
  aux_sym_string_literal_token1 = 190,
  sym_escape_sequence = 191,
  sym_system_lib_string = 192,
  sym_true = 193,
  sym_false = 194,
  anon_sym_NULL = 195,
  anon_sym_nullptr = 196,
  sym_comment = 197,
  anon_sym_objc_bridge_related = 198,
  anon_sym___typeof__ = 199,
  anon_sym___typeof = 200,
  anon_sym_typeof = 201,
  anon_sym_availability = 202,
  sym_version_number = 203,
  anon_sym_ios = 204,
  anon_sym_tvos = 205,
  anon_sym_macos = 206,
  anon_sym_macosx = 207,
  anon_sym_watchos = 208,
  anon_sym_ATimport = 209,
  aux_sym_preproc_undef_token1 = 210,
  anon_sym_POUND = 211,
  anon_sym_NS_AUTOMATED_REFCOUNT_UNAVAILABLE = 212,
  anon_sym_NS_ROOT_CLASS = 213,
  anon_sym_NS_UNAVAILABLE = 214,
  anon_sym_NS_REQUIRES_NIL_TERMINATION = 215,
  anon_sym_CF_RETURNS_RETAINED = 216,
  anon_sym_CF_RETURNS_NOT_RETAINED = 217,
  anon_sym_DEPRECATED_ATTRIBUTE = 218,
  anon_sym_UI_APPEARANCE_SELECTOR = 219,
  anon_sym_UNAVAILABLE_ATTRIBUTE = 220,
  anon_sym_CF_FORMAT_FUNCTION = 221,
  anon_sym_NS_AVAILABLE = 222,
  anon_sym___IOS_AVAILABLE = 223,
  anon_sym_NS_AVAILABLE_IOS = 224,
  anon_sym_API_AVAILABLE = 225,
  anon_sym_API_UNAVAILABLE = 226,
  anon_sym_API_DEPRECATED = 227,
  anon_sym_NS_ENUM_AVAILABLE_IOS = 228,
  anon_sym_NS_DEPRECATED_IOS = 229,
  anon_sym_NS_ENUM_DEPRECATED_IOS = 230,
  anon_sym_NS_FORMAT_FUNCTION = 231,
  anon_sym_DEPRECATED_MSG_ATTRIBUTE = 232,
  anon_sym___deprecated_msg = 233,
  anon_sym___deprecated_enum_msg = 234,
  anon_sym_NS_SWIFT_NAME = 235,
  anon_sym_NS_SWIFT_UNAVAILABLE = 236,
  anon_sym_NS_EXTENSION_UNAVAILABLE_IOS = 237,
  anon_sym_NS_CLASS_AVAILABLE_IOS = 238,
  anon_sym_NS_CLASS_DEPRECATED_IOS = 239,
  anon_sym___OSX_AVAILABLE_STARTING = 240,
  anon_sym_ATprotocol = 241,
  anon_sym_class = 242,
  anon_sym_ATend = 243,
  anon_sym_ATinterface = 244,
  anon_sym_ATimplementation = 245,
  anon_sym___covariant = 246,
  anon_sym___contravariant = 247,
  anon_sym_ATprivate = 248,
  anon_sym_ATprotected = 249,
  anon_sym_ATpackage = 250,
  anon_sym_ATpublic = 251,
  anon_sym_ATcompatibility_alias = 252,
  anon_sym_AToptional = 253,
  anon_sym_ATrequired = 254,
  anon_sym_ATsynthesize = 255,
  anon_sym_ATdynamic = 256,
  anon_sym_LPARENclass_RPAREN = 257,
  anon_sym_ATproperty = 258,
  anon_sym_ATtry = 259,
  anon_sym___try = 260,
  anon_sym_ATcatch = 261,
  anon_sym___catch = 262,
  anon_sym_ATfinally = 263,
  anon_sym___finally = 264,
  anon_sym_ATthrow = 265,
  anon_sym_ATselector = 266,
  aux_sym_selector_expression_token1 = 267,
  anon_sym_ATavailable = 268,
  anon_sym___builtin_available = 269,
  anon_sym_va_arg = 270,
  aux_sym_ms_asm_block_token1 = 271,
  anon_sym_ATencode = 272,
  anon_sym_ATsynchronized = 273,
  anon_sym_BOOL = 274,
  anon_sym_IMP = 275,
  anon_sym_SEL = 276,
  anon_sym_Class = 277,
  anon_sym_id = 278,
  anon_sym_ATdefs = 279,
  anon_sym_out = 280,
  anon_sym_inout = 281,
  anon_sym_bycopy = 282,
  anon_sym_byref = 283,
  anon_sym_oneway = 284,
  anon_sym_COLON2 = 285,
  sym_translation_unit = 286,
  sym__top_level_item = 287,
  sym__block_item = 288,
  sym_preproc_include = 289,
  sym_preproc_def = 290,
  sym_preproc_function_def = 291,
  sym_preproc_params = 292,
  sym_preproc_call = 293,
  sym_preproc_if = 294,
  sym_preproc_ifdef = 295,
  sym_preproc_else = 296,
  sym_preproc_elif = 297,
  sym_preproc_elifdef = 298,
  sym_preproc_if_in_field_declaration_list = 299,
  sym_preproc_ifdef_in_field_declaration_list = 300,
  sym_preproc_else_in_field_declaration_list = 301,
  sym_preproc_elif_in_field_declaration_list = 302,
  sym_preproc_elifdef_in_field_declaration_list = 303,
  sym__preproc_expression = 304,
  sym_preproc_parenthesized_expression = 305,
  sym_preproc_defined = 306,
  sym_preproc_unary_expression = 307,
  sym_preproc_call_expression = 308,
  sym_preproc_argument_list = 309,
  sym_preproc_binary_expression = 310,
  sym_function_definition = 311,
  sym__old_style_function_definition = 312,
  sym_declaration = 313,
  sym_type_definition = 314,
  sym__type_definition_type = 315,
  sym__type_definition_declarators = 316,
  sym__declaration_modifiers = 317,
  sym__declaration_specifiers = 318,
  sym_linkage_specification = 319,
  sym_attribute_specifier = 320,
  sym_attribute = 321,
  sym_attribute_declaration = 322,
  sym_ms_declspec_modifier = 323,
  sym_ms_based_modifier = 324,
  sym_ms_call_modifier = 325,
  sym_ms_unaligned_ptr_modifier = 326,
  sym_ms_pointer_modifier = 327,
  sym_declaration_list = 328,
  sym__declarator = 329,
  sym__field_declarator = 330,
  sym__type_declarator = 331,
  sym__abstract_declarator = 332,
  sym_parenthesized_declarator = 333,
  sym_parenthesized_field_declarator = 334,
  sym_parenthesized_type_declarator = 335,
  sym_abstract_parenthesized_declarator = 336,
  sym_attributed_field_declarator = 337,
  sym_pointer_declarator = 338,
  sym_pointer_field_declarator = 339,
  sym_pointer_type_declarator = 340,
  sym_abstract_pointer_declarator = 341,
  sym_function_declarator = 342,
  sym_function_field_declarator = 343,
  sym_function_type_declarator = 344,
  sym_abstract_function_declarator = 345,
  sym__old_style_function_declarator = 346,
  sym_array_declarator = 347,
  sym_array_field_declarator = 348,
  sym_array_type_declarator = 349,
  sym_abstract_array_declarator = 350,
  sym_init_declarator = 351,
  sym_compound_statement = 352,
  sym_storage_class_specifier = 353,
  sym_type_qualifier = 354,
  sym_alignas_qualifier = 355,
  sym_type_specifier = 356,
  sym_sized_type_specifier = 357,
  sym_enum_specifier = 358,
  sym_enumerator_list = 359,
  sym_struct_specifier = 360,
  sym_union_specifier = 361,
  sym_field_declaration_list = 362,
  sym__field_declaration_list_item = 363,
  sym_field_declaration = 364,
  sym_bitfield_clause = 365,
  sym_enumerator = 366,
  sym_variadic_parameter = 367,
  sym_parameter_list = 368,
  sym__old_style_parameter_list = 369,
  sym_parameter_declaration = 370,
  sym_attributed_statement = 371,
  sym_statement = 372,
  sym__top_level_statement = 373,
  sym_labeled_statement = 374,
  sym__top_level_expression_statement = 375,
  sym_expression_statement = 376,
  sym_if_statement = 377,
  sym_else_clause = 378,
  sym_switch_statement = 379,
  sym_case_statement = 380,
  sym_while_statement = 381,
  sym_do_statement = 382,
  sym_for_statement = 383,
  sym__for_statement_body = 384,
  sym_return_statement = 385,
  sym_break_statement = 386,
  sym_continue_statement = 387,
  sym_goto_statement = 388,
  sym_expression = 389,
  sym__string = 390,
  sym_comma_expression = 391,
  sym_conditional_expression = 392,
  sym_assignment_expression = 393,
  sym_pointer_expression = 394,
  sym_unary_expression = 395,
  sym_binary_expression = 396,
  sym_update_expression = 397,
  sym_cast_expression = 398,
  sym_type_descriptor = 399,
  sym_sizeof_expression = 400,
  sym_alignof_expression = 401,
  sym_offsetof_expression = 402,
  sym_generic_expression = 403,
  sym_subscript_expression = 404,
  sym_call_expression = 405,
  sym_gnu_asm_expression = 406,
  sym_gnu_asm_qualifier = 407,
  sym_gnu_asm_output_operand_list = 408,
  sym_gnu_asm_output_operand = 409,
  sym_gnu_asm_input_operand_list = 410,
  sym_gnu_asm_input_operand = 411,
  sym_gnu_asm_clobber_list = 412,
  sym_gnu_asm_goto_list = 413,
  sym_extension_expression = 414,
  sym_argument_list = 415,
  sym_field_expression = 416,
  sym_compound_literal_expression = 417,
  sym_parenthesized_expression = 418,
  sym_initializer_list = 419,
  sym_initializer_pair = 420,
  sym_subscript_designator = 421,
  sym_subscript_range_designator = 422,
  sym_field_designator = 423,
  sym_char_literal = 424,
  sym_concatenated_string = 425,
  sym_string_literal = 426,
  sym_null = 427,
  sym__empty_declaration = 428,
  sym_macro_type_specifier = 429,
  sym_objc_bridge = 430,
  sym_typeof_specifier = 431,
  sym_availability = 432,
  sym_version = 433,
  sym_platform = 434,
  sym_module_import = 435,
  sym_preproc_if_in_implementation_definition = 436,
  sym_preproc_else_in_implementation_definition = 437,
  sym_preproc_elif_in_implementation_definition = 438,
  sym_preproc_if_in_interface_declaration = 439,
  sym_preproc_else_in_interface_declaration = 440,
  sym_preproc_elif_in_interface_declaration = 441,
  sym_preproc_ifdef_in_enumerator = 442,
  sym_preproc_else_in_enumerator = 443,
  sym_preproc_elif_in_enumerator = 444,
  sym_preproc_undef = 445,
  sym_preproc_linemarker = 446,
  sym_availability_attribute_specifier = 447,
  sym_protocol_forward_declaration = 448,
  sym_class_declaration = 449,
  sym_class_interface = 450,
  sym__class_interface_header = 451,
  sym__type_params = 452,
  sym__class_interface_inheritance = 453,
  sym_class_implementation = 454,
  sym__class_implementation_header = 455,
  sym__class_implementation_inheritance = 456,
  sym_protocol_reference_list = 457,
  sym_parameterized_arguments = 458,
  sym_generic_arguments = 459,
  sym_instance_variables = 460,
  sym_instance_variable = 461,
  sym_visibility_specification = 462,
  sym_protocol_declaration = 463,
  sym_compatibility_alias_declaration = 464,
  sym_qualified_protocol_interface_declaration = 465,
  sym_implementation_definition = 466,
  sym_property_implementation = 467,
  sym_method_definition = 468,
  sym_method_type = 469,
  sym_keyword_declarator = 470,
  sym_property_declaration = 471,
  sym_property_attributes_declaration = 472,
  sym_property_attribute = 473,
  sym_method_declaration = 474,
  sym_method_parameter = 475,
  sym_c_method_parameter = 476,
  sym_struct_declaration = 477,
  sym_atomic_declaration = 478,
  sym_specifier_qualifier = 479,
  sym_struct_declarator = 480,
  sym_try_statement = 481,
  sym_catch_clause = 482,
  sym_finally_clause = 483,
  sym_throw_statement = 484,
  sym_selector_expression = 485,
  sym_available_expression = 486,
  sym_range_expression = 487,
  sym_block_literal = 488,
  sym_message_expression = 489,
  sym_va_arg_expression = 490,
  sym_ms_asm_block = 491,
  sym_encode_expression = 492,
  sym_synchronized_statement = 493,
  sym_block_pointer_declarator = 494,
  sym_block_pointer_field_declarator = 495,
  sym_block_pointer_type_declarator = 496,
  sym_abstract_block_pointer_declarator = 497,
  sym_generic_specifier = 498,
  sym_typedefed_specifier = 499,
  sym_array_type_specifier = 500,
  sym_atdef_field = 501,
  sym_protocol_qualifier = 502,
  sym_type_name = 503,
  sym_at_expression = 504,
  sym_dictionary_literal = 505,
  sym_dictionary_pair = 506,
  sym_array_literal = 507,
  sym_method_identifier = 508,
  aux_sym_translation_unit_repeat1 = 509,
  aux_sym_preproc_params_repeat1 = 510,
  aux_sym_preproc_if_repeat1 = 511,
  aux_sym_preproc_if_in_field_declaration_list_repeat1 = 512,
  aux_sym_preproc_argument_list_repeat1 = 513,
  aux_sym__old_style_function_definition_repeat1 = 514,
  aux_sym_declaration_repeat1 = 515,
  aux_sym__type_definition_type_repeat1 = 516,
  aux_sym__type_definition_declarators_repeat1 = 517,
  aux_sym__declaration_specifiers_repeat1 = 518,
  aux_sym_attribute_specifier_repeat1 = 519,
  aux_sym_attribute_repeat1 = 520,
  aux_sym_attribute_declaration_repeat1 = 521,
  aux_sym_declaration_list_repeat1 = 522,
  aux_sym_attributed_field_declarator_repeat1 = 523,
  aux_sym_pointer_declarator_repeat1 = 524,
  aux_sym_function_declarator_repeat1 = 525,
  aux_sym_function_field_declarator_repeat1 = 526,
  aux_sym_array_declarator_repeat1 = 527,
  aux_sym_sized_type_specifier_repeat1 = 528,
  aux_sym_enumerator_list_repeat1 = 529,
  aux_sym_field_declaration_repeat1 = 530,
  aux_sym_parameter_list_repeat1 = 531,
  aux_sym__old_style_parameter_list_repeat1 = 532,
  aux_sym_case_statement_repeat1 = 533,
  aux_sym_generic_expression_repeat1 = 534,
  aux_sym_gnu_asm_expression_repeat1 = 535,
  aux_sym_gnu_asm_output_operand_list_repeat1 = 536,
  aux_sym_gnu_asm_input_operand_list_repeat1 = 537,
  aux_sym_gnu_asm_clobber_list_repeat1 = 538,
  aux_sym_gnu_asm_goto_list_repeat1 = 539,
  aux_sym_argument_list_repeat1 = 540,
  aux_sym_argument_list_repeat2 = 541,
  aux_sym_initializer_list_repeat1 = 542,
  aux_sym_initializer_pair_repeat1 = 543,
  aux_sym_char_literal_repeat1 = 544,
  aux_sym_concatenated_string_repeat1 = 545,
  aux_sym_string_literal_repeat1 = 546,
  aux_sym_availability_repeat1 = 547,
  aux_sym_version_repeat1 = 548,
  aux_sym_module_import_repeat1 = 549,
  aux_sym_preproc_if_in_implementation_definition_repeat1 = 550,
  aux_sym_preproc_if_in_interface_declaration_repeat1 = 551,
  aux_sym_preproc_ifdef_in_enumerator_repeat1 = 552,
  aux_sym_availability_attribute_specifier_repeat1 = 553,
  aux_sym_protocol_forward_declaration_repeat1 = 554,
  aux_sym_class_declaration_repeat1 = 555,
  aux_sym_class_interface_repeat1 = 556,
  aux_sym_class_implementation_repeat1 = 557,
  aux_sym_parameterized_arguments_repeat1 = 558,
  aux_sym_parameterized_arguments_repeat2 = 559,
  aux_sym_generic_arguments_repeat1 = 560,
  aux_sym_instance_variables_repeat1 = 561,
  aux_sym_protocol_declaration_repeat1 = 562,
  aux_sym_property_implementation_repeat1 = 563,
  aux_sym_method_definition_repeat1 = 564,
  aux_sym_method_definition_repeat2 = 565,
  aux_sym_method_type_repeat1 = 566,
  aux_sym_keyword_selector_repeat1 = 567,
  aux_sym_property_attributes_declaration_repeat1 = 568,
  aux_sym_method_declaration_repeat1 = 569,
  aux_sym_method_declaration_repeat2 = 570,
  aux_sym_c_method_parameter_repeat1 = 571,
  aux_sym_struct_declaration_repeat1 = 572,
  aux_sym_struct_declaration_repeat2 = 573,
  aux_sym_try_statement_repeat1 = 574,
  aux_sym_selector_expression_repeat1 = 575,
  aux_sym_selector_expression_repeat2 = 576,
  aux_sym_available_expression_repeat1 = 577,
  aux_sym_message_expression_repeat1 = 578,
  aux_sym_message_expression_repeat2 = 579,
  aux_sym_generic_specifier_repeat1 = 580,
  aux_sym_type_name_repeat1 = 581,
  aux_sym_dictionary_literal_repeat1 = 582,
  aux_sym_method_identifier_repeat1 = 583,
  aux_sym_method_identifier_repeat2 = 584,
  alias_sym_field_identifier = 585,
  alias_sym_statement_identifier = 586,
  alias_sym_type_identifier = 587,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_identifier] = "identifier",
  [aux_sym_preproc_include_token1] = "#include",
  [aux_sym_preproc_include_token2] = "#import",
  [aux_sym_preproc_include_token3] = "preproc_include_token3",
  [aux_sym_preproc_def_token1] = "#define",
  [anon_sym_LPAREN] = "(",
  [anon_sym_DOT_DOT_DOT] = "...",
  [anon_sym_COMMA] = ",",
  [anon_sym_RPAREN] = ")",
  [aux_sym_preproc_if_token1] = "#if",
  [anon_sym_LF] = "\n",
  [aux_sym_preproc_if_token2] = "#endif",
  [aux_sym_preproc_ifdef_token1] = "#ifdef",
  [aux_sym_preproc_ifdef_token2] = "#ifndef",
  [aux_sym_preproc_else_token1] = "#else",
  [aux_sym_preproc_elif_token1] = "#elif",
  [aux_sym_preproc_elifdef_token1] = "#elifdef",
  [aux_sym_preproc_elifdef_token2] = "#elifndef",
  [sym_preproc_arg] = "preproc_arg",
  [sym_preproc_directive] = "preproc_directive",
  [anon_sym_LPAREN2] = "(",
  [anon_sym_defined] = "defined",
  [anon_sym_BANG] = "!",
  [anon_sym_TILDE] = "~",
  [anon_sym_DASH] = "-",
  [anon_sym_PLUS] = "+",
  [anon_sym_STAR] = "*",
  [anon_sym_SLASH] = "/",
  [anon_sym_PERCENT] = "%",
  [anon_sym_PIPE_PIPE] = "||",
  [anon_sym_AMP_AMP] = "&&",
  [anon_sym_PIPE] = "|",
  [anon_sym_CARET] = "^",
  [anon_sym_AMP] = "&",
  [anon_sym_EQ_EQ] = "==",
  [anon_sym_BANG_EQ] = "!=",
  [anon_sym_GT] = ">",
  [anon_sym_GT_EQ] = ">=",
  [anon_sym_LT_EQ] = "<=",
  [anon_sym_LT] = "<",
  [anon_sym_LT_LT] = "<<",
  [anon_sym_GT_GT] = ">>",
  [anon_sym_SEMI] = ";",
  [anon_sym___extension__] = "__extension__",
  [anon_sym_typedef] = "typedef",
  [anon_sym_extern] = "extern",
  [anon_sym___attribute__] = "__attribute__",
  [anon_sym___attribute] = "__attribute",
  [anon_sym_noreturn] = "noreturn",
  [anon_sym_nothrow] = "nothrow",
  [anon_sym_COLON_COLON] = "::",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym___declspec] = "__declspec",
  [anon_sym___based] = "__based",
  [anon_sym___cdecl] = "__cdecl",
  [anon_sym___clrcall] = "__clrcall",
  [anon_sym___stdcall] = "__stdcall",
  [anon_sym___fastcall] = "__fastcall",
  [anon_sym___thiscall] = "__thiscall",
  [anon_sym___vectorcall] = "__vectorcall",
  [sym_ms_restrict_modifier] = "ms_restrict_modifier",
  [sym_ms_unsigned_ptr_modifier] = "ms_unsigned_ptr_modifier",
  [sym_ms_signed_ptr_modifier] = "ms_signed_ptr_modifier",
  [anon_sym__unaligned] = "_unaligned",
  [anon_sym___unaligned] = "__unaligned",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_signed] = "signed",
  [anon_sym_unsigned] = "unsigned",
  [anon_sym_long] = "long",
  [anon_sym_short] = "short",
  [anon_sym_static] = "static",
  [anon_sym_EQ] = "=",
  [anon_sym_ATautoreleasepool] = "@autoreleasepool",
  [anon_sym_auto] = "auto",
  [anon_sym_register] = "register",
  [anon_sym_inline] = "inline",
  [anon_sym___inline] = "__inline",
  [anon_sym___inline__] = "__inline__",
  [anon_sym___forceinline] = "__forceinline",
  [anon_sym_thread_local] = "thread_local",
  [anon_sym___thread] = "__thread",
  [anon_sym_CG_EXTERN] = "CG_EXTERN",
  [anon_sym_CG_INLINE] = "CG_INLINE",
  [anon_sym_FOUNDATION_EXPORT] = "FOUNDATION_EXPORT",
  [anon_sym_FOUNDATION_EXTERN] = "FOUNDATION_EXTERN",
  [anon_sym_FOUNDATION_STATIC_INLINE] = "FOUNDATION_STATIC_INLINE",
  [anon_sym_IBOutlet] = "IBOutlet",
  [anon_sym_IBInspectable] = "IBInspectable",
  [anon_sym_IB_DESIGNABLE] = "IB_DESIGNABLE",
  [anon_sym_NS_INLINE] = "NS_INLINE",
  [anon_sym_NS_VALID_UNTIL_END_OF_SCOPE] = "NS_VALID_UNTIL_END_OF_SCOPE",
  [anon_sym_OBJC_EXPORT] = "OBJC_EXPORT",
  [anon_sym_OBJC_ROOT_CLASS] = "OBJC_ROOT_CLASS",
  [anon_sym_UIKIT_EXTERN] = "UIKIT_EXTERN",
  [anon_sym_const] = "const",
  [anon_sym_constexpr] = "constexpr",
  [anon_sym_volatile] = "volatile",
  [anon_sym_restrict] = "restrict",
  [anon_sym___restrict__] = "__restrict__",
  [anon_sym__Atomic] = "_Atomic",
  [anon_sym__Noreturn] = "_Noreturn",
  [anon_sym__Nonnull] = "_Nonnull",
  [anon_sym_nullable] = "nullable",
  [anon_sym__Complex] = "_Complex",
  [anon_sym__Nullable] = "_Nullable",
  [anon_sym__Nullable_result] = "_Nullable_result",
  [anon_sym__Null_unspecified] = "_Null_unspecified",
  [anon_sym___autoreleasing] = "__autoreleasing",
  [anon_sym___block] = "__block",
  [anon_sym___bridge] = "__bridge",
  [anon_sym___bridge_retained] = "__bridge_retained",
  [anon_sym___bridge_transfer] = "__bridge_transfer",
  [anon_sym___complex] = "__complex",
  [anon_sym___const] = "__const",
  [anon_sym___imag] = "__imag",
  [anon_sym___kindof] = "__kindof",
  [anon_sym___nonnull] = "__nonnull",
  [anon_sym___nullable] = "__nullable",
  [anon_sym___ptrauth_objc_class_ro] = "__ptrauth_objc_class_ro",
  [anon_sym___ptrauth_objc_isa_pointer] = "__ptrauth_objc_isa_pointer",
  [anon_sym___ptrauth_objc_super_pointer] = "__ptrauth_objc_super_pointer",
  [anon_sym___real] = "__real",
  [anon_sym___strong] = "__strong",
  [anon_sym___unsafe_unretained] = "__unsafe_unretained",
  [anon_sym___unused] = "__unused",
  [anon_sym___weak] = "__weak",
  [anon_sym_alignas] = "alignas",
  [anon_sym__Alignas] = "_Alignas",
  [sym_primitive_type] = "primitive_type",
  [anon_sym_enum] = "enum",
  [anon_sym_COLON] = ":",
  [anon_sym_struct] = "struct",
  [anon_sym_union] = "union",
  [anon_sym_if] = "if",
  [anon_sym_else] = "else",
  [anon_sym_switch] = "switch",
  [anon_sym_case] = "case",
  [anon_sym_default] = "default",
  [anon_sym_while] = "while",
  [anon_sym_do] = "do",
  [anon_sym_for] = "for",
  [anon_sym_in] = "in",
  [anon_sym_return] = "return",
  [anon_sym_break] = "break",
  [anon_sym_continue] = "continue",
  [anon_sym_goto] = "goto",
  [anon_sym_QMARK] = "\?",
  [anon_sym_STAR_EQ] = "*=",
  [anon_sym_SLASH_EQ] = "/=",
  [anon_sym_PERCENT_EQ] = "%=",
  [anon_sym_PLUS_EQ] = "+=",
  [anon_sym_DASH_EQ] = "-=",
  [anon_sym_LT_LT_EQ] = "<<=",
  [anon_sym_GT_GT_EQ] = ">>=",
  [anon_sym_AMP_EQ] = "&=",
  [anon_sym_CARET_EQ] = "^=",
  [anon_sym_PIPE_EQ] = "|=",
  [anon_sym_DASH_DASH] = "--",
  [anon_sym_PLUS_PLUS] = "++",
  [anon_sym_sizeof] = "sizeof",
  [anon_sym___alignof__] = "__alignof__",
  [anon_sym___alignof] = "__alignof",
  [anon_sym__alignof] = "_alignof",
  [anon_sym_alignof] = "alignof",
  [anon_sym__Alignof] = "_Alignof",
  [anon_sym_offsetof] = "offsetof",
  [anon_sym__Generic] = "_Generic",
  [anon_sym_asm] = "asm",
  [anon_sym___asm__] = "__asm__",
  [anon_sym___asm] = "__asm",
  [anon_sym___volatile__] = "__volatile__",
  [anon_sym_LT2] = "<",
  [anon_sym_DOT] = ".",
  [anon_sym_DASH_GT] = "->",
  [sym_number_literal] = "number_literal",
  [anon_sym_L_SQUOTE] = "L'",
  [anon_sym_u_SQUOTE] = "u'",
  [anon_sym_U_SQUOTE] = "U'",
  [anon_sym_u8_SQUOTE] = "u8'",
  [anon_sym_SQUOTE] = "'",
  [aux_sym_char_literal_token1] = "character",
  [anon_sym_AT] = "@",
  [anon_sym_DQUOTE] = "\"",
  [anon_sym_L_DQUOTE] = "L\"",
  [anon_sym_u_DQUOTE] = "u\"",
  [anon_sym_U_DQUOTE] = "U\"",
  [anon_sym_u8_DQUOTE] = "u8\"",
  [aux_sym_string_literal_token1] = "string_content",
  [sym_escape_sequence] = "escape_sequence",
  [sym_system_lib_string] = "system_lib_string",
  [sym_true] = "true",
  [sym_false] = "false",
  [anon_sym_NULL] = "NULL",
  [anon_sym_nullptr] = "nullptr",
  [sym_comment] = "comment",
  [anon_sym_objc_bridge_related] = "objc_bridge_related",
  [anon_sym___typeof__] = "__typeof__",
  [anon_sym___typeof] = "__typeof",
  [anon_sym_typeof] = "typeof",
  [anon_sym_availability] = "availability",
  [sym_version_number] = "version_number",
  [anon_sym_ios] = "ios",
  [anon_sym_tvos] = "tvos",
  [anon_sym_macos] = "macos",
  [anon_sym_macosx] = "macosx",
  [anon_sym_watchos] = "watchos",
  [anon_sym_ATimport] = "@import",
  [aux_sym_preproc_undef_token1] = "#undef",
  [anon_sym_POUND] = "#",
  [anon_sym_NS_AUTOMATED_REFCOUNT_UNAVAILABLE] = "NS_AUTOMATED_REFCOUNT_UNAVAILABLE",
  [anon_sym_NS_ROOT_CLASS] = "NS_ROOT_CLASS",
  [anon_sym_NS_UNAVAILABLE] = "NS_UNAVAILABLE",
  [anon_sym_NS_REQUIRES_NIL_TERMINATION] = "NS_REQUIRES_NIL_TERMINATION",
  [anon_sym_CF_RETURNS_RETAINED] = "CF_RETURNS_RETAINED",
  [anon_sym_CF_RETURNS_NOT_RETAINED] = "CF_RETURNS_NOT_RETAINED",
  [anon_sym_DEPRECATED_ATTRIBUTE] = "DEPRECATED_ATTRIBUTE",
  [anon_sym_UI_APPEARANCE_SELECTOR] = "UI_APPEARANCE_SELECTOR",
  [anon_sym_UNAVAILABLE_ATTRIBUTE] = "UNAVAILABLE_ATTRIBUTE",
  [anon_sym_CF_FORMAT_FUNCTION] = "CF_FORMAT_FUNCTION",
  [anon_sym_NS_AVAILABLE] = "NS_AVAILABLE",
  [anon_sym___IOS_AVAILABLE] = "__IOS_AVAILABLE",
  [anon_sym_NS_AVAILABLE_IOS] = "NS_AVAILABLE_IOS",
  [anon_sym_API_AVAILABLE] = "API_AVAILABLE",
  [anon_sym_API_UNAVAILABLE] = "API_UNAVAILABLE",
  [anon_sym_API_DEPRECATED] = "API_DEPRECATED",
  [anon_sym_NS_ENUM_AVAILABLE_IOS] = "NS_ENUM_AVAILABLE_IOS",
  [anon_sym_NS_DEPRECATED_IOS] = "NS_DEPRECATED_IOS",
  [anon_sym_NS_ENUM_DEPRECATED_IOS] = "NS_ENUM_DEPRECATED_IOS",
  [anon_sym_NS_FORMAT_FUNCTION] = "NS_FORMAT_FUNCTION",
  [anon_sym_DEPRECATED_MSG_ATTRIBUTE] = "DEPRECATED_MSG_ATTRIBUTE",
  [anon_sym___deprecated_msg] = "__deprecated_msg",
  [anon_sym___deprecated_enum_msg] = "__deprecated_enum_msg",
  [anon_sym_NS_SWIFT_NAME] = "NS_SWIFT_NAME",
  [anon_sym_NS_SWIFT_UNAVAILABLE] = "NS_SWIFT_UNAVAILABLE",
  [anon_sym_NS_EXTENSION_UNAVAILABLE_IOS] = "NS_EXTENSION_UNAVAILABLE_IOS",
  [anon_sym_NS_CLASS_AVAILABLE_IOS] = "NS_CLASS_AVAILABLE_IOS",
  [anon_sym_NS_CLASS_DEPRECATED_IOS] = "NS_CLASS_DEPRECATED_IOS",
  [anon_sym___OSX_AVAILABLE_STARTING] = "__OSX_AVAILABLE_STARTING",
  [anon_sym_ATprotocol] = "@protocol",
  [anon_sym_class] = "class",
  [anon_sym_ATend] = "@end",
  [anon_sym_ATinterface] = "@interface",
  [anon_sym_ATimplementation] = "@implementation",
  [anon_sym___covariant] = "__covariant",
  [anon_sym___contravariant] = "__contravariant",
  [anon_sym_ATprivate] = "@private",
  [anon_sym_ATprotected] = "@protected",
  [anon_sym_ATpackage] = "@package",
  [anon_sym_ATpublic] = "@public",
  [anon_sym_ATcompatibility_alias] = "@compatibility_alias",
  [anon_sym_AToptional] = "@optional",
  [anon_sym_ATrequired] = "@required",
  [anon_sym_ATsynthesize] = "@synthesize",
  [anon_sym_ATdynamic] = "@dynamic",
  [anon_sym_LPARENclass_RPAREN] = "(class)",
  [anon_sym_ATproperty] = "@property",
  [anon_sym_ATtry] = "@try",
  [anon_sym___try] = "__try",
  [anon_sym_ATcatch] = "@catch",
  [anon_sym___catch] = "__catch",
  [anon_sym_ATfinally] = "@finally",
  [anon_sym___finally] = "__finally",
  [anon_sym_ATthrow] = "@throw",
  [anon_sym_ATselector] = "@selector",
  [aux_sym_selector_expression_token1] = "selector_expression_token1",
  [anon_sym_ATavailable] = "@available",
  [anon_sym___builtin_available] = "__builtin_available",
  [anon_sym_va_arg] = "va_arg",
  [aux_sym_ms_asm_block_token1] = "ms_asm_block_token1",
  [anon_sym_ATencode] = "@encode",
  [anon_sym_ATsynchronized] = "@synchronized",
  [anon_sym_BOOL] = "BOOL",
  [anon_sym_IMP] = "IMP",
  [anon_sym_SEL] = "SEL",
  [anon_sym_Class] = "Class",
  [anon_sym_id] = "id",
  [anon_sym_ATdefs] = "@defs",
  [anon_sym_out] = "out",
  [anon_sym_inout] = "inout",
  [anon_sym_bycopy] = "bycopy",
  [anon_sym_byref] = "byref",
  [anon_sym_oneway] = "oneway",
  [anon_sym_COLON2] = ":",
  [sym_translation_unit] = "translation_unit",
  [sym__top_level_item] = "_top_level_item",
  [sym__block_item] = "_block_item",
  [sym_preproc_include] = "preproc_include",
  [sym_preproc_def] = "preproc_def",
  [sym_preproc_function_def] = "preproc_function_def",
  [sym_preproc_params] = "preproc_params",
  [sym_preproc_call] = "preproc_call",
  [sym_preproc_if] = "preproc_if",
  [sym_preproc_ifdef] = "preproc_ifdef",
  [sym_preproc_else] = "preproc_else",
  [sym_preproc_elif] = "preproc_elif",
  [sym_preproc_elifdef] = "preproc_elifdef",
  [sym_preproc_if_in_field_declaration_list] = "preproc_if",
  [sym_preproc_ifdef_in_field_declaration_list] = "preproc_ifdef",
  [sym_preproc_else_in_field_declaration_list] = "preproc_else",
  [sym_preproc_elif_in_field_declaration_list] = "preproc_elif",
  [sym_preproc_elifdef_in_field_declaration_list] = "preproc_elifdef",
  [sym__preproc_expression] = "_preproc_expression",
  [sym_preproc_parenthesized_expression] = "parenthesized_expression",
  [sym_preproc_defined] = "preproc_defined",
  [sym_preproc_unary_expression] = "unary_expression",
  [sym_preproc_call_expression] = "call_expression",
  [sym_preproc_argument_list] = "argument_list",
  [sym_preproc_binary_expression] = "binary_expression",
  [sym_function_definition] = "function_definition",
  [sym__old_style_function_definition] = "function_definition",
  [sym_declaration] = "declaration",
  [sym_type_definition] = "type_definition",
  [sym__type_definition_type] = "_type_definition_type",
  [sym__type_definition_declarators] = "_type_definition_declarators",
  [sym__declaration_modifiers] = "_declaration_modifiers",
  [sym__declaration_specifiers] = "_declaration_specifiers",
  [sym_linkage_specification] = "linkage_specification",
  [sym_attribute_specifier] = "attribute_specifier",
  [sym_attribute] = "attribute",
  [sym_attribute_declaration] = "attribute_declaration",
  [sym_ms_declspec_modifier] = "ms_declspec_modifier",
  [sym_ms_based_modifier] = "ms_based_modifier",
  [sym_ms_call_modifier] = "ms_call_modifier",
  [sym_ms_unaligned_ptr_modifier] = "ms_unaligned_ptr_modifier",
  [sym_ms_pointer_modifier] = "ms_pointer_modifier",
  [sym_declaration_list] = "declaration_list",
  [sym__declarator] = "_declarator",
  [sym__field_declarator] = "_field_declarator",
  [sym__type_declarator] = "_type_declarator",
  [sym__abstract_declarator] = "_abstract_declarator",
  [sym_parenthesized_declarator] = "parenthesized_declarator",
  [sym_parenthesized_field_declarator] = "parenthesized_declarator",
  [sym_parenthesized_type_declarator] = "parenthesized_declarator",
  [sym_abstract_parenthesized_declarator] = "abstract_parenthesized_declarator",
  [sym_attributed_field_declarator] = "attributed_declarator",
  [sym_pointer_declarator] = "pointer_declarator",
  [sym_pointer_field_declarator] = "pointer_declarator",
  [sym_pointer_type_declarator] = "pointer_declarator",
  [sym_abstract_pointer_declarator] = "abstract_pointer_declarator",
  [sym_function_declarator] = "function_declarator",
  [sym_function_field_declarator] = "function_declarator",
  [sym_function_type_declarator] = "function_declarator",
  [sym_abstract_function_declarator] = "abstract_function_declarator",
  [sym__old_style_function_declarator] = "function_declarator",
  [sym_array_declarator] = "array_declarator",
  [sym_array_field_declarator] = "array_declarator",
  [sym_array_type_declarator] = "array_declarator",
  [sym_abstract_array_declarator] = "abstract_array_declarator",
  [sym_init_declarator] = "init_declarator",
  [sym_compound_statement] = "compound_statement",
  [sym_storage_class_specifier] = "storage_class_specifier",
  [sym_type_qualifier] = "type_qualifier",
  [sym_alignas_qualifier] = "alignas_qualifier",
  [sym_type_specifier] = "type_specifier",
  [sym_sized_type_specifier] = "sized_type_specifier",
  [sym_enum_specifier] = "enum_specifier",
  [sym_enumerator_list] = "enumerator_list",
  [sym_struct_specifier] = "struct_specifier",
  [sym_union_specifier] = "union_specifier",
  [sym_field_declaration_list] = "field_declaration_list",
  [sym__field_declaration_list_item] = "_field_declaration_list_item",
  [sym_field_declaration] = "field_declaration",
  [sym_bitfield_clause] = "bitfield_clause",
  [sym_enumerator] = "enumerator",
  [sym_variadic_parameter] = "variadic_parameter",
  [sym_parameter_list] = "parameter_list",
  [sym__old_style_parameter_list] = "parameter_list",
  [sym_parameter_declaration] = "parameter_declaration",
  [sym_attributed_statement] = "attributed_statement",
  [sym_statement] = "statement",
  [sym__top_level_statement] = "_top_level_statement",
  [sym_labeled_statement] = "labeled_statement",
  [sym__top_level_expression_statement] = "expression_statement",
  [sym_expression_statement] = "expression_statement",
  [sym_if_statement] = "if_statement",
  [sym_else_clause] = "else_clause",
  [sym_switch_statement] = "switch_statement",
  [sym_case_statement] = "case_statement",
  [sym_while_statement] = "while_statement",
  [sym_do_statement] = "do_statement",
  [sym_for_statement] = "for_statement",
  [sym__for_statement_body] = "_for_statement_body",
  [sym_return_statement] = "return_statement",
  [sym_break_statement] = "break_statement",
  [sym_continue_statement] = "continue_statement",
  [sym_goto_statement] = "goto_statement",
  [sym_expression] = "expression",
  [sym__string] = "_string",
  [sym_comma_expression] = "comma_expression",
  [sym_conditional_expression] = "conditional_expression",
  [sym_assignment_expression] = "assignment_expression",
  [sym_pointer_expression] = "pointer_expression",
  [sym_unary_expression] = "unary_expression",
  [sym_binary_expression] = "binary_expression",
  [sym_update_expression] = "update_expression",
  [sym_cast_expression] = "cast_expression",
  [sym_type_descriptor] = "type_descriptor",
  [sym_sizeof_expression] = "sizeof_expression",
  [sym_alignof_expression] = "alignof_expression",
  [sym_offsetof_expression] = "offsetof_expression",
  [sym_generic_expression] = "generic_expression",
  [sym_subscript_expression] = "subscript_expression",
  [sym_call_expression] = "call_expression",
  [sym_gnu_asm_expression] = "gnu_asm_expression",
  [sym_gnu_asm_qualifier] = "gnu_asm_qualifier",
  [sym_gnu_asm_output_operand_list] = "gnu_asm_output_operand_list",
  [sym_gnu_asm_output_operand] = "gnu_asm_output_operand",
  [sym_gnu_asm_input_operand_list] = "gnu_asm_input_operand_list",
  [sym_gnu_asm_input_operand] = "gnu_asm_input_operand",
  [sym_gnu_asm_clobber_list] = "gnu_asm_clobber_list",
  [sym_gnu_asm_goto_list] = "gnu_asm_goto_list",
  [sym_extension_expression] = "extension_expression",
  [sym_argument_list] = "argument_list",
  [sym_field_expression] = "field_expression",
  [sym_compound_literal_expression] = "compound_literal_expression",
  [sym_parenthesized_expression] = "parenthesized_expression",
  [sym_initializer_list] = "initializer_list",
  [sym_initializer_pair] = "initializer_pair",
  [sym_subscript_designator] = "subscript_designator",
  [sym_subscript_range_designator] = "subscript_range_designator",
  [sym_field_designator] = "field_designator",
  [sym_char_literal] = "char_literal",
  [sym_concatenated_string] = "concatenated_string",
  [sym_string_literal] = "string_literal",
  [sym_null] = "null",
  [sym__empty_declaration] = "_empty_declaration",
  [sym_macro_type_specifier] = "macro_type_specifier",
  [sym_objc_bridge] = "objc_bridge",
  [sym_typeof_specifier] = "typeof_specifier",
  [sym_availability] = "availability",
  [sym_version] = "version",
  [sym_platform] = "platform",
  [sym_module_import] = "module_import",
  [sym_preproc_if_in_implementation_definition] = "preproc_if",
  [sym_preproc_else_in_implementation_definition] = "preproc_else",
  [sym_preproc_elif_in_implementation_definition] = "preproc_elif",
  [sym_preproc_if_in_interface_declaration] = "preproc_if",
  [sym_preproc_else_in_interface_declaration] = "preproc_else",
  [sym_preproc_elif_in_interface_declaration] = "preproc_elif",
  [sym_preproc_ifdef_in_enumerator] = "preproc_ifdef",
  [sym_preproc_else_in_enumerator] = "preproc_else",
  [sym_preproc_elif_in_enumerator] = "preproc_elif",
  [sym_preproc_undef] = "preproc_undef",
  [sym_preproc_linemarker] = "preproc_linemarker",
  [sym_availability_attribute_specifier] = "availability_attribute_specifier",
  [sym_protocol_forward_declaration] = "protocol_forward_declaration",
  [sym_class_declaration] = "class_declaration",
  [sym_class_interface] = "class_interface",
  [sym__class_interface_header] = "_class_interface_header",
  [sym__type_params] = "_type_params",
  [sym__class_interface_inheritance] = "_class_interface_inheritance",
  [sym_class_implementation] = "class_implementation",
  [sym__class_implementation_header] = "_class_implementation_header",
  [sym__class_implementation_inheritance] = "_class_implementation_inheritance",
  [sym_protocol_reference_list] = "protocol_reference_list",
  [sym_parameterized_arguments] = "parameterized_arguments",
  [sym_generic_arguments] = "generic_arguments",
  [sym_instance_variables] = "instance_variables",
  [sym_instance_variable] = "instance_variable",
  [sym_visibility_specification] = "visibility_specification",
  [sym_protocol_declaration] = "protocol_declaration",
  [sym_compatibility_alias_declaration] = "compatibility_alias_declaration",
  [sym_qualified_protocol_interface_declaration] = "qualified_protocol_interface_declaration",
  [sym_implementation_definition] = "implementation_definition",
  [sym_property_implementation] = "property_implementation",
  [sym_method_definition] = "method_definition",
  [sym_method_type] = "method_type",
  [sym_keyword_declarator] = "keyword_declarator",
  [sym_property_declaration] = "property_declaration",
  [sym_property_attributes_declaration] = "property_attributes_declaration",
  [sym_property_attribute] = "property_attribute",
  [sym_method_declaration] = "method_declaration",
  [sym_method_parameter] = "method_parameter",
  [sym_c_method_parameter] = "method_parameter",
  [sym_struct_declaration] = "struct_declaration",
  [sym_atomic_declaration] = "atomic_declaration",
  [sym_specifier_qualifier] = "specifier_qualifier",
  [sym_struct_declarator] = "struct_declarator",
  [sym_try_statement] = "try_statement",
  [sym_catch_clause] = "catch_clause",
  [sym_finally_clause] = "finally_clause",
  [sym_throw_statement] = "throw_statement",
  [sym_selector_expression] = "selector_expression",
  [sym_available_expression] = "available_expression",
  [sym_range_expression] = "range_expression",
  [sym_block_literal] = "block_literal",
  [sym_message_expression] = "message_expression",
  [sym_va_arg_expression] = "va_arg_expression",
  [sym_ms_asm_block] = "ms_asm_block",
  [sym_encode_expression] = "encode_expression",
  [sym_synchronized_statement] = "synchronized_statement",
  [sym_block_pointer_declarator] = "block_pointer_declarator",
  [sym_block_pointer_field_declarator] = "block_pointer_declarator",
  [sym_block_pointer_type_declarator] = "block_pointer_declarator",
  [sym_abstract_block_pointer_declarator] = "abstract_block_pointer_declarator",
  [sym_generic_specifier] = "generic_specifier",
  [sym_typedefed_specifier] = "typedefed_specifier",
  [sym_array_type_specifier] = "array_type_specifier",
  [sym_atdef_field] = "atdef_field",
  [sym_protocol_qualifier] = "protocol_qualifier",
  [sym_type_name] = "type_name",
  [sym_at_expression] = "at_expression",
  [sym_dictionary_literal] = "dictionary_literal",
  [sym_dictionary_pair] = "dictionary_pair",
  [sym_array_literal] = "array_literal",
  [sym_method_identifier] = "method_identifier",
  [aux_sym_translation_unit_repeat1] = "translation_unit_repeat1",
  [aux_sym_preproc_params_repeat1] = "preproc_params_repeat1",
  [aux_sym_preproc_if_repeat1] = "preproc_if_repeat1",
  [aux_sym_preproc_if_in_field_declaration_list_repeat1] = "preproc_if_in_field_declaration_list_repeat1",
  [aux_sym_preproc_argument_list_repeat1] = "preproc_argument_list_repeat1",
  [aux_sym__old_style_function_definition_repeat1] = "_old_style_function_definition_repeat1",
  [aux_sym_declaration_repeat1] = "declaration_repeat1",
  [aux_sym__type_definition_type_repeat1] = "_type_definition_type_repeat1",
  [aux_sym__type_definition_declarators_repeat1] = "_type_definition_declarators_repeat1",
  [aux_sym__declaration_specifiers_repeat1] = "_declaration_specifiers_repeat1",
  [aux_sym_attribute_specifier_repeat1] = "attribute_specifier_repeat1",
  [aux_sym_attribute_repeat1] = "attribute_repeat1",
  [aux_sym_attribute_declaration_repeat1] = "attribute_declaration_repeat1",
  [aux_sym_declaration_list_repeat1] = "declaration_list_repeat1",
  [aux_sym_attributed_field_declarator_repeat1] = "attributed_field_declarator_repeat1",
  [aux_sym_pointer_declarator_repeat1] = "pointer_declarator_repeat1",
  [aux_sym_function_declarator_repeat1] = "function_declarator_repeat1",
  [aux_sym_function_field_declarator_repeat1] = "function_field_declarator_repeat1",
  [aux_sym_array_declarator_repeat1] = "array_declarator_repeat1",
  [aux_sym_sized_type_specifier_repeat1] = "sized_type_specifier_repeat1",
  [aux_sym_enumerator_list_repeat1] = "enumerator_list_repeat1",
  [aux_sym_field_declaration_repeat1] = "field_declaration_repeat1",
  [aux_sym_parameter_list_repeat1] = "parameter_list_repeat1",
  [aux_sym__old_style_parameter_list_repeat1] = "_old_style_parameter_list_repeat1",
  [aux_sym_case_statement_repeat1] = "case_statement_repeat1",
  [aux_sym_generic_expression_repeat1] = "generic_expression_repeat1",
  [aux_sym_gnu_asm_expression_repeat1] = "gnu_asm_expression_repeat1",
  [aux_sym_gnu_asm_output_operand_list_repeat1] = "gnu_asm_output_operand_list_repeat1",
  [aux_sym_gnu_asm_input_operand_list_repeat1] = "gnu_asm_input_operand_list_repeat1",
  [aux_sym_gnu_asm_clobber_list_repeat1] = "gnu_asm_clobber_list_repeat1",
  [aux_sym_gnu_asm_goto_list_repeat1] = "gnu_asm_goto_list_repeat1",
  [aux_sym_argument_list_repeat1] = "argument_list_repeat1",
  [aux_sym_argument_list_repeat2] = "argument_list_repeat2",
  [aux_sym_initializer_list_repeat1] = "initializer_list_repeat1",
  [aux_sym_initializer_pair_repeat1] = "initializer_pair_repeat1",
  [aux_sym_char_literal_repeat1] = "char_literal_repeat1",
  [aux_sym_concatenated_string_repeat1] = "concatenated_string_repeat1",
  [aux_sym_string_literal_repeat1] = "string_literal_repeat1",
  [aux_sym_availability_repeat1] = "availability_repeat1",
  [aux_sym_version_repeat1] = "version_repeat1",
  [aux_sym_module_import_repeat1] = "module_import_repeat1",
  [aux_sym_preproc_if_in_implementation_definition_repeat1] = "preproc_if_in_implementation_definition_repeat1",
  [aux_sym_preproc_if_in_interface_declaration_repeat1] = "preproc_if_in_interface_declaration_repeat1",
  [aux_sym_preproc_ifdef_in_enumerator_repeat1] = "preproc_ifdef_in_enumerator_repeat1",
  [aux_sym_availability_attribute_specifier_repeat1] = "availability_attribute_specifier_repeat1",
  [aux_sym_protocol_forward_declaration_repeat1] = "protocol_forward_declaration_repeat1",
  [aux_sym_class_declaration_repeat1] = "class_declaration_repeat1",
  [aux_sym_class_interface_repeat1] = "class_interface_repeat1",
  [aux_sym_class_implementation_repeat1] = "class_implementation_repeat1",
  [aux_sym_parameterized_arguments_repeat1] = "parameterized_arguments_repeat1",
  [aux_sym_parameterized_arguments_repeat2] = "parameterized_arguments_repeat2",
  [aux_sym_generic_arguments_repeat1] = "generic_arguments_repeat1",
  [aux_sym_instance_variables_repeat1] = "instance_variables_repeat1",
  [aux_sym_protocol_declaration_repeat1] = "protocol_declaration_repeat1",
  [aux_sym_property_implementation_repeat1] = "property_implementation_repeat1",
  [aux_sym_method_definition_repeat1] = "method_definition_repeat1",
  [aux_sym_method_definition_repeat2] = "method_definition_repeat2",
  [aux_sym_method_type_repeat1] = "method_type_repeat1",
  [aux_sym_keyword_selector_repeat1] = "keyword_selector_repeat1",
  [aux_sym_property_attributes_declaration_repeat1] = "property_attributes_declaration_repeat1",
  [aux_sym_method_declaration_repeat1] = "method_declaration_repeat1",
  [aux_sym_method_declaration_repeat2] = "method_declaration_repeat2",
  [aux_sym_c_method_parameter_repeat1] = "c_method_parameter_repeat1",
  [aux_sym_struct_declaration_repeat1] = "struct_declaration_repeat1",
  [aux_sym_struct_declaration_repeat2] = "struct_declaration_repeat2",
  [aux_sym_try_statement_repeat1] = "try_statement_repeat1",
  [aux_sym_selector_expression_repeat1] = "selector_expression_repeat1",
  [aux_sym_selector_expression_repeat2] = "selector_expression_repeat2",
  [aux_sym_available_expression_repeat1] = "available_expression_repeat1",
  [aux_sym_message_expression_repeat1] = "message_expression_repeat1",
  [aux_sym_message_expression_repeat2] = "message_expression_repeat2",
  [aux_sym_generic_specifier_repeat1] = "generic_specifier_repeat1",
  [aux_sym_type_name_repeat1] = "type_name_repeat1",
  [aux_sym_dictionary_literal_repeat1] = "dictionary_literal_repeat1",
  [aux_sym_method_identifier_repeat1] = "method_identifier_repeat1",
  [aux_sym_method_identifier_repeat2] = "method_identifier_repeat2",
  [alias_sym_field_identifier] = "field_identifier",
  [alias_sym_statement_identifier] = "statement_identifier",
  [alias_sym_type_identifier] = "type_identifier",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_identifier] = sym_identifier,
  [aux_sym_preproc_include_token1] = aux_sym_preproc_include_token1,
  [aux_sym_preproc_include_token2] = aux_sym_preproc_include_token2,
  [aux_sym_preproc_include_token3] = aux_sym_preproc_include_token3,
  [aux_sym_preproc_def_token1] = aux_sym_preproc_def_token1,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_DOT_DOT_DOT] = anon_sym_DOT_DOT_DOT,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [aux_sym_preproc_if_token1] = aux_sym_preproc_if_token1,
  [anon_sym_LF] = anon_sym_LF,
  [aux_sym_preproc_if_token2] = aux_sym_preproc_if_token2,
  [aux_sym_preproc_ifdef_token1] = aux_sym_preproc_ifdef_token1,
  [aux_sym_preproc_ifdef_token2] = aux_sym_preproc_ifdef_token2,
  [aux_sym_preproc_else_token1] = aux_sym_preproc_else_token1,
  [aux_sym_preproc_elif_token1] = aux_sym_preproc_elif_token1,
  [aux_sym_preproc_elifdef_token1] = aux_sym_preproc_elifdef_token1,
  [aux_sym_preproc_elifdef_token2] = aux_sym_preproc_elifdef_token2,
  [sym_preproc_arg] = sym_preproc_arg,
  [sym_preproc_directive] = sym_preproc_directive,
  [anon_sym_LPAREN2] = anon_sym_LPAREN,
  [anon_sym_defined] = anon_sym_defined,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_TILDE] = anon_sym_TILDE,
  [anon_sym_DASH] = anon_sym_DASH,
  [anon_sym_PLUS] = anon_sym_PLUS,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [anon_sym_PERCENT] = anon_sym_PERCENT,
  [anon_sym_PIPE_PIPE] = anon_sym_PIPE_PIPE,
  [anon_sym_AMP_AMP] = anon_sym_AMP_AMP,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_CARET] = anon_sym_CARET,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
  [anon_sym_BANG_EQ] = anon_sym_BANG_EQ,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_GT_EQ] = anon_sym_GT_EQ,
  [anon_sym_LT_EQ] = anon_sym_LT_EQ,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_LT_LT] = anon_sym_LT_LT,
  [anon_sym_GT_GT] = anon_sym_GT_GT,
  [anon_sym_SEMI] = anon_sym_SEMI,
  [anon_sym___extension__] = anon_sym___extension__,
  [anon_sym_typedef] = anon_sym_typedef,
  [anon_sym_extern] = anon_sym_extern,
  [anon_sym___attribute__] = anon_sym___attribute__,
  [anon_sym___attribute] = anon_sym___attribute,
  [anon_sym_noreturn] = anon_sym_noreturn,
  [anon_sym_nothrow] = anon_sym_nothrow,
  [anon_sym_COLON_COLON] = anon_sym_COLON_COLON,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym___declspec] = anon_sym___declspec,
  [anon_sym___based] = anon_sym___based,
  [anon_sym___cdecl] = anon_sym___cdecl,
  [anon_sym___clrcall] = anon_sym___clrcall,
  [anon_sym___stdcall] = anon_sym___stdcall,
  [anon_sym___fastcall] = anon_sym___fastcall,
  [anon_sym___thiscall] = anon_sym___thiscall,
  [anon_sym___vectorcall] = anon_sym___vectorcall,
  [sym_ms_restrict_modifier] = sym_ms_restrict_modifier,
  [sym_ms_unsigned_ptr_modifier] = sym_ms_unsigned_ptr_modifier,
  [sym_ms_signed_ptr_modifier] = sym_ms_signed_ptr_modifier,
  [anon_sym__unaligned] = anon_sym__unaligned,
  [anon_sym___unaligned] = anon_sym___unaligned,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_signed] = anon_sym_signed,
  [anon_sym_unsigned] = anon_sym_unsigned,
  [anon_sym_long] = anon_sym_long,
  [anon_sym_short] = anon_sym_short,
  [anon_sym_static] = anon_sym_static,
  [anon_sym_EQ] = anon_sym_EQ,
  [anon_sym_ATautoreleasepool] = anon_sym_ATautoreleasepool,
  [anon_sym_auto] = anon_sym_auto,
  [anon_sym_register] = anon_sym_register,
  [anon_sym_inline] = anon_sym_inline,
  [anon_sym___inline] = anon_sym___inline,
  [anon_sym___inline__] = anon_sym___inline__,
  [anon_sym___forceinline] = anon_sym___forceinline,
  [anon_sym_thread_local] = anon_sym_thread_local,
  [anon_sym___thread] = anon_sym___thread,
  [anon_sym_CG_EXTERN] = anon_sym_CG_EXTERN,
  [anon_sym_CG_INLINE] = anon_sym_CG_INLINE,
  [anon_sym_FOUNDATION_EXPORT] = anon_sym_FOUNDATION_EXPORT,
  [anon_sym_FOUNDATION_EXTERN] = anon_sym_FOUNDATION_EXTERN,
  [anon_sym_FOUNDATION_STATIC_INLINE] = anon_sym_FOUNDATION_STATIC_INLINE,
  [anon_sym_IBOutlet] = anon_sym_IBOutlet,
  [anon_sym_IBInspectable] = anon_sym_IBInspectable,
  [anon_sym_IB_DESIGNABLE] = anon_sym_IB_DESIGNABLE,
  [anon_sym_NS_INLINE] = anon_sym_NS_INLINE,
  [anon_sym_NS_VALID_UNTIL_END_OF_SCOPE] = anon_sym_NS_VALID_UNTIL_END_OF_SCOPE,
  [anon_sym_OBJC_EXPORT] = anon_sym_OBJC_EXPORT,
  [anon_sym_OBJC_ROOT_CLASS] = anon_sym_OBJC_ROOT_CLASS,
  [anon_sym_UIKIT_EXTERN] = anon_sym_UIKIT_EXTERN,
  [anon_sym_const] = anon_sym_const,
  [anon_sym_constexpr] = anon_sym_constexpr,
  [anon_sym_volatile] = anon_sym_volatile,
  [anon_sym_restrict] = anon_sym_restrict,
  [anon_sym___restrict__] = anon_sym___restrict__,
  [anon_sym__Atomic] = anon_sym__Atomic,
  [anon_sym__Noreturn] = anon_sym__Noreturn,
  [anon_sym__Nonnull] = anon_sym__Nonnull,
  [anon_sym_nullable] = anon_sym_nullable,
  [anon_sym__Complex] = anon_sym__Complex,
  [anon_sym__Nullable] = anon_sym__Nullable,
  [anon_sym__Nullable_result] = anon_sym__Nullable_result,
  [anon_sym__Null_unspecified] = anon_sym__Null_unspecified,
  [anon_sym___autoreleasing] = anon_sym___autoreleasing,
  [anon_sym___block] = anon_sym___block,
  [anon_sym___bridge] = anon_sym___bridge,
  [anon_sym___bridge_retained] = anon_sym___bridge_retained,
  [anon_sym___bridge_transfer] = anon_sym___bridge_transfer,
  [anon_sym___complex] = anon_sym___complex,
  [anon_sym___const] = anon_sym___const,
  [anon_sym___imag] = anon_sym___imag,
  [anon_sym___kindof] = anon_sym___kindof,
  [anon_sym___nonnull] = anon_sym___nonnull,
  [anon_sym___nullable] = anon_sym___nullable,
  [anon_sym___ptrauth_objc_class_ro] = anon_sym___ptrauth_objc_class_ro,
  [anon_sym___ptrauth_objc_isa_pointer] = anon_sym___ptrauth_objc_isa_pointer,
  [anon_sym___ptrauth_objc_super_pointer] = anon_sym___ptrauth_objc_super_pointer,
  [anon_sym___real] = anon_sym___real,
  [anon_sym___strong] = anon_sym___strong,
  [anon_sym___unsafe_unretained] = anon_sym___unsafe_unretained,
  [anon_sym___unused] = anon_sym___unused,
  [anon_sym___weak] = anon_sym___weak,
  [anon_sym_alignas] = anon_sym_alignas,
  [anon_sym__Alignas] = anon_sym__Alignas,
  [sym_primitive_type] = sym_primitive_type,
  [anon_sym_enum] = anon_sym_enum,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_struct] = anon_sym_struct,
  [anon_sym_union] = anon_sym_union,
  [anon_sym_if] = anon_sym_if,
  [anon_sym_else] = anon_sym_else,
  [anon_sym_switch] = anon_sym_switch,
  [anon_sym_case] = anon_sym_case,
  [anon_sym_default] = anon_sym_default,
  [anon_sym_while] = anon_sym_while,
  [anon_sym_do] = anon_sym_do,
  [anon_sym_for] = anon_sym_for,
  [anon_sym_in] = anon_sym_in,
  [anon_sym_return] = anon_sym_return,
  [anon_sym_break] = anon_sym_break,
  [anon_sym_continue] = anon_sym_continue,
  [anon_sym_goto] = anon_sym_goto,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_STAR_EQ] = anon_sym_STAR_EQ,
  [anon_sym_SLASH_EQ] = anon_sym_SLASH_EQ,
  [anon_sym_PERCENT_EQ] = anon_sym_PERCENT_EQ,
  [anon_sym_PLUS_EQ] = anon_sym_PLUS_EQ,
  [anon_sym_DASH_EQ] = anon_sym_DASH_EQ,
  [anon_sym_LT_LT_EQ] = anon_sym_LT_LT_EQ,
  [anon_sym_GT_GT_EQ] = anon_sym_GT_GT_EQ,
  [anon_sym_AMP_EQ] = anon_sym_AMP_EQ,
  [anon_sym_CARET_EQ] = anon_sym_CARET_EQ,
  [anon_sym_PIPE_EQ] = anon_sym_PIPE_EQ,
  [anon_sym_DASH_DASH] = anon_sym_DASH_DASH,
  [anon_sym_PLUS_PLUS] = anon_sym_PLUS_PLUS,
  [anon_sym_sizeof] = anon_sym_sizeof,
  [anon_sym___alignof__] = anon_sym___alignof__,
  [anon_sym___alignof] = anon_sym___alignof,
  [anon_sym__alignof] = anon_sym__alignof,
  [anon_sym_alignof] = anon_sym_alignof,
  [anon_sym__Alignof] = anon_sym__Alignof,
  [anon_sym_offsetof] = anon_sym_offsetof,
  [anon_sym__Generic] = anon_sym__Generic,
  [anon_sym_asm] = anon_sym_asm,
  [anon_sym___asm__] = anon_sym___asm__,
  [anon_sym___asm] = anon_sym___asm,
  [anon_sym___volatile__] = anon_sym___volatile__,
  [anon_sym_LT2] = anon_sym_LT,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_DASH_GT] = anon_sym_DASH_GT,
  [sym_number_literal] = sym_number_literal,
  [anon_sym_L_SQUOTE] = anon_sym_L_SQUOTE,
  [anon_sym_u_SQUOTE] = anon_sym_u_SQUOTE,
  [anon_sym_U_SQUOTE] = anon_sym_U_SQUOTE,
  [anon_sym_u8_SQUOTE] = anon_sym_u8_SQUOTE,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [aux_sym_char_literal_token1] = aux_sym_char_literal_token1,
  [anon_sym_AT] = anon_sym_AT,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [anon_sym_L_DQUOTE] = anon_sym_L_DQUOTE,
  [anon_sym_u_DQUOTE] = anon_sym_u_DQUOTE,
  [anon_sym_U_DQUOTE] = anon_sym_U_DQUOTE,
  [anon_sym_u8_DQUOTE] = anon_sym_u8_DQUOTE,
  [aux_sym_string_literal_token1] = aux_sym_string_literal_token1,
  [sym_escape_sequence] = sym_escape_sequence,
  [sym_system_lib_string] = sym_system_lib_string,
  [sym_true] = sym_true,
  [sym_false] = sym_false,
  [anon_sym_NULL] = anon_sym_NULL,
  [anon_sym_nullptr] = anon_sym_nullptr,
  [sym_comment] = sym_comment,
  [anon_sym_objc_bridge_related] = anon_sym_objc_bridge_related,
  [anon_sym___typeof__] = anon_sym___typeof__,
  [anon_sym___typeof] = anon_sym___typeof,
  [anon_sym_typeof] = anon_sym_typeof,
  [anon_sym_availability] = anon_sym_availability,
  [sym_version_number] = sym_version_number,
  [anon_sym_ios] = anon_sym_ios,
  [anon_sym_tvos] = anon_sym_tvos,
  [anon_sym_macos] = anon_sym_macos,
  [anon_sym_macosx] = anon_sym_macosx,
  [anon_sym_watchos] = anon_sym_watchos,
  [anon_sym_ATimport] = anon_sym_ATimport,
  [aux_sym_preproc_undef_token1] = aux_sym_preproc_undef_token1,
  [anon_sym_POUND] = anon_sym_POUND,
  [anon_sym_NS_AUTOMATED_REFCOUNT_UNAVAILABLE] = anon_sym_NS_AUTOMATED_REFCOUNT_UNAVAILABLE,
  [anon_sym_NS_ROOT_CLASS] = anon_sym_NS_ROOT_CLASS,
  [anon_sym_NS_UNAVAILABLE] = anon_sym_NS_UNAVAILABLE,
  [anon_sym_NS_REQUIRES_NIL_TERMINATION] = anon_sym_NS_REQUIRES_NIL_TERMINATION,
  [anon_sym_CF_RETURNS_RETAINED] = anon_sym_CF_RETURNS_RETAINED,
  [anon_sym_CF_RETURNS_NOT_RETAINED] = anon_sym_CF_RETURNS_NOT_RETAINED,
  [anon_sym_DEPRECATED_ATTRIBUTE] = anon_sym_DEPRECATED_ATTRIBUTE,
  [anon_sym_UI_APPEARANCE_SELECTOR] = anon_sym_UI_APPEARANCE_SELECTOR,
  [anon_sym_UNAVAILABLE_ATTRIBUTE] = anon_sym_UNAVAILABLE_ATTRIBUTE,
  [anon_sym_CF_FORMAT_FUNCTION] = anon_sym_CF_FORMAT_FUNCTION,
  [anon_sym_NS_AVAILABLE] = anon_sym_NS_AVAILABLE,
  [anon_sym___IOS_AVAILABLE] = anon_sym___IOS_AVAILABLE,
  [anon_sym_NS_AVAILABLE_IOS] = anon_sym_NS_AVAILABLE_IOS,
  [anon_sym_API_AVAILABLE] = anon_sym_API_AVAILABLE,
  [anon_sym_API_UNAVAILABLE] = anon_sym_API_UNAVAILABLE,
  [anon_sym_API_DEPRECATED] = anon_sym_API_DEPRECATED,
  [anon_sym_NS_ENUM_AVAILABLE_IOS] = anon_sym_NS_ENUM_AVAILABLE_IOS,
  [anon_sym_NS_DEPRECATED_IOS] = anon_sym_NS_DEPRECATED_IOS,
  [anon_sym_NS_ENUM_DEPRECATED_IOS] = anon_sym_NS_ENUM_DEPRECATED_IOS,
  [anon_sym_NS_FORMAT_FUNCTION] = anon_sym_NS_FORMAT_FUNCTION,
  [anon_sym_DEPRECATED_MSG_ATTRIBUTE] = anon_sym_DEPRECATED_MSG_ATTRIBUTE,
  [anon_sym___deprecated_msg] = anon_sym___deprecated_msg,
  [anon_sym___deprecated_enum_msg] = anon_sym___deprecated_enum_msg,
  [anon_sym_NS_SWIFT_NAME] = anon_sym_NS_SWIFT_NAME,
  [anon_sym_NS_SWIFT_UNAVAILABLE] = anon_sym_NS_SWIFT_UNAVAILABLE,
  [anon_sym_NS_EXTENSION_UNAVAILABLE_IOS] = anon_sym_NS_EXTENSION_UNAVAILABLE_IOS,
  [anon_sym_NS_CLASS_AVAILABLE_IOS] = anon_sym_NS_CLASS_AVAILABLE_IOS,
  [anon_sym_NS_CLASS_DEPRECATED_IOS] = anon_sym_NS_CLASS_DEPRECATED_IOS,
  [anon_sym___OSX_AVAILABLE_STARTING] = anon_sym___OSX_AVAILABLE_STARTING,
  [anon_sym_ATprotocol] = anon_sym_ATprotocol,
  [anon_sym_class] = anon_sym_class,
  [anon_sym_ATend] = anon_sym_ATend,
  [anon_sym_ATinterface] = anon_sym_ATinterface,
  [anon_sym_ATimplementation] = anon_sym_ATimplementation,
  [anon_sym___covariant] = anon_sym___covariant,
  [anon_sym___contravariant] = anon_sym___contravariant,
  [anon_sym_ATprivate] = anon_sym_ATprivate,
  [anon_sym_ATprotected] = anon_sym_ATprotected,
  [anon_sym_ATpackage] = anon_sym_ATpackage,
  [anon_sym_ATpublic] = anon_sym_ATpublic,
  [anon_sym_ATcompatibility_alias] = anon_sym_ATcompatibility_alias,
  [anon_sym_AToptional] = anon_sym_AToptional,
  [anon_sym_ATrequired] = anon_sym_ATrequired,
  [anon_sym_ATsynthesize] = anon_sym_ATsynthesize,
  [anon_sym_ATdynamic] = anon_sym_ATdynamic,
  [anon_sym_LPARENclass_RPAREN] = anon_sym_LPARENclass_RPAREN,
  [anon_sym_ATproperty] = anon_sym_ATproperty,
  [anon_sym_ATtry] = anon_sym_ATtry,
  [anon_sym___try] = anon_sym___try,
  [anon_sym_ATcatch] = anon_sym_ATcatch,
  [anon_sym___catch] = anon_sym___catch,
  [anon_sym_ATfinally] = anon_sym_ATfinally,
  [anon_sym___finally] = anon_sym___finally,
  [anon_sym_ATthrow] = anon_sym_ATthrow,
  [anon_sym_ATselector] = anon_sym_ATselector,
  [aux_sym_selector_expression_token1] = aux_sym_selector_expression_token1,
  [anon_sym_ATavailable] = anon_sym_ATavailable,
  [anon_sym___builtin_available] = anon_sym___builtin_available,
  [anon_sym_va_arg] = anon_sym_va_arg,
  [aux_sym_ms_asm_block_token1] = aux_sym_ms_asm_block_token1,
  [anon_sym_ATencode] = anon_sym_ATencode,
  [anon_sym_ATsynchronized] = anon_sym_ATsynchronized,
  [anon_sym_BOOL] = anon_sym_BOOL,
  [anon_sym_IMP] = anon_sym_IMP,
  [anon_sym_SEL] = anon_sym_SEL,
  [anon_sym_Class] = anon_sym_Class,
  [anon_sym_id] = anon_sym_id,
  [anon_sym_ATdefs] = anon_sym_ATdefs,
  [anon_sym_out] = anon_sym_out,
  [anon_sym_inout] = anon_sym_inout,
  [anon_sym_bycopy] = anon_sym_bycopy,
  [anon_sym_byref] = anon_sym_byref,
  [anon_sym_oneway] = anon_sym_oneway,
  [anon_sym_COLON2] = anon_sym_COLON,
  [sym_translation_unit] = sym_translation_unit,
  [sym__top_level_item] = sym__top_level_item,
  [sym__block_item] = sym__block_item,
  [sym_preproc_include] = sym_preproc_include,
  [sym_preproc_def] = sym_preproc_def,
  [sym_preproc_function_def] = sym_preproc_function_def,
  [sym_preproc_params] = sym_preproc_params,
  [sym_preproc_call] = sym_preproc_call,
  [sym_preproc_if] = sym_preproc_if,
  [sym_preproc_ifdef] = sym_preproc_ifdef,
  [sym_preproc_else] = sym_preproc_else,
  [sym_preproc_elif] = sym_preproc_elif,
  [sym_preproc_elifdef] = sym_preproc_elifdef,
  [sym_preproc_if_in_field_declaration_list] = sym_preproc_if,
  [sym_preproc_ifdef_in_field_declaration_list] = sym_preproc_ifdef,
  [sym_preproc_else_in_field_declaration_list] = sym_preproc_else,
  [sym_preproc_elif_in_field_declaration_list] = sym_preproc_elif,
  [sym_preproc_elifdef_in_field_declaration_list] = sym_preproc_elifdef,
  [sym__preproc_expression] = sym__preproc_expression,
  [sym_preproc_parenthesized_expression] = sym_parenthesized_expression,
  [sym_preproc_defined] = sym_preproc_defined,
  [sym_preproc_unary_expression] = sym_unary_expression,
  [sym_preproc_call_expression] = sym_call_expression,
  [sym_preproc_argument_list] = sym_argument_list,
  [sym_preproc_binary_expression] = sym_binary_expression,
  [sym_function_definition] = sym_function_definition,
  [sym__old_style_function_definition] = sym_function_definition,
  [sym_declaration] = sym_declaration,
  [sym_type_definition] = sym_type_definition,
  [sym__type_definition_type] = sym__type_definition_type,
  [sym__type_definition_declarators] = sym__type_definition_declarators,
  [sym__declaration_modifiers] = sym__declaration_modifiers,
  [sym__declaration_specifiers] = sym__declaration_specifiers,
  [sym_linkage_specification] = sym_linkage_specification,
  [sym_attribute_specifier] = sym_attribute_specifier,
  [sym_attribute] = sym_attribute,
  [sym_attribute_declaration] = sym_attribute_declaration,
  [sym_ms_declspec_modifier] = sym_ms_declspec_modifier,
  [sym_ms_based_modifier] = sym_ms_based_modifier,
  [sym_ms_call_modifier] = sym_ms_call_modifier,
  [sym_ms_unaligned_ptr_modifier] = sym_ms_unaligned_ptr_modifier,
  [sym_ms_pointer_modifier] = sym_ms_pointer_modifier,
  [sym_declaration_list] = sym_declaration_list,
  [sym__declarator] = sym__declarator,
  [sym__field_declarator] = sym__field_declarator,
  [sym__type_declarator] = sym__type_declarator,
  [sym__abstract_declarator] = sym__abstract_declarator,
  [sym_parenthesized_declarator] = sym_parenthesized_declarator,
  [sym_parenthesized_field_declarator] = sym_parenthesized_declarator,
  [sym_parenthesized_type_declarator] = sym_parenthesized_declarator,
  [sym_abstract_parenthesized_declarator] = sym_abstract_parenthesized_declarator,
  [sym_attributed_field_declarator] = sym_attributed_field_declarator,
  [sym_pointer_declarator] = sym_pointer_declarator,
  [sym_pointer_field_declarator] = sym_pointer_declarator,
  [sym_pointer_type_declarator] = sym_pointer_declarator,
  [sym_abstract_pointer_declarator] = sym_abstract_pointer_declarator,
  [sym_function_declarator] = sym_function_declarator,
  [sym_function_field_declarator] = sym_function_declarator,
  [sym_function_type_declarator] = sym_function_declarator,
  [sym_abstract_function_declarator] = sym_abstract_function_declarator,
  [sym__old_style_function_declarator] = sym_function_declarator,
  [sym_array_declarator] = sym_array_declarator,
  [sym_array_field_declarator] = sym_array_declarator,
  [sym_array_type_declarator] = sym_array_declarator,
  [sym_abstract_array_declarator] = sym_abstract_array_declarator,
  [sym_init_declarator] = sym_init_declarator,
  [sym_compound_statement] = sym_compound_statement,
  [sym_storage_class_specifier] = sym_storage_class_specifier,
  [sym_type_qualifier] = sym_type_qualifier,
  [sym_alignas_qualifier] = sym_alignas_qualifier,
  [sym_type_specifier] = sym_type_specifier,
  [sym_sized_type_specifier] = sym_sized_type_specifier,
  [sym_enum_specifier] = sym_enum_specifier,
  [sym_enumerator_list] = sym_enumerator_list,
  [sym_struct_specifier] = sym_struct_specifier,
  [sym_union_specifier] = sym_union_specifier,
  [sym_field_declaration_list] = sym_field_declaration_list,
  [sym__field_declaration_list_item] = sym__field_declaration_list_item,
  [sym_field_declaration] = sym_field_declaration,
  [sym_bitfield_clause] = sym_bitfield_clause,
  [sym_enumerator] = sym_enumerator,
  [sym_variadic_parameter] = sym_variadic_parameter,
  [sym_parameter_list] = sym_parameter_list,
  [sym__old_style_parameter_list] = sym_parameter_list,
  [sym_parameter_declaration] = sym_parameter_declaration,
  [sym_attributed_statement] = sym_attributed_statement,
  [sym_statement] = sym_statement,
  [sym__top_level_statement] = sym__top_level_statement,
  [sym_labeled_statement] = sym_labeled_statement,
  [sym__top_level_expression_statement] = sym_expression_statement,
  [sym_expression_statement] = sym_expression_statement,
  [sym_if_statement] = sym_if_statement,
  [sym_else_clause] = sym_else_clause,
  [sym_switch_statement] = sym_switch_statement,
  [sym_case_statement] = sym_case_statement,
  [sym_while_statement] = sym_while_statement,
  [sym_do_statement] = sym_do_statement,
  [sym_for_statement] = sym_for_statement,
  [sym__for_statement_body] = sym__for_statement_body,
  [sym_return_statement] = sym_return_statement,
  [sym_break_statement] = sym_break_statement,
  [sym_continue_statement] = sym_continue_statement,
  [sym_goto_statement] = sym_goto_statement,
  [sym_expression] = sym_expression,
  [sym__string] = sym__string,
  [sym_comma_expression] = sym_comma_expression,
  [sym_conditional_expression] = sym_conditional_expression,
  [sym_assignment_expression] = sym_assignment_expression,
  [sym_pointer_expression] = sym_pointer_expression,
  [sym_unary_expression] = sym_unary_expression,
  [sym_binary_expression] = sym_binary_expression,
  [sym_update_expression] = sym_update_expression,
  [sym_cast_expression] = sym_cast_expression,
  [sym_type_descriptor] = sym_type_descriptor,
  [sym_sizeof_expression] = sym_sizeof_expression,
  [sym_alignof_expression] = sym_alignof_expression,
  [sym_offsetof_expression] = sym_offsetof_expression,
  [sym_generic_expression] = sym_generic_expression,
  [sym_subscript_expression] = sym_subscript_expression,
  [sym_call_expression] = sym_call_expression,
  [sym_gnu_asm_expression] = sym_gnu_asm_expression,
  [sym_gnu_asm_qualifier] = sym_gnu_asm_qualifier,
  [sym_gnu_asm_output_operand_list] = sym_gnu_asm_output_operand_list,
  [sym_gnu_asm_output_operand] = sym_gnu_asm_output_operand,
  [sym_gnu_asm_input_operand_list] = sym_gnu_asm_input_operand_list,
  [sym_gnu_asm_input_operand] = sym_gnu_asm_input_operand,
  [sym_gnu_asm_clobber_list] = sym_gnu_asm_clobber_list,
  [sym_gnu_asm_goto_list] = sym_gnu_asm_goto_list,
  [sym_extension_expression] = sym_extension_expression,
  [sym_argument_list] = sym_argument_list,
  [sym_field_expression] = sym_field_expression,
  [sym_compound_literal_expression] = sym_compound_literal_expression,
  [sym_parenthesized_expression] = sym_parenthesized_expression,
  [sym_initializer_list] = sym_initializer_list,
  [sym_initializer_pair] = sym_initializer_pair,
  [sym_subscript_designator] = sym_subscript_designator,
  [sym_subscript_range_designator] = sym_subscript_range_designator,
  [sym_field_designator] = sym_field_designator,
  [sym_char_literal] = sym_char_literal,
  [sym_concatenated_string] = sym_concatenated_string,
  [sym_string_literal] = sym_string_literal,
  [sym_null] = sym_null,
  [sym__empty_declaration] = sym__empty_declaration,
  [sym_macro_type_specifier] = sym_macro_type_specifier,
  [sym_objc_bridge] = sym_objc_bridge,
  [sym_typeof_specifier] = sym_typeof_specifier,
  [sym_availability] = sym_availability,
  [sym_version] = sym_version,
  [sym_platform] = sym_platform,
  [sym_module_import] = sym_module_import,
  [sym_preproc_if_in_implementation_definition] = sym_preproc_if,
  [sym_preproc_else_in_implementation_definition] = sym_preproc_else,
  [sym_preproc_elif_in_implementation_definition] = sym_preproc_elif,
  [sym_preproc_if_in_interface_declaration] = sym_preproc_if,
  [sym_preproc_else_in_interface_declaration] = sym_preproc_else,
  [sym_preproc_elif_in_interface_declaration] = sym_preproc_elif,
  [sym_preproc_ifdef_in_enumerator] = sym_preproc_ifdef,
  [sym_preproc_else_in_enumerator] = sym_preproc_else,
  [sym_preproc_elif_in_enumerator] = sym_preproc_elif,
  [sym_preproc_undef] = sym_preproc_undef,
  [sym_preproc_linemarker] = sym_preproc_linemarker,
  [sym_availability_attribute_specifier] = sym_availability_attribute_specifier,
  [sym_protocol_forward_declaration] = sym_protocol_forward_declaration,
  [sym_class_declaration] = sym_class_declaration,
  [sym_class_interface] = sym_class_interface,
  [sym__class_interface_header] = sym__class_interface_header,
  [sym__type_params] = sym__type_params,
  [sym__class_interface_inheritance] = sym__class_interface_inheritance,
  [sym_class_implementation] = sym_class_implementation,
  [sym__class_implementation_header] = sym__class_implementation_header,
  [sym__class_implementation_inheritance] = sym__class_implementation_inheritance,
  [sym_protocol_reference_list] = sym_protocol_reference_list,
  [sym_parameterized_arguments] = sym_parameterized_arguments,
  [sym_generic_arguments] = sym_generic_arguments,
  [sym_instance_variables] = sym_instance_variables,
  [sym_instance_variable] = sym_instance_variable,
  [sym_visibility_specification] = sym_visibility_specification,
  [sym_protocol_declaration] = sym_protocol_declaration,
  [sym_compatibility_alias_declaration] = sym_compatibility_alias_declaration,
  [sym_qualified_protocol_interface_declaration] = sym_qualified_protocol_interface_declaration,
  [sym_implementation_definition] = sym_implementation_definition,
  [sym_property_implementation] = sym_property_implementation,
  [sym_method_definition] = sym_method_definition,
  [sym_method_type] = sym_method_type,
  [sym_keyword_declarator] = sym_keyword_declarator,
  [sym_property_declaration] = sym_property_declaration,
  [sym_property_attributes_declaration] = sym_property_attributes_declaration,
  [sym_property_attribute] = sym_property_attribute,
  [sym_method_declaration] = sym_method_declaration,
  [sym_method_parameter] = sym_method_parameter,
  [sym_c_method_parameter] = sym_method_parameter,
  [sym_struct_declaration] = sym_struct_declaration,
  [sym_atomic_declaration] = sym_atomic_declaration,
  [sym_specifier_qualifier] = sym_specifier_qualifier,
  [sym_struct_declarator] = sym_struct_declarator,
  [sym_try_statement] = sym_try_statement,
  [sym_catch_clause] = sym_catch_clause,
  [sym_finally_clause] = sym_finally_clause,
  [sym_throw_statement] = sym_throw_statement,
  [sym_selector_expression] = sym_selector_expression,
  [sym_available_expression] = sym_available_expression,
  [sym_range_expression] = sym_range_expression,
  [sym_block_literal] = sym_block_literal,
  [sym_message_expression] = sym_message_expression,
  [sym_va_arg_expression] = sym_va_arg_expression,
  [sym_ms_asm_block] = sym_ms_asm_block,
  [sym_encode_expression] = sym_encode_expression,
  [sym_synchronized_statement] = sym_synchronized_statement,
  [sym_block_pointer_declarator] = sym_block_pointer_declarator,
  [sym_block_pointer_field_declarator] = sym_block_pointer_declarator,
  [sym_block_pointer_type_declarator] = sym_block_pointer_declarator,
  [sym_abstract_block_pointer_declarator] = sym_abstract_block_pointer_declarator,
  [sym_generic_specifier] = sym_generic_specifier,
  [sym_typedefed_specifier] = sym_typedefed_specifier,
  [sym_array_type_specifier] = sym_array_type_specifier,
  [sym_atdef_field] = sym_atdef_field,
  [sym_protocol_qualifier] = sym_protocol_qualifier,
  [sym_type_name] = sym_type_name,
  [sym_at_expression] = sym_at_expression,
  [sym_dictionary_literal] = sym_dictionary_literal,
  [sym_dictionary_pair] = sym_dictionary_pair,
  [sym_array_literal] = sym_array_literal,
  [sym_method_identifier] = sym_method_identifier,
  [aux_sym_translation_unit_repeat1] = aux_sym_translation_unit_repeat1,
  [aux_sym_preproc_params_repeat1] = aux_sym_preproc_params_repeat1,
  [aux_sym_preproc_if_repeat1] = aux_sym_preproc_if_repeat1,
  [aux_sym_preproc_if_in_field_declaration_list_repeat1] = aux_sym_preproc_if_in_field_declaration_list_repeat1,
  [aux_sym_preproc_argument_list_repeat1] = aux_sym_preproc_argument_list_repeat1,
  [aux_sym__old_style_function_definition_repeat1] = aux_sym__old_style_function_definition_repeat1,
  [aux_sym_declaration_repeat1] = aux_sym_declaration_repeat1,
  [aux_sym__type_definition_type_repeat1] = aux_sym__type_definition_type_repeat1,
  [aux_sym__type_definition_declarators_repeat1] = aux_sym__type_definition_declarators_repeat1,
  [aux_sym__declaration_specifiers_repeat1] = aux_sym__declaration_specifiers_repeat1,
  [aux_sym_attribute_specifier_repeat1] = aux_sym_attribute_specifier_repeat1,
  [aux_sym_attribute_repeat1] = aux_sym_attribute_repeat1,
  [aux_sym_attribute_declaration_repeat1] = aux_sym_attribute_declaration_repeat1,
  [aux_sym_declaration_list_repeat1] = aux_sym_declaration_list_repeat1,
  [aux_sym_attributed_field_declarator_repeat1] = aux_sym_attributed_field_declarator_repeat1,
  [aux_sym_pointer_declarator_repeat1] = aux_sym_pointer_declarator_repeat1,
  [aux_sym_function_declarator_repeat1] = aux_sym_function_declarator_repeat1,
  [aux_sym_function_field_declarator_repeat1] = aux_sym_function_field_declarator_repeat1,
  [aux_sym_array_declarator_repeat1] = aux_sym_array_declarator_repeat1,
  [aux_sym_sized_type_specifier_repeat1] = aux_sym_sized_type_specifier_repeat1,
  [aux_sym_enumerator_list_repeat1] = aux_sym_enumerator_list_repeat1,
  [aux_sym_field_declaration_repeat1] = aux_sym_field_declaration_repeat1,
  [aux_sym_parameter_list_repeat1] = aux_sym_parameter_list_repeat1,
  [aux_sym__old_style_parameter_list_repeat1] = aux_sym__old_style_parameter_list_repeat1,
  [aux_sym_case_statement_repeat1] = aux_sym_case_statement_repeat1,
  [aux_sym_generic_expression_repeat1] = aux_sym_generic_expression_repeat1,
  [aux_sym_gnu_asm_expression_repeat1] = aux_sym_gnu_asm_expression_repeat1,
  [aux_sym_gnu_asm_output_operand_list_repeat1] = aux_sym_gnu_asm_output_operand_list_repeat1,
  [aux_sym_gnu_asm_input_operand_list_repeat1] = aux_sym_gnu_asm_input_operand_list_repeat1,
  [aux_sym_gnu_asm_clobber_list_repeat1] = aux_sym_gnu_asm_clobber_list_repeat1,
  [aux_sym_gnu_asm_goto_list_repeat1] = aux_sym_gnu_asm_goto_list_repeat1,
  [aux_sym_argument_list_repeat1] = aux_sym_argument_list_repeat1,
  [aux_sym_argument_list_repeat2] = aux_sym_argument_list_repeat2,
  [aux_sym_initializer_list_repeat1] = aux_sym_initializer_list_repeat1,
  [aux_sym_initializer_pair_repeat1] = aux_sym_initializer_pair_repeat1,
  [aux_sym_char_literal_repeat1] = aux_sym_char_literal_repeat1,
  [aux_sym_concatenated_string_repeat1] = aux_sym_concatenated_string_repeat1,
  [aux_sym_string_literal_repeat1] = aux_sym_string_literal_repeat1,
  [aux_sym_availability_repeat1] = aux_sym_availability_repeat1,
  [aux_sym_version_repeat1] = aux_sym_version_repeat1,
  [aux_sym_module_import_repeat1] = aux_sym_module_import_repeat1,
  [aux_sym_preproc_if_in_implementation_definition_repeat1] = aux_sym_preproc_if_in_implementation_definition_repeat1,
  [aux_sym_preproc_if_in_interface_declaration_repeat1] = aux_sym_preproc_if_in_interface_declaration_repeat1,
  [aux_sym_preproc_ifdef_in_enumerator_repeat1] = aux_sym_preproc_ifdef_in_enumerator_repeat1,
  [aux_sym_availability_attribute_specifier_repeat1] = aux_sym_availability_attribute_specifier_repeat1,
  [aux_sym_protocol_forward_declaration_repeat1] = aux_sym_protocol_forward_declaration_repeat1,
  [aux_sym_class_declaration_repeat1] = aux_sym_class_declaration_repeat1,
  [aux_sym_class_interface_repeat1] = aux_sym_class_interface_repeat1,
  [aux_sym_class_implementation_repeat1] = aux_sym_class_implementation_repeat1,
  [aux_sym_parameterized_arguments_repeat1] = aux_sym_parameterized_arguments_repeat1,
  [aux_sym_parameterized_arguments_repeat2] = aux_sym_parameterized_arguments_repeat2,
  [aux_sym_generic_arguments_repeat1] = aux_sym_generic_arguments_repeat1,
  [aux_sym_instance_variables_repeat1] = aux_sym_instance_variables_repeat1,
  [aux_sym_protocol_declaration_repeat1] = aux_sym_protocol_declaration_repeat1,
  [aux_sym_property_implementation_repeat1] = aux_sym_property_implementation_repeat1,
  [aux_sym_method_definition_repeat1] = aux_sym_method_definition_repeat1,
  [aux_sym_method_definition_repeat2] = aux_sym_method_definition_repeat2,
  [aux_sym_method_type_repeat1] = aux_sym_method_type_repeat1,
  [aux_sym_keyword_selector_repeat1] = aux_sym_keyword_selector_repeat1,
  [aux_sym_property_attributes_declaration_repeat1] = aux_sym_property_attributes_declaration_repeat1,
  [aux_sym_method_declaration_repeat1] = aux_sym_method_declaration_repeat1,
  [aux_sym_method_declaration_repeat2] = aux_sym_method_declaration_repeat2,
  [aux_sym_c_method_parameter_repeat1] = aux_sym_c_method_parameter_repeat1,
  [aux_sym_struct_declaration_repeat1] = aux_sym_struct_declaration_repeat1,
  [aux_sym_struct_declaration_repeat2] = aux_sym_struct_declaration_repeat2,
  [aux_sym_try_statement_repeat1] = aux_sym_try_statement_repeat1,
  [aux_sym_selector_expression_repeat1] = aux_sym_selector_expression_repeat1,
  [aux_sym_selector_expression_repeat2] = aux_sym_selector_expression_repeat2,
  [aux_sym_available_expression_repeat1] = aux_sym_available_expression_repeat1,
  [aux_sym_message_expression_repeat1] = aux_sym_message_expression_repeat1,
  [aux_sym_message_expression_repeat2] = aux_sym_message_expression_repeat2,
  [aux_sym_generic_specifier_repeat1] = aux_sym_generic_specifier_repeat1,
  [aux_sym_type_name_repeat1] = aux_sym_type_name_repeat1,
  [aux_sym_dictionary_literal_repeat1] = aux_sym_dictionary_literal_repeat1,
  [aux_sym_method_identifier_repeat1] = aux_sym_method_identifier_repeat1,
  [aux_sym_method_identifier_repeat2] = aux_sym_method_identifier_repeat2,
  [alias_sym_field_identifier] = alias_sym_field_identifier,
  [alias_sym_statement_identifier] = alias_sym_statement_identifier,
  [alias_sym_type_identifier] = alias_sym_type_identifier,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_identifier] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_preproc_include_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_include_token2] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_include_token3] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_def_token1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_if_token1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LF] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_if_token2] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_ifdef_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_ifdef_token2] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_else_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_elif_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_elifdef_token1] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_elifdef_token2] = {
    .visible = true,
    .named = false,
  },
  [sym_preproc_arg] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_directive] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_LPAREN2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_defined] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_TILDE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT] = {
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
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BANG_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEMI] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___extension__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_typedef] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_extern] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___attribute__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___attribute] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_noreturn] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nothrow] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON_COLON] = {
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
  [anon_sym___declspec] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___based] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___cdecl] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___clrcall] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___stdcall] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___fastcall] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___thiscall] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___vectorcall] = {
    .visible = true,
    .named = false,
  },
  [sym_ms_restrict_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_unsigned_ptr_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_signed_ptr_modifier] = {
    .visible = true,
    .named = true,
  },
  [anon_sym__unaligned] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___unaligned] = {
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
  [anon_sym_signed] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_unsigned] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_long] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_short] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_static] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATautoreleasepool] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_auto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_register] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inline] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___inline] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___inline__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___forceinline] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_thread_local] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___thread] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CG_EXTERN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CG_INLINE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FOUNDATION_EXPORT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FOUNDATION_EXTERN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_FOUNDATION_STATIC_INLINE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_IBOutlet] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_IBInspectable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_IB_DESIGNABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_INLINE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_VALID_UNTIL_END_OF_SCOPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_OBJC_EXPORT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_OBJC_ROOT_CLASS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UIKIT_EXTERN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_const] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_constexpr] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_volatile] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_restrict] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___restrict__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Atomic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Noreturn] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Nonnull] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nullable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Complex] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Nullable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Nullable_result] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Null_unspecified] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___autoreleasing] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___block] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___bridge] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___bridge_retained] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___bridge_transfer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___complex] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___const] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___imag] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___kindof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___nonnull] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___nullable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___ptrauth_objc_class_ro] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___ptrauth_objc_isa_pointer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___ptrauth_objc_super_pointer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___real] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___strong] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___unsafe_unretained] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___unused] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___weak] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_alignas] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Alignas] = {
    .visible = true,
    .named = false,
  },
  [sym_primitive_type] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_enum] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_struct] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_union] = {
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
  [anon_sym_switch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_case] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_default] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_while] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_do] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_for] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_in] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_return] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_break] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_continue] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_goto] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PERCENT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CARET_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_DASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_sizeof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___alignof__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___alignof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__alignof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_alignof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Alignof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_offsetof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym__Generic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_asm] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___asm__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___asm] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___volatile__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT2] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH_GT] = {
    .visible = true,
    .named = false,
  },
  [sym_number_literal] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_L_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_U_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u8_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_char_literal_token1] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_AT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_L_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_U_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_u8_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_literal_token1] = {
    .visible = true,
    .named = true,
  },
  [sym_escape_sequence] = {
    .visible = true,
    .named = true,
  },
  [sym_system_lib_string] = {
    .visible = true,
    .named = true,
  },
  [sym_true] = {
    .visible = true,
    .named = true,
  },
  [sym_false] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_NULL] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nullptr] = {
    .visible = true,
    .named = false,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_objc_bridge_related] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___typeof__] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___typeof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_typeof] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_availability] = {
    .visible = true,
    .named = false,
  },
  [sym_version_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_ios] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_tvos] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_macos] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_macosx] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_watchos] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATimport] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_preproc_undef_token1] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_AUTOMATED_REFCOUNT_UNAVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_ROOT_CLASS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_UNAVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_REQUIRES_NIL_TERMINATION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CF_RETURNS_RETAINED] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CF_RETURNS_NOT_RETAINED] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DEPRECATED_ATTRIBUTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UI_APPEARANCE_SELECTOR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_UNAVAILABLE_ATTRIBUTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_CF_FORMAT_FUNCTION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_AVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___IOS_AVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_AVAILABLE_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_API_AVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_API_UNAVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_API_DEPRECATED] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_ENUM_AVAILABLE_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_DEPRECATED_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_ENUM_DEPRECATED_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_FORMAT_FUNCTION] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DEPRECATED_MSG_ATTRIBUTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___deprecated_msg] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___deprecated_enum_msg] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_SWIFT_NAME] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_SWIFT_UNAVAILABLE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_EXTENSION_UNAVAILABLE_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_CLASS_AVAILABLE_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_NS_CLASS_DEPRECATED_IOS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___OSX_AVAILABLE_STARTING] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATprotocol] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_class] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATend] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATinterface] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATimplementation] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___covariant] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___contravariant] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATprivate] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATprotected] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATpackage] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATpublic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATcompatibility_alias] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AToptional] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATrequired] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATsynthesize] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATdynamic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPARENclass_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATproperty] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATtry] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___try] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATcatch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___catch] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATfinally] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___finally] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATthrow] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATselector] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_selector_expression_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_ATavailable] = {
    .visible = true,
    .named = false,
  },
  [anon_sym___builtin_available] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_va_arg] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_ms_asm_block_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_ATencode] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATsynchronized] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BOOL] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_IMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SEL] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Class] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_id] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_ATdefs] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_out] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_inout] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_bycopy] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_byref] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_oneway] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON2] = {
    .visible = true,
    .named = false,
  },
  [sym_translation_unit] = {
    .visible = true,
    .named = true,
  },
  [sym__top_level_item] = {
    .visible = false,
    .named = true,
  },
  [sym__block_item] = {
    .visible = false,
    .named = true,
  },
  [sym_preproc_include] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_def] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_function_def] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_params] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_call] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_if] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_ifdef] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_else] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elif] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elifdef] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_if_in_field_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_ifdef_in_field_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_else_in_field_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elif_in_field_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elifdef_in_field_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym__preproc_expression] = {
    .visible = false,
    .named = true,
  },
  [sym_preproc_parenthesized_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_defined] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_unary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_call_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_argument_list] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_binary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_function_definition] = {
    .visible = true,
    .named = true,
  },
  [sym__old_style_function_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_type_definition] = {
    .visible = true,
    .named = true,
  },
  [sym__type_definition_type] = {
    .visible = false,
    .named = true,
  },
  [sym__type_definition_declarators] = {
    .visible = false,
    .named = true,
  },
  [sym__declaration_modifiers] = {
    .visible = false,
    .named = true,
  },
  [sym__declaration_specifiers] = {
    .visible = false,
    .named = true,
  },
  [sym_linkage_specification] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_declspec_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_based_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_call_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_unaligned_ptr_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_pointer_modifier] = {
    .visible = true,
    .named = true,
  },
  [sym_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym__declarator] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym__field_declarator] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym__type_declarator] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym__abstract_declarator] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym_parenthesized_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_parenthesized_field_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_parenthesized_type_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_abstract_parenthesized_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_attributed_field_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_pointer_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_pointer_field_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_pointer_type_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_abstract_pointer_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_function_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_function_field_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_function_type_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_abstract_function_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym__old_style_function_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_array_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_array_field_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_array_type_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_abstract_array_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_init_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_compound_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_storage_class_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_type_qualifier] = {
    .visible = true,
    .named = true,
  },
  [sym_alignas_qualifier] = {
    .visible = true,
    .named = true,
  },
  [sym_type_specifier] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym_sized_type_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_enum_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_enumerator_list] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_union_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_field_declaration_list] = {
    .visible = true,
    .named = true,
  },
  [sym__field_declaration_list_item] = {
    .visible = false,
    .named = true,
  },
  [sym_field_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_bitfield_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_enumerator] = {
    .visible = true,
    .named = true,
  },
  [sym_variadic_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_parameter_list] = {
    .visible = true,
    .named = true,
  },
  [sym__old_style_parameter_list] = {
    .visible = true,
    .named = true,
  },
  [sym_parameter_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_attributed_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_statement] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym__top_level_statement] = {
    .visible = false,
    .named = true,
  },
  [sym_labeled_statement] = {
    .visible = true,
    .named = true,
  },
  [sym__top_level_expression_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_expression_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_if_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_else_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_switch_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_case_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_while_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_do_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_for_statement] = {
    .visible = true,
    .named = true,
  },
  [sym__for_statement_body] = {
    .visible = false,
    .named = true,
  },
  [sym_return_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_break_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_continue_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_goto_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_expression] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym__string] = {
    .visible = false,
    .named = true,
  },
  [sym_comma_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_conditional_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_assignment_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_pointer_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_unary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_binary_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_update_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_cast_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_type_descriptor] = {
    .visible = true,
    .named = true,
  },
  [sym_sizeof_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_alignof_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_offsetof_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_subscript_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_call_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_qualifier] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_output_operand_list] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_output_operand] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_input_operand_list] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_input_operand] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_clobber_list] = {
    .visible = true,
    .named = true,
  },
  [sym_gnu_asm_goto_list] = {
    .visible = true,
    .named = true,
  },
  [sym_extension_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_argument_list] = {
    .visible = true,
    .named = true,
  },
  [sym_field_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_compound_literal_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_parenthesized_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_initializer_list] = {
    .visible = true,
    .named = true,
  },
  [sym_initializer_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_subscript_designator] = {
    .visible = true,
    .named = true,
  },
  [sym_subscript_range_designator] = {
    .visible = true,
    .named = true,
  },
  [sym_field_designator] = {
    .visible = true,
    .named = true,
  },
  [sym_char_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_concatenated_string] = {
    .visible = true,
    .named = true,
  },
  [sym_string_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_null] = {
    .visible = true,
    .named = true,
  },
  [sym__empty_declaration] = {
    .visible = false,
    .named = true,
  },
  [sym_macro_type_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_objc_bridge] = {
    .visible = true,
    .named = true,
  },
  [sym_typeof_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_availability] = {
    .visible = true,
    .named = true,
  },
  [sym_version] = {
    .visible = true,
    .named = true,
  },
  [sym_platform] = {
    .visible = true,
    .named = true,
  },
  [sym_module_import] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_if_in_implementation_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_else_in_implementation_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elif_in_implementation_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_if_in_interface_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_else_in_interface_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elif_in_interface_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_ifdef_in_enumerator] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_else_in_enumerator] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_elif_in_enumerator] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_undef] = {
    .visible = true,
    .named = true,
  },
  [sym_preproc_linemarker] = {
    .visible = true,
    .named = true,
  },
  [sym_availability_attribute_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_forward_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_class_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_class_interface] = {
    .visible = true,
    .named = true,
  },
  [sym__class_interface_header] = {
    .visible = false,
    .named = true,
  },
  [sym__type_params] = {
    .visible = false,
    .named = true,
  },
  [sym__class_interface_inheritance] = {
    .visible = false,
    .named = true,
  },
  [sym_class_implementation] = {
    .visible = true,
    .named = true,
  },
  [sym__class_implementation_header] = {
    .visible = false,
    .named = true,
  },
  [sym__class_implementation_inheritance] = {
    .visible = false,
    .named = true,
  },
  [sym_protocol_reference_list] = {
    .visible = true,
    .named = true,
  },
  [sym_parameterized_arguments] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_arguments] = {
    .visible = true,
    .named = true,
  },
  [sym_instance_variables] = {
    .visible = true,
    .named = true,
  },
  [sym_instance_variable] = {
    .visible = true,
    .named = true,
  },
  [sym_visibility_specification] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_compatibility_alias_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_qualified_protocol_interface_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_implementation_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_property_implementation] = {
    .visible = true,
    .named = true,
  },
  [sym_method_definition] = {
    .visible = true,
    .named = true,
  },
  [sym_method_type] = {
    .visible = true,
    .named = true,
  },
  [sym_keyword_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_property_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_property_attributes_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_property_attribute] = {
    .visible = true,
    .named = true,
  },
  [sym_method_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_method_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_c_method_parameter] = {
    .visible = true,
    .named = true,
  },
  [sym_struct_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_atomic_declaration] = {
    .visible = true,
    .named = true,
  },
  [sym_specifier_qualifier] = {
    .visible = false,
    .named = true,
    .supertype = true,
  },
  [sym_struct_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_try_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_catch_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_finally_clause] = {
    .visible = true,
    .named = true,
  },
  [sym_throw_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_selector_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_available_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_range_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_block_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_message_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_va_arg_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_ms_asm_block] = {
    .visible = true,
    .named = true,
  },
  [sym_encode_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_synchronized_statement] = {
    .visible = true,
    .named = true,
  },
  [sym_block_pointer_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_block_pointer_field_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_block_pointer_type_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_abstract_block_pointer_declarator] = {
    .visible = true,
    .named = true,
  },
  [sym_generic_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_typedefed_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_array_type_specifier] = {
    .visible = true,
    .named = true,
  },
  [sym_atdef_field] = {
    .visible = true,
    .named = true,
  },
  [sym_protocol_qualifier] = {
    .visible = true,
    .named = true,
  },
  [sym_type_name] = {
    .visible = true,
    .named = true,
  },
  [sym_at_expression] = {
    .visible = true,
    .named = true,
  },
  [sym_dictionary_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_dictionary_pair] = {
    .visible = true,
    .named = true,
  },
  [sym_array_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_method_identifier] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_translation_unit_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_params_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_if_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_if_in_field_declaration_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__old_style_function_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__type_definition_type_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__type_definition_declarators_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__declaration_specifiers_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_attribute_specifier_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_attribute_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_attribute_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_declaration_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_attributed_field_declarator_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_pointer_declarator_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_function_declarator_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_function_field_declarator_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_array_declarator_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_sized_type_specifier_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_enumerator_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_field_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parameter_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym__old_style_parameter_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_case_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_generic_expression_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_gnu_asm_expression_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_gnu_asm_output_operand_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_gnu_asm_input_operand_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_gnu_asm_clobber_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_gnu_asm_goto_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_argument_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_argument_list_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_initializer_list_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_initializer_pair_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_char_literal_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_concatenated_string_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_string_literal_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_availability_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_version_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_module_import_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_if_in_implementation_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_if_in_interface_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_preproc_ifdef_in_enumerator_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_availability_attribute_specifier_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_protocol_forward_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_class_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_class_interface_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_class_implementation_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parameterized_arguments_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_parameterized_arguments_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_generic_arguments_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_instance_variables_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_protocol_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_property_implementation_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_definition_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_definition_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_type_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_keyword_selector_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_property_attributes_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_declaration_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_c_method_parameter_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_struct_declaration_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_struct_declaration_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_try_statement_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_selector_expression_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_selector_expression_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_available_expression_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_message_expression_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_message_expression_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_generic_specifier_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_type_name_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_dictionary_literal_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_identifier_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_method_identifier_repeat2] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_field_identifier] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_statement_identifier] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_type_identifier] = {
    .visible = true,
    .named = true,
  },
};

enum ts_field_identifiers {
  field_alias = 1,
  field_alternative = 2,
  field_argument = 3,
  field_arguments = 4,
  field_assembly_code = 5,
  field_base = 6,
  field_body = 7,
  field_category = 8,
  field_class = 9,
  field_clobbers = 10,
  field_column = 11,
  field_condition = 12,
  field_consequence = 13,
  field_constraint = 14,
  field_declarator = 15,
  field_designator = 16,
  field_directive = 17,
  field_end = 18,
  field_field = 19,
  field_filename = 20,
  field_function = 21,
  field_goto_labels = 22,
  field_index = 23,
  field_initializer = 24,
  field_input_operands = 25,
  field_label = 26,
  field_left = 27,
  field_member = 28,
  field_method = 29,
  field_name = 30,
  field_operand = 31,
  field_operator = 32,
  field_output_operands = 33,
  field_parameters = 34,
  field_path = 35,
  field_prefix = 36,
  field_receiver = 37,
  field_register = 38,
  field_right = 39,
  field_row = 40,
  field_size = 41,
  field_start = 42,
  field_superclass = 43,
  field_symbol = 44,
  field_type = 45,
  field_underlying_type = 46,
  field_update = 47,
  field_value = 48,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_alias] = "alias",
  [field_alternative] = "alternative",
  [field_argument] = "argument",
  [field_arguments] = "arguments",
  [field_assembly_code] = "assembly_code",
  [field_base] = "base",
  [field_body] = "body",
  [field_category] = "category",
  [field_class] = "class",
  [field_clobbers] = "clobbers",
  [field_column] = "column",
  [field_condition] = "condition",
  [field_consequence] = "consequence",
  [field_constraint] = "constraint",
  [field_declarator] = "declarator",
  [field_designator] = "designator",
  [field_directive] = "directive",
  [field_end] = "end",
  [field_field] = "field",
  [field_filename] = "filename",
  [field_function] = "function",
  [field_goto_labels] = "goto_labels",
  [field_index] = "index",
  [field_initializer] = "initializer",
  [field_input_operands] = "input_operands",
  [field_label] = "label",
  [field_left] = "left",
  [field_member] = "member",
  [field_method] = "method",
  [field_name] = "name",
  [field_operand] = "operand",
  [field_operator] = "operator",
  [field_output_operands] = "output_operands",
  [field_parameters] = "parameters",
  [field_path] = "path",
  [field_prefix] = "prefix",
  [field_receiver] = "receiver",
  [field_register] = "register",
  [field_right] = "right",
  [field_row] = "row",
  [field_size] = "size",
  [field_start] = "start",
  [field_superclass] = "superclass",
  [field_symbol] = "symbol",
  [field_type] = "type",
  [field_underlying_type] = "underlying_type",
  [field_update] = "update",
  [field_value] = "value",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [3] = {.index = 0, .length = 3},
  [4] = {.index = 3, .length = 1},
  [5] = {.index = 4, .length = 1},
  [6] = {.index = 5, .length = 2},
  [7] = {.index = 7, .length = 1},
  [8] = {.index = 8, .length = 1},
  [9] = {.index = 9, .length = 1},
  [10] = {.index = 3, .length = 1},
  [11] = {.index = 10, .length = 2},
  [12] = {.index = 12, .length = 2},
  [13] = {.index = 14, .length = 1},
  [14] = {.index = 14, .length = 1},
  [15] = {.index = 15, .length = 2},
  [16] = {.index = 8, .length = 1},
  [17] = {.index = 17, .length = 2},
  [18] = {.index = 19, .length = 2},
  [19] = {.index = 21, .length = 1},
  [20] = {.index = 22, .length = 1},
  [21] = {.index = 23, .length = 1},
  [22] = {.index = 24, .length = 2},
  [24] = {.index = 26, .length = 1},
  [25] = {.index = 27, .length = 2},
  [26] = {.index = 29, .length = 1},
  [27] = {.index = 30, .length = 1},
  [28] = {.index = 31, .length = 2},
  [29] = {.index = 33, .length = 1},
  [30] = {.index = 34, .length = 1},
  [31] = {.index = 35, .length = 2},
  [32] = {.index = 37, .length = 2},
  [33] = {.index = 39, .length = 1},
  [34] = {.index = 40, .length = 3},
  [35] = {.index = 43, .length = 1},
  [36] = {.index = 44, .length = 1},
  [37] = {.index = 45, .length = 2},
  [38] = {.index = 47, .length = 2},
  [39] = {.index = 49, .length = 3},
  [40] = {.index = 52, .length = 5},
  [41] = {.index = 57, .length = 3},
  [42] = {.index = 60, .length = 1},
  [43] = {.index = 61, .length = 2},
  [44] = {.index = 63, .length = 1},
  [45] = {.index = 63, .length = 1},
  [46] = {.index = 64, .length = 2},
  [47] = {.index = 66, .length = 2},
  [48] = {.index = 68, .length = 1},
  [49] = {.index = 69, .length = 2},
  [51] = {.index = 71, .length = 2},
  [52] = {.index = 73, .length = 2},
  [53] = {.index = 75, .length = 2},
  [54] = {.index = 77, .length = 2},
  [55] = {.index = 79, .length = 1},
  [56] = {.index = 80, .length = 2},
  [57] = {.index = 82, .length = 2},
  [58] = {.index = 84, .length = 2},
  [59] = {.index = 86, .length = 2},
  [60] = {.index = 88, .length = 2},
  [61] = {.index = 90, .length = 2},
  [62] = {.index = 90, .length = 2},
  [63] = {.index = 92, .length = 2},
  [64] = {.index = 94, .length = 1},
  [65] = {.index = 95, .length = 1},
  [67] = {.index = 96, .length = 3},
  [68] = {.index = 99, .length = 1},
  [69] = {.index = 100, .length = 1},
  [70] = {.index = 101, .length = 2},
  [71] = {.index = 103, .length = 2},
  [72] = {.index = 105, .length = 1},
  [73] = {.index = 106, .length = 2},
  [74] = {.index = 108, .length = 3},
  [75] = {.index = 111, .length = 3},
  [76] = {.index = 114, .length = 2},
  [77] = {.index = 116, .length = 5},
  [78] = {.index = 121, .length = 3},
  [79] = {.index = 124, .length = 5},
  [80] = {.index = 129, .length = 2},
  [81] = {.index = 131, .length = 2},
  [82] = {.index = 133, .length = 1},
  [84] = {.index = 134, .length = 2},
  [85] = {.index = 136, .length = 3},
  [86] = {.index = 139, .length = 2},
  [87] = {.index = 141, .length = 2},
  [89] = {.index = 143, .length = 1},
  [90] = {.index = 144, .length = 2},
  [91] = {.index = 146, .length = 1},
  [92] = {.index = 147, .length = 2},
  [93] = {.index = 149, .length = 2},
  [94] = {.index = 151, .length = 2},
  [95] = {.index = 153, .length = 2},
  [96] = {.index = 155, .length = 3},
  [97] = {.index = 155, .length = 3},
  [98] = {.index = 158, .length = 2},
  [99] = {.index = 160, .length = 2},
  [100] = {.index = 160, .length = 2},
  [101] = {.index = 162, .length = 2},
  [102] = {.index = 164, .length = 2},
  [103] = {.index = 166, .length = 1},
  [104] = {.index = 167, .length = 2},
  [105] = {.index = 169, .length = 2},
  [106] = {.index = 171, .length = 4},
  [107] = {.index = 175, .length = 1},
  [108] = {.index = 176, .length = 2},
  [109] = {.index = 178, .length = 1},
  [110] = {.index = 179, .length = 2},
  [111] = {.index = 181, .length = 2},
  [112] = {.index = 183, .length = 2},
  [113] = {.index = 185, .length = 4},
  [114] = {.index = 189, .length = 5},
  [115] = {.index = 194, .length = 3},
  [117] = {.index = 197, .length = 2},
  [118] = {.index = 199, .length = 1},
  [120] = {.index = 200, .length = 1},
  [121] = {.index = 201, .length = 2},
  [122] = {.index = 203, .length = 2},
  [123] = {.index = 205, .length = 3},
  [124] = {.index = 205, .length = 3},
  [125] = {.index = 208, .length = 2},
  [126] = {.index = 210, .length = 2},
  [127] = {.index = 210, .length = 2},
  [128] = {.index = 212, .length = 2},
  [129] = {.index = 214, .length = 3},
  [130] = {.index = 217, .length = 2},
  [131] = {.index = 219, .length = 2},
  [132] = {.index = 221, .length = 2},
  [133] = {.index = 223, .length = 2},
  [134] = {.index = 225, .length = 3},
  [135] = {.index = 228, .length = 2},
  [136] = {.index = 230, .length = 3},
  [138] = {.index = 233, .length = 2},
  [139] = {.index = 233, .length = 2},
  [140] = {.index = 235, .length = 2},
  [141] = {.index = 237, .length = 3},
  [142] = {.index = 237, .length = 3},
  [143] = {.index = 240, .length = 3},
  [144] = {.index = 243, .length = 3},
  [145] = {.index = 246, .length = 2},
  [146] = {.index = 248, .length = 1},
  [147] = {.index = 249, .length = 4},
  [148] = {.index = 253, .length = 3},
  [149] = {.index = 256, .length = 2},
  [150] = {.index = 258, .length = 1},
  [151] = {.index = 259, .length = 2},
  [152] = {.index = 261, .length = 2},
  [153] = {.index = 39, .length = 1},
  [154] = {.index = 263, .length = 5},
  [155] = {.index = 268, .length = 4},
  [157] = {.index = 272, .length = 2},
  [158] = {.index = 274, .length = 2},
  [159] = {.index = 276, .length = 2},
  [160] = {.index = 278, .length = 5},
  [161] = {.index = 283, .length = 2},
  [162] = {.index = 285, .length = 3},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_body, 0, .inherited = true},
    {field_declarator, 0, .inherited = true},
    {field_type, 0, .inherited = true},
  [3] =
    {field_type, 0},
  [4] =
    {field_directive, 0},
  [5] =
    {field_argument, 1},
    {field_operator, 0},
  [7] =
    {field_value, 1},
  [8] =
    {field_name, 1},
  [9] =
    {field_body, 1},
  [10] =
    {field_argument, 0},
    {field_operator, 1},
  [12] =
    {field_arguments, 1},
    {field_function, 0},
  [14] =
    {field_type, 1},
  [15] =
    {field_directive, 0},
    {field_path, 1},
  [17] =
    {field_argument, 1},
    {field_directive, 0},
  [19] =
    {field_declarator, 1},
    {field_type, 0},
  [21] =
    {field_parameters, 0},
  [22] =
    {field_type, 0, .inherited = true},
  [23] =
    {field_declarator, 1},
  [24] =
    {field_declarator, 0},
    {field_parameters, 1},
  [26] =
    {field_declarator, 0},
  [27] =
    {field_body, 2},
    {field_value, 1},
  [29] =
    {field_name, 0},
  [30] =
    {field_method, 0},
  [31] =
    {field_body, 2},
    {field_name, 1},
  [33] =
    {field_name, 2},
  [34] =
    {field_body, 2},
  [35] =
    {field_condition, 1},
    {field_consequence, 2},
  [37] =
    {field_body, 2},
    {field_condition, 1},
  [39] =
    {field_label, 1},
  [40] =
    {field_left, 0},
    {field_operator, 1},
    {field_right, 2},
  [43] =
    {field_label, 0},
  [44] =
    {field_path, 1},
  [45] =
    {field_alias, 2},
    {field_class, 1},
  [47] =
    {field_declarator, 1},
    {field_type, 0, .inherited = true},
  [49] =
    {field_body, 2},
    {field_declarator, 1},
    {field_type, 0, .inherited = true},
  [52] =
    {field_body, 2},
    {field_declarator, 1},
    {field_declarator, 1, .inherited = true},
    {field_parameters, 1, .inherited = true},
    {field_type, 0, .inherited = true},
  [57] =
    {field_argument, 0},
    {field_field, 2},
    {field_operator, 1},
  [60] =
    {field_superclass, 1},
  [61] =
    {field_category, 1, .inherited = true},
    {field_superclass, 1, .inherited = true},
  [63] =
    {field_type, 2},
  [64] =
    {field_name, 1},
    {field_value, 2},
  [66] =
    {field_name, 1},
    {field_parameters, 2},
  [68] =
    {field_condition, 1},
  [69] =
    {field_alternative, 2},
    {field_name, 1},
  [71] =
    {field_declarator, 2},
    {field_type, 0},
  [73] =
    {field_left, 0},
    {field_right, 2},
  [75] =
    {field_type, 1},
    {field_value, 3},
  [77] =
    {field_declarator, 2},
    {field_type, 1},
  [79] =
    {field_declarator, 2},
  [80] =
    {field_declarator, 2, .inherited = true},
    {field_type, 1, .inherited = true},
  [82] =
    {field_declarator, 0},
    {field_declarator, 1, .inherited = true},
  [84] =
    {field_method, 2, .inherited = true},
    {field_receiver, 1},
  [86] =
    {field_method, 0, .inherited = true},
    {field_method, 1, .inherited = true},
  [88] =
    {field_base, 2},
    {field_body, 3},
  [90] =
    {field_name, 1},
    {field_underlying_type, 3},
  [92] =
    {field_body, 3},
    {field_name, 2},
  [94] =
    {field_name, 3},
  [95] =
    {field_body, 3},
  [96] =
    {field_alternative, 3},
    {field_condition, 1},
    {field_consequence, 2},
  [99] =
    {field_initializer, 0},
  [100] =
    {field_assembly_code, 2},
  [101] =
    {field_name, 0},
    {field_type, 2},
  [103] =
    {field_path, 1},
    {field_path, 2},
  [105] =
    {field_filename, 2},
  [106] =
    {field_declarator, 0},
    {field_value, 2},
  [108] =
    {field_declarator, 1},
    {field_declarator, 2},
    {field_type, 0, .inherited = true},
  [111] =
    {field_declarator, 1},
    {field_declarator, 2, .inherited = true},
    {field_type, 0, .inherited = true},
  [114] =
    {field_declarator, 0, .inherited = true},
    {field_declarator, 1, .inherited = true},
  [116] =
    {field_body, 3},
    {field_declarator, 1},
    {field_declarator, 1, .inherited = true},
    {field_parameters, 1, .inherited = true},
    {field_type, 0, .inherited = true},
  [121] =
    {field_body, 3},
    {field_declarator, 2},
    {field_type, 1, .inherited = true},
  [124] =
    {field_body, 3},
    {field_declarator, 2},
    {field_declarator, 2, .inherited = true},
    {field_parameters, 2, .inherited = true},
    {field_type, 1, .inherited = true},
  [129] =
    {field_argument, 0},
    {field_index, 2},
  [131] =
    {field_alternative, 3},
    {field_condition, 0},
  [133] =
    {field_category, 1},
  [134] =
    {field_category, 2, .inherited = true},
    {field_superclass, 2, .inherited = true},
  [136] =
    {field_name, 1},
    {field_parameters, 2},
    {field_value, 3},
  [139] =
    {field_alternative, 3},
    {field_condition, 1},
  [141] =
    {field_alternative, 3},
    {field_name, 1},
  [143] =
    {field_size, 1},
  [144] =
    {field_declarator, 3},
    {field_type, 1},
  [146] =
    {field_declarator, 3},
  [147] =
    {field_declarator, 0},
    {field_size, 2},
  [149] =
    {field_declarator, 3, .inherited = true},
    {field_type, 2, .inherited = true},
  [151] =
    {field_name, 2},
    {field_prefix, 0},
  [153] =
    {field_name, 0},
    {field_value, 2},
  [155] =
    {field_body, 4},
    {field_name, 1},
    {field_underlying_type, 3},
  [158] =
    {field_base, 3},
    {field_body, 4},
  [160] =
    {field_name, 2},
    {field_underlying_type, 4},
  [162] =
    {field_body, 4},
    {field_name, 3},
  [164] =
    {field_body, 1},
    {field_condition, 3},
  [166] =
    {field_update, 2},
  [167] =
    {field_initializer, 0},
    {field_update, 2},
  [169] =
    {field_condition, 1},
    {field_initializer, 0},
  [171] =
    {field_body, 4},
    {field_condition, 2, .inherited = true},
    {field_initializer, 2, .inherited = true},
    {field_update, 2, .inherited = true},
  [175] =
    {field_operand, 1},
  [176] =
    {field_assembly_code, 2},
    {field_output_operands, 3},
  [178] =
    {field_assembly_code, 3},
  [179] =
    {field_filename, 2},
    {field_row, 3},
  [181] =
    {field_declarator, 1},
    {field_declarator, 2},
  [183] =
    {field_declarator, 0},
    {field_value, 3},
  [185] =
    {field_declarator, 1},
    {field_declarator, 2},
    {field_declarator, 3, .inherited = true},
    {field_type, 0, .inherited = true},
  [189] =
    {field_body, 4},
    {field_declarator, 2},
    {field_declarator, 2, .inherited = true},
    {field_parameters, 2, .inherited = true},
    {field_type, 1, .inherited = true},
  [194] =
    {field_alternative, 4},
    {field_condition, 0},
    {field_consequence, 2},
  [197] =
    {field_alternative, 4},
    {field_condition, 1},
  [199] =
    {field_size, 2},
  [200] =
    {field_declarator, 4},
  [201] =
    {field_declarator, 0},
    {field_size, 3},
  [203] =
    {field_declarator, 4, .inherited = true},
    {field_type, 3, .inherited = true},
  [205] =
    {field_body, 5},
    {field_name, 2},
    {field_underlying_type, 4},
  [208] =
    {field_base, 4},
    {field_body, 5},
  [210] =
    {field_name, 3},
    {field_underlying_type, 5},
  [212] =
    {field_condition, 1},
    {field_update, 3},
  [214] =
    {field_condition, 1},
    {field_initializer, 0},
    {field_update, 3},
  [217] =
    {field_initializer, 0},
    {field_update, 3},
  [219] =
    {field_condition, 2},
    {field_initializer, 0},
  [221] =
    {field_member, 4},
    {field_type, 2},
  [223] =
    {field_operand, 1},
    {field_operand, 2, .inherited = true},
  [225] =
    {field_assembly_code, 2},
    {field_input_operands, 4},
    {field_output_operands, 3},
  [228] =
    {field_assembly_code, 3},
    {field_output_operands, 4},
  [230] =
    {field_column, 4},
    {field_filename, 2},
    {field_row, 3},
  [233] =
    {field_designator, 0},
    {field_value, 2},
  [235] =
    {field_declarator, 5, .inherited = true},
    {field_type, 4, .inherited = true},
  [237] =
    {field_body, 6},
    {field_name, 3},
    {field_underlying_type, 5},
  [240] =
    {field_declarator, 1},
    {field_declarator, 3, .inherited = true},
    {field_type, 0, .inherited = true},
  [243] =
    {field_condition, 2},
    {field_initializer, 0},
    {field_update, 4},
  [246] =
    {field_operand, 0, .inherited = true},
    {field_operand, 1, .inherited = true},
  [248] =
    {field_register, 1},
  [249] =
    {field_assembly_code, 2},
    {field_clobbers, 5},
    {field_input_operands, 4},
    {field_output_operands, 3},
  [253] =
    {field_assembly_code, 3},
    {field_input_operands, 5},
    {field_output_operands, 4},
  [256] =
    {field_declarator, 6, .inherited = true},
    {field_type, 5, .inherited = true},
  [258] =
    {field_type, 2, .inherited = true},
  [259] =
    {field_constraint, 0},
    {field_value, 2},
  [261] =
    {field_register, 1},
    {field_register, 2, .inherited = true},
  [263] =
    {field_assembly_code, 2},
    {field_clobbers, 5},
    {field_goto_labels, 6},
    {field_input_operands, 4},
    {field_output_operands, 3},
  [268] =
    {field_assembly_code, 3},
    {field_clobbers, 6},
    {field_input_operands, 5},
    {field_output_operands, 4},
  [272] =
    {field_end, 3},
    {field_start, 1},
  [274] =
    {field_register, 0, .inherited = true},
    {field_register, 1, .inherited = true},
  [276] =
    {field_label, 1},
    {field_label, 2, .inherited = true},
  [278] =
    {field_assembly_code, 3},
    {field_clobbers, 6},
    {field_goto_labels, 7},
    {field_input_operands, 5},
    {field_output_operands, 4},
  [283] =
    {field_label, 0, .inherited = true},
    {field_label, 1, .inherited = true},
  [285] =
    {field_constraint, 3},
    {field_symbol, 1},
    {field_value, 5},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [0] = sym_identifier,
  },
  [2] = {
    [0] = alias_sym_type_identifier,
  },
  [8] = {
    [1] = alias_sym_type_identifier,
  },
  [10] = {
    [0] = alias_sym_type_identifier,
  },
  [14] = {
    [1] = alias_sym_type_identifier,
  },
  [23] = {
    [0] = sym_primitive_type,
  },
  [28] = {
    [1] = alias_sym_type_identifier,
  },
  [29] = {
    [2] = alias_sym_type_identifier,
  },
  [33] = {
    [1] = alias_sym_statement_identifier,
  },
  [35] = {
    [0] = alias_sym_statement_identifier,
  },
  [41] = {
    [2] = alias_sym_field_identifier,
  },
  [45] = {
    [2] = alias_sym_type_identifier,
  },
  [50] = {
    [1] = alias_sym_type_identifier,
  },
  [60] = {
    [2] = alias_sym_type_identifier,
  },
  [61] = {
    [1] = alias_sym_type_identifier,
  },
  [62] = {
    [1] = alias_sym_type_identifier,
    [3] = alias_sym_type_identifier,
  },
  [63] = {
    [2] = alias_sym_type_identifier,
  },
  [64] = {
    [3] = alias_sym_type_identifier,
  },
  [66] = {
    [0] = alias_sym_field_identifier,
  },
  [83] = {
    [1] = sym_identifier,
  },
  [88] = {
    [2] = alias_sym_type_identifier,
  },
  [96] = {
    [1] = alias_sym_type_identifier,
  },
  [97] = {
    [1] = alias_sym_type_identifier,
    [3] = alias_sym_type_identifier,
  },
  [98] = {
    [3] = alias_sym_type_identifier,
  },
  [99] = {
    [2] = alias_sym_type_identifier,
  },
  [100] = {
    [2] = alias_sym_type_identifier,
    [4] = alias_sym_type_identifier,
  },
  [101] = {
    [3] = alias_sym_type_identifier,
  },
  [116] = {
    [2] = sym_identifier,
  },
  [119] = {
    [1] = alias_sym_field_identifier,
  },
  [123] = {
    [2] = alias_sym_type_identifier,
  },
  [124] = {
    [2] = alias_sym_type_identifier,
    [4] = alias_sym_type_identifier,
  },
  [125] = {
    [4] = alias_sym_type_identifier,
  },
  [126] = {
    [3] = alias_sym_type_identifier,
  },
  [127] = {
    [3] = alias_sym_type_identifier,
    [5] = alias_sym_type_identifier,
  },
  [132] = {
    [4] = alias_sym_field_identifier,
  },
  [137] = {
    [3] = sym_identifier,
  },
  [138] = {
    [0] = alias_sym_field_identifier,
  },
  [141] = {
    [3] = alias_sym_type_identifier,
  },
  [142] = {
    [3] = alias_sym_type_identifier,
    [5] = alias_sym_type_identifier,
  },
  [156] = {
    [4] = alias_sym_field_identifier,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

/* ts_primary_state_ids: moved to App/Resources/Grammars/TreeSitterObjectiveC.grammar by Tools/pack-grammar.py */

static TSCharacterRange sym_identifier_character_set_1[] = {
  {'$', '$'}, {'A', 'Z'}, {'\\', '\\'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb5, 0xb5}, {0xba, 0xba},
  {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec}, {0x2ee, 0x2ee}, {0x370, 0x374},
  {0x376, 0x377}, {0x37b, 0x37d}, {0x37f, 0x37f}, {0x386, 0x386}, {0x388, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1}, {0x3a3, 0x3f5},
  {0x3f7, 0x481}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2}, {0x620, 0x64a},
  {0x66e, 0x66f}, {0x671, 0x6d3}, {0x6d5, 0x6d5}, {0x6e5, 0x6e6}, {0x6ee, 0x6ef}, {0x6fa, 0x6fc}, {0x6ff, 0x6ff}, {0x710, 0x710},
  {0x712, 0x72f}, {0x74d, 0x7a5}, {0x7b1, 0x7b1}, {0x7ca, 0x7ea}, {0x7f4, 0x7f5}, {0x7fa, 0x7fa}, {0x800, 0x815}, {0x81a, 0x81a},
  {0x824, 0x824}, {0x828, 0x828}, {0x840, 0x858}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x8a0, 0x8c9}, {0x904, 0x939},
  {0x93d, 0x93d}, {0x950, 0x950}, {0x958, 0x961}, {0x971, 0x980}, {0x985, 0x98c}, {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0},
  {0x9b2, 0x9b2}, {0x9b6, 0x9b9}, {0x9bd, 0x9bd}, {0x9ce, 0x9ce}, {0x9dc, 0x9dd}, {0x9df, 0x9e1}, {0x9f0, 0x9f1}, {0x9fc, 0x9fc},
  {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33}, {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa59, 0xa5c},
  {0xa5e, 0xa5e}, {0xa72, 0xa74}, {0xa85, 0xa8d}, {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3}, {0xab5, 0xab9},
  {0xabd, 0xabd}, {0xad0, 0xad0}, {0xae0, 0xae1}, {0xaf9, 0xaf9}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30},
  {0xb32, 0xb33}, {0xb35, 0xb39}, {0xb3d, 0xb3d}, {0xb5c, 0xb5d}, {0xb5f, 0xb61}, {0xb71, 0xb71}, {0xb83, 0xb83}, {0xb85, 0xb8a},
  {0xb8e, 0xb90}, {0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa}, {0xbae, 0xbb9},
  {0xbd0, 0xbd0}, {0xc05, 0xc0c}, {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3d, 0xc3d}, {0xc58, 0xc5a}, {0xc5d, 0xc5d},
  {0xc60, 0xc61}, {0xc80, 0xc80}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3}, {0xcb5, 0xcb9}, {0xcbd, 0xcbd},
  {0xcdd, 0xcde}, {0xce0, 0xce1}, {0xcf1, 0xcf2}, {0xd04, 0xd0c}, {0xd0e, 0xd10}, {0xd12, 0xd3a}, {0xd3d, 0xd3d}, {0xd4e, 0xd4e},
  {0xd54, 0xd56}, {0xd5f, 0xd61}, {0xd7a, 0xd7f}, {0xd85, 0xd96}, {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6},
  {0xe01, 0xe30}, {0xe32, 0xe32}, {0xe40, 0xe46}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5},
  {0xea7, 0xeb0}, {0xeb2, 0xeb2}, {0xebd, 0xebd}, {0xec0, 0xec4}, {0xec6, 0xec6}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf40, 0xf47},
  {0xf49, 0xf6c}, {0xf88, 0xf8c}, {0x1000, 0x102a}, {0x103f, 0x103f}, {0x1050, 0x1055}, {0x105a, 0x105d}, {0x1061, 0x1061}, {0x1065, 0x1066},
  {0x106e, 0x1070}, {0x1075, 0x1081}, {0x108e, 0x108e}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248},
  {0x124a, 0x124d}, {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5},
  {0x12b8, 0x12be}, {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x1380, 0x138f},
  {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8}, {0x1700, 0x1711},
  {0x171f, 0x1731}, {0x1740, 0x1751}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1780, 0x17b3}, {0x17d7, 0x17d7}, {0x17dc, 0x17dc}, {0x1820, 0x1878},
  {0x1880, 0x18a8}, {0x18aa, 0x18aa}, {0x18b0, 0x18f5}, {0x1900, 0x191e}, {0x1950, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9},
  {0x1a00, 0x1a16}, {0x1a20, 0x1a54}, {0x1aa7, 0x1aa7}, {0x1b05, 0x1b33}, {0x1b45, 0x1b4c}, {0x1b83, 0x1ba0}, {0x1bae, 0x1baf}, {0x1bba, 0x1be5},
  {0x1c00, 0x1c23}, {0x1c4d, 0x1c4f}, {0x1c5a, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba}, {0x1cbd, 0x1cbf}, {0x1ce9, 0x1cec}, {0x1cee, 0x1cf3},
  {0x1cf5, 0x1cf6}, {0x1cfa, 0x1cfa}, {0x1d00, 0x1dbf}, {0x1e00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57},
  {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4},
  {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x2071, 0x2071}, {0x207f, 0x207f},
  {0x2090, 0x209c}, {0x2102, 0x2102}, {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2118, 0x211d}, {0x2124, 0x2124}, {0x2126, 0x2126},
  {0x2128, 0x2128}, {0x212a, 0x2139}, {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e}, {0x2160, 0x2188}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cee},
  {0x2cf2, 0x2cf3}, {0x2d00, 0x2d25}, {0x2d27, 0x2d27}, {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d80, 0x2d96}, {0x2da0, 0x2da6},
  {0x2da8, 0x2dae}, {0x2db0, 0x2db6}, {0x2db8, 0x2dbe}, {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x3005, 0x3007},
  {0x3021, 0x3029}, {0x3031, 0x3035}, {0x3038, 0x303c}, {0x3041, 0x3096}, {0x309d, 0x309f}, {0x30a1, 0x30fa}, {0x30fc, 0x30ff}, {0x3105, 0x312f},
  {0x3131, 0x318e}, {0x31a0, 0x31bf}, {0x31f0, 0x31ff}, {0x3400, 0x4dbf}, {0x4e00, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa61f},
  {0xa62a, 0xa62b}, {0xa640, 0xa66e}, {0xa67f, 0xa69d}, {0xa6a0, 0xa6ef}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1},
  {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9}, {0xa7f2, 0xa801}, {0xa803, 0xa805}, {0xa807, 0xa80a}, {0xa80c, 0xa822}, {0xa840, 0xa873}, {0xa882, 0xa8b3},
  {0xa8f2, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa8fe}, {0xa90a, 0xa925}, {0xa930, 0xa946}, {0xa960, 0xa97c}, {0xa984, 0xa9b2}, {0xa9cf, 0xa9cf},
  {0xa9e0, 0xa9e4}, {0xa9e6, 0xa9ef}, {0xa9fa, 0xa9fe}, {0xaa00, 0xaa28}, {0xaa40, 0xaa42}, {0xaa44, 0xaa4b}, {0xaa60, 0xaa76}, {0xaa7a, 0xaa7a},
  {0xaa7e, 0xaaaf}, {0xaab1, 0xaab1}, {0xaab5, 0xaab6}, {0xaab9, 0xaabd}, {0xaac0, 0xaac0}, {0xaac2, 0xaac2}, {0xaadb, 0xaadd}, {0xaae0, 0xaaea},
  {0xaaf2, 0xaaf4}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26}, {0xab28, 0xab2e}, {0xab30, 0xab5a}, {0xab5c, 0xab69},
  {0xab70, 0xabe2}, {0xac00, 0xd7a3}, {0xd7b0, 0xd7c6}, {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d}, {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17},
  {0xfb1d, 0xfb1d}, {0xfb1f, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c}, {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1},
  {0xfbd3, 0xfc5d}, {0xfc64, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7}, {0xfdf0, 0xfdf9}, {0xfe71, 0xfe71}, {0xfe73, 0xfe73}, {0xfe77, 0xfe77},
  {0xfe79, 0xfe79}, {0xfe7b, 0xfe7b}, {0xfe7d, 0xfe7d}, {0xfe7f, 0xfefc}, {0xff21, 0xff3a}, {0xff41, 0xff5a}, {0xff66, 0xff9d}, {0xffa0, 0xffbe},
  {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7}, {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a}, {0x1003c, 0x1003d},
  {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa}, {0x10140, 0x10174}, {0x10280, 0x1029c}, {0x102a0, 0x102d0}, {0x10300, 0x1031f}, {0x1032d, 0x1034a},
  {0x10350, 0x10375}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5}, {0x10400, 0x1049d}, {0x104b0, 0x104d3}, {0x104d8, 0x104fb},
  {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a}, {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1}, {0x105a3, 0x105b1},
  {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755}, {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0}, {0x107b2, 0x107ba},
  {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838}, {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10860, 0x10876}, {0x10880, 0x1089e},
  {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x10900, 0x10915}, {0x10920, 0x10939}, {0x10980, 0x109b7}, {0x109be, 0x109bf}, {0x10a00, 0x10a00}, {0x10a10, 0x10a13},
  {0x10a15, 0x10a17}, {0x10a19, 0x10a35}, {0x10a60, 0x10a7c}, {0x10a80, 0x10a9c}, {0x10ac0, 0x10ac7}, {0x10ac9, 0x10ae4}, {0x10b00, 0x10b35}, {0x10b40, 0x10b55},
  {0x10b60, 0x10b72}, {0x10b80, 0x10b91}, {0x10c00, 0x10c48}, {0x10c80, 0x10cb2}, {0x10cc0, 0x10cf2}, {0x10d00, 0x10d23}, {0x10e80, 0x10ea9}, {0x10eb0, 0x10eb1},
  {0x10f00, 0x10f1c}, {0x10f27, 0x10f27}, {0x10f30, 0x10f45}, {0x10f70, 0x10f81}, {0x10fb0, 0x10fc4}, {0x10fe0, 0x10ff6}, {0x11003, 0x11037}, {0x11071, 0x11072},
  {0x11075, 0x11075}, {0x11083, 0x110af}, {0x110d0, 0x110e8}, {0x11103, 0x11126}, {0x11144, 0x11144}, {0x11147, 0x11147}, {0x11150, 0x11172}, {0x11176, 0x11176},
  {0x11183, 0x111b2}, {0x111c1, 0x111c4}, {0x111da, 0x111da}, {0x111dc, 0x111dc}, {0x11200, 0x11211}, {0x11213, 0x1122b}, {0x1123f, 0x11240}, {0x11280, 0x11286},
  {0x11288, 0x11288}, {0x1128a, 0x1128d}, {0x1128f, 0x1129d}, {0x1129f, 0x112a8}, {0x112b0, 0x112de}, {0x11305, 0x1130c}, {0x1130f, 0x11310}, {0x11313, 0x11328},
  {0x1132a, 0x11330}, {0x11332, 0x11333}, {0x11335, 0x11339}, {0x1133d, 0x1133d}, {0x11350, 0x11350}, {0x1135d, 0x11361}, {0x11400, 0x11434}, {0x11447, 0x1144a},
  {0x1145f, 0x11461}, {0x11480, 0x114af}, {0x114c4, 0x114c5}, {0x114c7, 0x114c7}, {0x11580, 0x115ae}, {0x115d8, 0x115db}, {0x11600, 0x1162f}, {0x11644, 0x11644},
  {0x11680, 0x116aa}, {0x116b8, 0x116b8}, {0x11700, 0x1171a}, {0x11740, 0x11746}, {0x11800, 0x1182b}, {0x118a0, 0x118df}, {0x118ff, 0x11906}, {0x11909, 0x11909},
  {0x1190c, 0x11913}, {0x11915, 0x11916}, {0x11918, 0x1192f}, {0x1193f, 0x1193f}, {0x11941, 0x11941}, {0x119a0, 0x119a7}, {0x119aa, 0x119d0}, {0x119e1, 0x119e1},
  {0x119e3, 0x119e3}, {0x11a00, 0x11a00}, {0x11a0b, 0x11a32}, {0x11a3a, 0x11a3a}, {0x11a50, 0x11a50}, {0x11a5c, 0x11a89}, {0x11a9d, 0x11a9d}, {0x11ab0, 0x11af8},
  {0x11c00, 0x11c08}, {0x11c0a, 0x11c2e}, {0x11c40, 0x11c40}, {0x11c72, 0x11c8f}, {0x11d00, 0x11d06}, {0x11d08, 0x11d09}, {0x11d0b, 0x11d30}, {0x11d46, 0x11d46},
  {0x11d60, 0x11d65}, {0x11d67, 0x11d68}, {0x11d6a, 0x11d89}, {0x11d98, 0x11d98}, {0x11ee0, 0x11ef2}, {0x11f02, 0x11f02}, {0x11f04, 0x11f10}, {0x11f12, 0x11f33},
  {0x11fb0, 0x11fb0}, {0x12000, 0x12399}, {0x12400, 0x1246e}, {0x12480, 0x12543}, {0x12f90, 0x12ff0}, {0x13000, 0x1342f}, {0x13441, 0x13446}, {0x14400, 0x14646},
  {0x16800, 0x16a38}, {0x16a40, 0x16a5e}, {0x16a70, 0x16abe}, {0x16ad0, 0x16aed}, {0x16b00, 0x16b2f}, {0x16b40, 0x16b43}, {0x16b63, 0x16b77}, {0x16b7d, 0x16b8f},
  {0x16e40, 0x16e7f}, {0x16f00, 0x16f4a}, {0x16f50, 0x16f50}, {0x16f93, 0x16f9f}, {0x16fe0, 0x16fe1}, {0x16fe3, 0x16fe3}, {0x17000, 0x187f7}, {0x18800, 0x18cd5},
  {0x18d00, 0x18d08}, {0x1aff0, 0x1aff3}, {0x1aff5, 0x1affb}, {0x1affd, 0x1affe}, {0x1b000, 0x1b122}, {0x1b132, 0x1b132}, {0x1b150, 0x1b152}, {0x1b155, 0x1b155},
  {0x1b164, 0x1b167}, {0x1b170, 0x1b2fb}, {0x1bc00, 0x1bc6a}, {0x1bc70, 0x1bc7c}, {0x1bc80, 0x1bc88}, {0x1bc90, 0x1bc99}, {0x1d400, 0x1d454}, {0x1d456, 0x1d49c},
  {0x1d49e, 0x1d49f}, {0x1d4a2, 0x1d4a2}, {0x1d4a5, 0x1d4a6}, {0x1d4a9, 0x1d4ac}, {0x1d4ae, 0x1d4b9}, {0x1d4bb, 0x1d4bb}, {0x1d4bd, 0x1d4c3}, {0x1d4c5, 0x1d505},
  {0x1d507, 0x1d50a}, {0x1d50d, 0x1d514}, {0x1d516, 0x1d51c}, {0x1d51e, 0x1d539}, {0x1d53b, 0x1d53e}, {0x1d540, 0x1d544}, {0x1d546, 0x1d546}, {0x1d54a, 0x1d550},
  {0x1d552, 0x1d6a5}, {0x1d6a8, 0x1d6c0}, {0x1d6c2, 0x1d6da}, {0x1d6dc, 0x1d6fa}, {0x1d6fc, 0x1d714}, {0x1d716, 0x1d734}, {0x1d736, 0x1d74e}, {0x1d750, 0x1d76e},
  {0x1d770, 0x1d788}, {0x1d78a, 0x1d7a8}, {0x1d7aa, 0x1d7c2}, {0x1d7c4, 0x1d7cb}, {0x1df00, 0x1df1e}, {0x1df25, 0x1df2a}, {0x1e030, 0x1e06d}, {0x1e100, 0x1e12c},
  {0x1e137, 0x1e13d}, {0x1e14e, 0x1e14e}, {0x1e290, 0x1e2ad}, {0x1e2c0, 0x1e2eb}, {0x1e4d0, 0x1e4eb}, {0x1e7e0, 0x1e7e6}, {0x1e7e8, 0x1e7eb}, {0x1e7ed, 0x1e7ee},
  {0x1e7f0, 0x1e7fe}, {0x1e800, 0x1e8c4}, {0x1e900, 0x1e943}, {0x1e94b, 0x1e94b}, {0x1ee00, 0x1ee03}, {0x1ee05, 0x1ee1f}, {0x1ee21, 0x1ee22}, {0x1ee24, 0x1ee24},
  {0x1ee27, 0x1ee27}, {0x1ee29, 0x1ee32}, {0x1ee34, 0x1ee37}, {0x1ee39, 0x1ee39}, {0x1ee3b, 0x1ee3b}, {0x1ee42, 0x1ee42}, {0x1ee47, 0x1ee47}, {0x1ee49, 0x1ee49},
  {0x1ee4b, 0x1ee4b}, {0x1ee4d, 0x1ee4f}, {0x1ee51, 0x1ee52}, {0x1ee54, 0x1ee54}, {0x1ee57, 0x1ee57}, {0x1ee59, 0x1ee59}, {0x1ee5b, 0x1ee5b}, {0x1ee5d, 0x1ee5d},
  {0x1ee5f, 0x1ee5f}, {0x1ee61, 0x1ee62}, {0x1ee64, 0x1ee64}, {0x1ee67, 0x1ee6a}, {0x1ee6c, 0x1ee72}, {0x1ee74, 0x1ee77}, {0x1ee79, 0x1ee7c}, {0x1ee7e, 0x1ee7e},
  {0x1ee80, 0x1ee89}, {0x1ee8b, 0x1ee9b}, {0x1eea1, 0x1eea3}, {0x1eea5, 0x1eea9}, {0x1eeab, 0x1eebb}, {0x20000, 0x2a6df}, {0x2a700, 0x2b739}, {0x2b740, 0x2b81d},
  {0x2b820, 0x2cea1}, {0x2ceb0, 0x2ebe0}, {0x2ebf0, 0x2ee5d}, {0x2f800, 0x2fa1d}, {0x30000, 0x3134a}, {0x31350, 0x323af},
};

static TSCharacterRange sym_identifier_character_set_2[] = {
  {'$', '$'}, {'0', '9'}, {'A', 'Z'}, {'\\', '\\'}, {'_', '_'}, {'a', 'z'}, {0xaa, 0xaa}, {0xb5, 0xb5},
  {0xb7, 0xb7}, {0xba, 0xba}, {0xc0, 0xd6}, {0xd8, 0xf6}, {0xf8, 0x2c1}, {0x2c6, 0x2d1}, {0x2e0, 0x2e4}, {0x2ec, 0x2ec},
  {0x2ee, 0x2ee}, {0x300, 0x374}, {0x376, 0x377}, {0x37b, 0x37d}, {0x37f, 0x37f}, {0x386, 0x38a}, {0x38c, 0x38c}, {0x38e, 0x3a1},
  {0x3a3, 0x3f5}, {0x3f7, 0x481}, {0x483, 0x487}, {0x48a, 0x52f}, {0x531, 0x556}, {0x559, 0x559}, {0x560, 0x588}, {0x591, 0x5bd},
  {0x5bf, 0x5bf}, {0x5c1, 0x5c2}, {0x5c4, 0x5c5}, {0x5c7, 0x5c7}, {0x5d0, 0x5ea}, {0x5ef, 0x5f2}, {0x610, 0x61a}, {0x620, 0x669},
  {0x66e, 0x6d3}, {0x6d5, 0x6dc}, {0x6df, 0x6e8}, {0x6ea, 0x6fc}, {0x6ff, 0x6ff}, {0x710, 0x74a}, {0x74d, 0x7b1}, {0x7c0, 0x7f5},
  {0x7fa, 0x7fa}, {0x7fd, 0x7fd}, {0x800, 0x82d}, {0x840, 0x85b}, {0x860, 0x86a}, {0x870, 0x887}, {0x889, 0x88e}, {0x898, 0x8e1},
  {0x8e3, 0x963}, {0x966, 0x96f}, {0x971, 0x983}, {0x985, 0x98c}, {0x98f, 0x990}, {0x993, 0x9a8}, {0x9aa, 0x9b0}, {0x9b2, 0x9b2},
  {0x9b6, 0x9b9}, {0x9bc, 0x9c4}, {0x9c7, 0x9c8}, {0x9cb, 0x9ce}, {0x9d7, 0x9d7}, {0x9dc, 0x9dd}, {0x9df, 0x9e3}, {0x9e6, 0x9f1},
  {0x9fc, 0x9fc}, {0x9fe, 0x9fe}, {0xa01, 0xa03}, {0xa05, 0xa0a}, {0xa0f, 0xa10}, {0xa13, 0xa28}, {0xa2a, 0xa30}, {0xa32, 0xa33},
  {0xa35, 0xa36}, {0xa38, 0xa39}, {0xa3c, 0xa3c}, {0xa3e, 0xa42}, {0xa47, 0xa48}, {0xa4b, 0xa4d}, {0xa51, 0xa51}, {0xa59, 0xa5c},
  {0xa5e, 0xa5e}, {0xa66, 0xa75}, {0xa81, 0xa83}, {0xa85, 0xa8d}, {0xa8f, 0xa91}, {0xa93, 0xaa8}, {0xaaa, 0xab0}, {0xab2, 0xab3},
  {0xab5, 0xab9}, {0xabc, 0xac5}, {0xac7, 0xac9}, {0xacb, 0xacd}, {0xad0, 0xad0}, {0xae0, 0xae3}, {0xae6, 0xaef}, {0xaf9, 0xaff},
  {0xb01, 0xb03}, {0xb05, 0xb0c}, {0xb0f, 0xb10}, {0xb13, 0xb28}, {0xb2a, 0xb30}, {0xb32, 0xb33}, {0xb35, 0xb39}, {0xb3c, 0xb44},
  {0xb47, 0xb48}, {0xb4b, 0xb4d}, {0xb55, 0xb57}, {0xb5c, 0xb5d}, {0xb5f, 0xb63}, {0xb66, 0xb6f}, {0xb71, 0xb71}, {0xb82, 0xb83},
  {0xb85, 0xb8a}, {0xb8e, 0xb90}, {0xb92, 0xb95}, {0xb99, 0xb9a}, {0xb9c, 0xb9c}, {0xb9e, 0xb9f}, {0xba3, 0xba4}, {0xba8, 0xbaa},
  {0xbae, 0xbb9}, {0xbbe, 0xbc2}, {0xbc6, 0xbc8}, {0xbca, 0xbcd}, {0xbd0, 0xbd0}, {0xbd7, 0xbd7}, {0xbe6, 0xbef}, {0xc00, 0xc0c},
  {0xc0e, 0xc10}, {0xc12, 0xc28}, {0xc2a, 0xc39}, {0xc3c, 0xc44}, {0xc46, 0xc48}, {0xc4a, 0xc4d}, {0xc55, 0xc56}, {0xc58, 0xc5a},
  {0xc5d, 0xc5d}, {0xc60, 0xc63}, {0xc66, 0xc6f}, {0xc80, 0xc83}, {0xc85, 0xc8c}, {0xc8e, 0xc90}, {0xc92, 0xca8}, {0xcaa, 0xcb3},
  {0xcb5, 0xcb9}, {0xcbc, 0xcc4}, {0xcc6, 0xcc8}, {0xcca, 0xccd}, {0xcd5, 0xcd6}, {0xcdd, 0xcde}, {0xce0, 0xce3}, {0xce6, 0xcef},
  {0xcf1, 0xcf3}, {0xd00, 0xd0c}, {0xd0e, 0xd10}, {0xd12, 0xd44}, {0xd46, 0xd48}, {0xd4a, 0xd4e}, {0xd54, 0xd57}, {0xd5f, 0xd63},
  {0xd66, 0xd6f}, {0xd7a, 0xd7f}, {0xd81, 0xd83}, {0xd85, 0xd96}, {0xd9a, 0xdb1}, {0xdb3, 0xdbb}, {0xdbd, 0xdbd}, {0xdc0, 0xdc6},
  {0xdca, 0xdca}, {0xdcf, 0xdd4}, {0xdd6, 0xdd6}, {0xdd8, 0xddf}, {0xde6, 0xdef}, {0xdf2, 0xdf3}, {0xe01, 0xe3a}, {0xe40, 0xe4e},
  {0xe50, 0xe59}, {0xe81, 0xe82}, {0xe84, 0xe84}, {0xe86, 0xe8a}, {0xe8c, 0xea3}, {0xea5, 0xea5}, {0xea7, 0xebd}, {0xec0, 0xec4},
  {0xec6, 0xec6}, {0xec8, 0xece}, {0xed0, 0xed9}, {0xedc, 0xedf}, {0xf00, 0xf00}, {0xf18, 0xf19}, {0xf20, 0xf29}, {0xf35, 0xf35},
  {0xf37, 0xf37}, {0xf39, 0xf39}, {0xf3e, 0xf47}, {0xf49, 0xf6c}, {0xf71, 0xf84}, {0xf86, 0xf97}, {0xf99, 0xfbc}, {0xfc6, 0xfc6},
  {0x1000, 0x1049}, {0x1050, 0x109d}, {0x10a0, 0x10c5}, {0x10c7, 0x10c7}, {0x10cd, 0x10cd}, {0x10d0, 0x10fa}, {0x10fc, 0x1248}, {0x124a, 0x124d},
  {0x1250, 0x1256}, {0x1258, 0x1258}, {0x125a, 0x125d}, {0x1260, 0x1288}, {0x128a, 0x128d}, {0x1290, 0x12b0}, {0x12b2, 0x12b5}, {0x12b8, 0x12be},
  {0x12c0, 0x12c0}, {0x12c2, 0x12c5}, {0x12c8, 0x12d6}, {0x12d8, 0x1310}, {0x1312, 0x1315}, {0x1318, 0x135a}, {0x135d, 0x135f}, {0x1369, 0x1371},
  {0x1380, 0x138f}, {0x13a0, 0x13f5}, {0x13f8, 0x13fd}, {0x1401, 0x166c}, {0x166f, 0x167f}, {0x1681, 0x169a}, {0x16a0, 0x16ea}, {0x16ee, 0x16f8},
  {0x1700, 0x1715}, {0x171f, 0x1734}, {0x1740, 0x1753}, {0x1760, 0x176c}, {0x176e, 0x1770}, {0x1772, 0x1773}, {0x1780, 0x17d3}, {0x17d7, 0x17d7},
  {0x17dc, 0x17dd}, {0x17e0, 0x17e9}, {0x180b, 0x180d}, {0x180f, 0x1819}, {0x1820, 0x1878}, {0x1880, 0x18aa}, {0x18b0, 0x18f5}, {0x1900, 0x191e},
  {0x1920, 0x192b}, {0x1930, 0x193b}, {0x1946, 0x196d}, {0x1970, 0x1974}, {0x1980, 0x19ab}, {0x19b0, 0x19c9}, {0x19d0, 0x19da}, {0x1a00, 0x1a1b},
  {0x1a20, 0x1a5e}, {0x1a60, 0x1a7c}, {0x1a7f, 0x1a89}, {0x1a90, 0x1a99}, {0x1aa7, 0x1aa7}, {0x1ab0, 0x1abd}, {0x1abf, 0x1ace}, {0x1b00, 0x1b4c},
  {0x1b50, 0x1b59}, {0x1b6b, 0x1b73}, {0x1b80, 0x1bf3}, {0x1c00, 0x1c37}, {0x1c40, 0x1c49}, {0x1c4d, 0x1c7d}, {0x1c80, 0x1c88}, {0x1c90, 0x1cba},
  {0x1cbd, 0x1cbf}, {0x1cd0, 0x1cd2}, {0x1cd4, 0x1cfa}, {0x1d00, 0x1f15}, {0x1f18, 0x1f1d}, {0x1f20, 0x1f45}, {0x1f48, 0x1f4d}, {0x1f50, 0x1f57},
  {0x1f59, 0x1f59}, {0x1f5b, 0x1f5b}, {0x1f5d, 0x1f5d}, {0x1f5f, 0x1f7d}, {0x1f80, 0x1fb4}, {0x1fb6, 0x1fbc}, {0x1fbe, 0x1fbe}, {0x1fc2, 0x1fc4},
  {0x1fc6, 0x1fcc}, {0x1fd0, 0x1fd3}, {0x1fd6, 0x1fdb}, {0x1fe0, 0x1fec}, {0x1ff2, 0x1ff4}, {0x1ff6, 0x1ffc}, {0x200c, 0x200d}, {0x203f, 0x2040},
  {0x2054, 0x2054}, {0x2071, 0x2071}, {0x207f, 0x207f}, {0x2090, 0x209c}, {0x20d0, 0x20dc}, {0x20e1, 0x20e1}, {0x20e5, 0x20f0}, {0x2102, 0x2102},
  {0x2107, 0x2107}, {0x210a, 0x2113}, {0x2115, 0x2115}, {0x2118, 0x211d}, {0x2124, 0x2124}, {0x2126, 0x2126}, {0x2128, 0x2128}, {0x212a, 0x2139},
  {0x213c, 0x213f}, {0x2145, 0x2149}, {0x214e, 0x214e}, {0x2160, 0x2188}, {0x2c00, 0x2ce4}, {0x2ceb, 0x2cf3}, {0x2d00, 0x2d25}, {0x2d27, 0x2d27},
  {0x2d2d, 0x2d2d}, {0x2d30, 0x2d67}, {0x2d6f, 0x2d6f}, {0x2d7f, 0x2d96}, {0x2da0, 0x2da6}, {0x2da8, 0x2dae}, {0x2db0, 0x2db6}, {0x2db8, 0x2dbe},
  {0x2dc0, 0x2dc6}, {0x2dc8, 0x2dce}, {0x2dd0, 0x2dd6}, {0x2dd8, 0x2dde}, {0x2de0, 0x2dff}, {0x3005, 0x3007}, {0x3021, 0x302f}, {0x3031, 0x3035},
  {0x3038, 0x303c}, {0x3041, 0x3096}, {0x3099, 0x309a}, {0x309d, 0x309f}, {0x30a1, 0x30ff}, {0x3105, 0x312f}, {0x3131, 0x318e}, {0x31a0, 0x31bf},
  {0x31f0, 0x31ff}, {0x3400, 0x4dbf}, {0x4e00, 0xa48c}, {0xa4d0, 0xa4fd}, {0xa500, 0xa60c}, {0xa610, 0xa62b}, {0xa640, 0xa66f}, {0xa674, 0xa67d},
  {0xa67f, 0xa6f1}, {0xa717, 0xa71f}, {0xa722, 0xa788}, {0xa78b, 0xa7ca}, {0xa7d0, 0xa7d1}, {0xa7d3, 0xa7d3}, {0xa7d5, 0xa7d9}, {0xa7f2, 0xa827},
  {0xa82c, 0xa82c}, {0xa840, 0xa873}, {0xa880, 0xa8c5}, {0xa8d0, 0xa8d9}, {0xa8e0, 0xa8f7}, {0xa8fb, 0xa8fb}, {0xa8fd, 0xa92d}, {0xa930, 0xa953},
  {0xa960, 0xa97c}, {0xa980, 0xa9c0}, {0xa9cf, 0xa9d9}, {0xa9e0, 0xa9fe}, {0xaa00, 0xaa36}, {0xaa40, 0xaa4d}, {0xaa50, 0xaa59}, {0xaa60, 0xaa76},
  {0xaa7a, 0xaac2}, {0xaadb, 0xaadd}, {0xaae0, 0xaaef}, {0xaaf2, 0xaaf6}, {0xab01, 0xab06}, {0xab09, 0xab0e}, {0xab11, 0xab16}, {0xab20, 0xab26},
  {0xab28, 0xab2e}, {0xab30, 0xab5a}, {0xab5c, 0xab69}, {0xab70, 0xabea}, {0xabec, 0xabed}, {0xabf0, 0xabf9}, {0xac00, 0xd7a3}, {0xd7b0, 0xd7c6},
  {0xd7cb, 0xd7fb}, {0xf900, 0xfa6d}, {0xfa70, 0xfad9}, {0xfb00, 0xfb06}, {0xfb13, 0xfb17}, {0xfb1d, 0xfb28}, {0xfb2a, 0xfb36}, {0xfb38, 0xfb3c},
  {0xfb3e, 0xfb3e}, {0xfb40, 0xfb41}, {0xfb43, 0xfb44}, {0xfb46, 0xfbb1}, {0xfbd3, 0xfc5d}, {0xfc64, 0xfd3d}, {0xfd50, 0xfd8f}, {0xfd92, 0xfdc7},
  {0xfdf0, 0xfdf9}, {0xfe00, 0xfe0f}, {0xfe20, 0xfe2f}, {0xfe33, 0xfe34}, {0xfe4d, 0xfe4f}, {0xfe71, 0xfe71}, {0xfe73, 0xfe73}, {0xfe77, 0xfe77},
  {0xfe79, 0xfe79}, {0xfe7b, 0xfe7b}, {0xfe7d, 0xfe7d}, {0xfe7f, 0xfefc}, {0xff10, 0xff19}, {0xff21, 0xff3a}, {0xff3f, 0xff3f}, {0xff41, 0xff5a},
  {0xff65, 0xffbe}, {0xffc2, 0xffc7}, {0xffca, 0xffcf}, {0xffd2, 0xffd7}, {0xffda, 0xffdc}, {0x10000, 0x1000b}, {0x1000d, 0x10026}, {0x10028, 0x1003a},
  {0x1003c, 0x1003d}, {0x1003f, 0x1004d}, {0x10050, 0x1005d}, {0x10080, 0x100fa}, {0x10140, 0x10174}, {0x101fd, 0x101fd}, {0x10280, 0x1029c}, {0x102a0, 0x102d0},
  {0x102e0, 0x102e0}, {0x10300, 0x1031f}, {0x1032d, 0x1034a}, {0x10350, 0x1037a}, {0x10380, 0x1039d}, {0x103a0, 0x103c3}, {0x103c8, 0x103cf}, {0x103d1, 0x103d5},
  {0x10400, 0x1049d}, {0x104a0, 0x104a9}, {0x104b0, 0x104d3}, {0x104d8, 0x104fb}, {0x10500, 0x10527}, {0x10530, 0x10563}, {0x10570, 0x1057a}, {0x1057c, 0x1058a},
  {0x1058c, 0x10592}, {0x10594, 0x10595}, {0x10597, 0x105a1}, {0x105a3, 0x105b1}, {0x105b3, 0x105b9}, {0x105bb, 0x105bc}, {0x10600, 0x10736}, {0x10740, 0x10755},
  {0x10760, 0x10767}, {0x10780, 0x10785}, {0x10787, 0x107b0}, {0x107b2, 0x107ba}, {0x10800, 0x10805}, {0x10808, 0x10808}, {0x1080a, 0x10835}, {0x10837, 0x10838},
  {0x1083c, 0x1083c}, {0x1083f, 0x10855}, {0x10860, 0x10876}, {0x10880, 0x1089e}, {0x108e0, 0x108f2}, {0x108f4, 0x108f5}, {0x10900, 0x10915}, {0x10920, 0x10939},
  {0x10980, 0x109b7}, {0x109be, 0x109bf}, {0x10a00, 0x10a03}, {0x10a05, 0x10a06}, {0x10a0c, 0x10a13}, {0x10a15, 0x10a17}, {0x10a19, 0x10a35}, {0x10a38, 0x10a3a},
  {0x10a3f, 0x10a3f}, {0x10a60, 0x10a7c}, {0x10a80, 0x10a9c}, {0x10ac0, 0x10ac7}, {0x10ac9, 0x10ae6}, {0x10b00, 0x10b35}, {0x10b40, 0x10b55}, {0x10b60, 0x10b72},
  {0x10b80, 0x10b91}, {0x10c00, 0x10c48}, {0x10c80, 0x10cb2}, {0x10cc0, 0x10cf2}, {0x10d00, 0x10d27}, {0x10d30, 0x10d39}, {0x10e80, 0x10ea9}, {0x10eab, 0x10eac},
  {0x10eb0, 0x10eb1}, {0x10efd, 0x10f1c}, {0x10f27, 0x10f27}, {0x10f30, 0x10f50}, {0x10f70, 0x10f85}, {0x10fb0, 0x10fc4}, {0x10fe0, 0x10ff6}, {0x11000, 0x11046},
  {0x11066, 0x11075}, {0x1107f, 0x110ba}, {0x110c2, 0x110c2}, {0x110d0, 0x110e8}, {0x110f0, 0x110f9}, {0x11100, 0x11134}, {0x11136, 0x1113f}, {0x11144, 0x11147},
  {0x11150, 0x11173}, {0x11176, 0x11176}, {0x11180, 0x111c4}, {0x111c9, 0x111cc}, {0x111ce, 0x111da}, {0x111dc, 0x111dc}, {0x11200, 0x11211}, {0x11213, 0x11237},
  {0x1123e, 0x11241}, {0x11280, 0x11286}, {0x11288, 0x11288}, {0x1128a, 0x1128d}, {0x1128f, 0x1129d}, {0x1129f, 0x112a8}, {0x112b0, 0x112ea}, {0x112f0, 0x112f9},
  {0x11300, 0x11303}, {0x11305, 0x1130c}, {0x1130f, 0x11310}, {0x11313, 0x11328}, {0x1132a, 0x11330}, {0x11332, 0x11333}, {0x11335, 0x11339}, {0x1133b, 0x11344},
  {0x11347, 0x11348}, {0x1134b, 0x1134d}, {0x11350, 0x11350}, {0x11357, 0x11357}, {0x1135d, 0x11363}, {0x11366, 0x1136c}, {0x11370, 0x11374}, {0x11400, 0x1144a},
  {0x11450, 0x11459}, {0x1145e, 0x11461}, {0x11480, 0x114c5}, {0x114c7, 0x114c7}, {0x114d0, 0x114d9}, {0x11580, 0x115b5}, {0x115b8, 0x115c0}, {0x115d8, 0x115dd},
  {0x11600, 0x11640}, {0x11644, 0x11644}, {0x11650, 0x11659}, {0x11680, 0x116b8}, {0x116c0, 0x116c9}, {0x11700, 0x1171a}, {0x1171d, 0x1172b}, {0x11730, 0x11739},
  {0x11740, 0x11746}, {0x11800, 0x1183a}, {0x118a0, 0x118e9}, {0x118ff, 0x11906}, {0x11909, 0x11909}, {0x1190c, 0x11913}, {0x11915, 0x11916}, {0x11918, 0x11935},
  {0x11937, 0x11938}, {0x1193b, 0x11943}, {0x11950, 0x11959}, {0x119a0, 0x119a7}, {0x119aa, 0x119d7}, {0x119da, 0x119e1}, {0x119e3, 0x119e4}, {0x11a00, 0x11a3e},
  {0x11a47, 0x11a47}, {0x11a50, 0x11a99}, {0x11a9d, 0x11a9d}, {0x11ab0, 0x11af8}, {0x11c00, 0x11c08}, {0x11c0a, 0x11c36}, {0x11c38, 0x11c40}, {0x11c50, 0x11c59},
  {0x11c72, 0x11c8f}, {0x11c92, 0x11ca7}, {0x11ca9, 0x11cb6}, {0x11d00, 0x11d06}, {0x11d08, 0x11d09}, {0x11d0b, 0x11d36}, {0x11d3a, 0x11d3a}, {0x11d3c, 0x11d3d},
  {0x11d3f, 0x11d47}, {0x11d50, 0x11d59}, {0x11d60, 0x11d65}, {0x11d67, 0x11d68}, {0x11d6a, 0x11d8e}, {0x11d90, 0x11d91}, {0x11d93, 0x11d98}, {0x11da0, 0x11da9},
  {0x11ee0, 0x11ef6}, {0x11f00, 0x11f10}, {0x11f12, 0x11f3a}, {0x11f3e, 0x11f42}, {0x11f50, 0x11f59}, {0x11fb0, 0x11fb0}, {0x12000, 0x12399}, {0x12400, 0x1246e},
  {0x12480, 0x12543}, {0x12f90, 0x12ff0}, {0x13000, 0x1342f}, {0x13440, 0x13455}, {0x14400, 0x14646}, {0x16800, 0x16a38}, {0x16a40, 0x16a5e}, {0x16a60, 0x16a69},
  {0x16a70, 0x16abe}, {0x16ac0, 0x16ac9}, {0x16ad0, 0x16aed}, {0x16af0, 0x16af4}, {0x16b00, 0x16b36}, {0x16b40, 0x16b43}, {0x16b50, 0x16b59}, {0x16b63, 0x16b77},
  {0x16b7d, 0x16b8f}, {0x16e40, 0x16e7f}, {0x16f00, 0x16f4a}, {0x16f4f, 0x16f87}, {0x16f8f, 0x16f9f}, {0x16fe0, 0x16fe1}, {0x16fe3, 0x16fe4}, {0x16ff0, 0x16ff1},
  {0x17000, 0x187f7}, {0x18800, 0x18cd5}, {0x18d00, 0x18d08}, {0x1aff0, 0x1aff3}, {0x1aff5, 0x1affb}, {0x1affd, 0x1affe}, {0x1b000, 0x1b122}, {0x1b132, 0x1b132},
  {0x1b150, 0x1b152}, {0x1b155, 0x1b155}, {0x1b164, 0x1b167}, {0x1b170, 0x1b2fb}, {0x1bc00, 0x1bc6a}, {0x1bc70, 0x1bc7c}, {0x1bc80, 0x1bc88}, {0x1bc90, 0x1bc99},
  {0x1bc9d, 0x1bc9e}, {0x1cf00, 0x1cf2d}, {0x1cf30, 0x1cf46}, {0x1d165, 0x1d169}, {0x1d16d, 0x1d172}, {0x1d17b, 0x1d182}, {0x1d185, 0x1d18b}, {0x1d1aa, 0x1d1ad},
  {0x1d242, 0x1d244}, {0x1d400, 0x1d454}, {0x1d456, 0x1d49c}, {0x1d49e, 0x1d49f}, {0x1d4a2, 0x1d4a2}, {0x1d4a5, 0x1d4a6}, {0x1d4a9, 0x1d4ac}, {0x1d4ae, 0x1d4b9},
  {0x1d4bb, 0x1d4bb}, {0x1d4bd, 0x1d4c3}, {0x1d4c5, 0x1d505}, {0x1d507, 0x1d50a}, {0x1d50d, 0x1d514}, {0x1d516, 0x1d51c}, {0x1d51e, 0x1d539}, {0x1d53b, 0x1d53e},
  {0x1d540, 0x1d544}, {0x1d546, 0x1d546}, {0x1d54a, 0x1d550}, {0x1d552, 0x1d6a5}, {0x1d6a8, 0x1d6c0}, {0x1d6c2, 0x1d6da}, {0x1d6dc, 0x1d6fa}, {0x1d6fc, 0x1d714},
  {0x1d716, 0x1d734}, {0x1d736, 0x1d74e}, {0x1d750, 0x1d76e}, {0x1d770, 0x1d788}, {0x1d78a, 0x1d7a8}, {0x1d7aa, 0x1d7c2}, {0x1d7c4, 0x1d7cb}, {0x1d7ce, 0x1d7ff},
  {0x1da00, 0x1da36}, {0x1da3b, 0x1da6c}, {0x1da75, 0x1da75}, {0x1da84, 0x1da84}, {0x1da9b, 0x1da9f}, {0x1daa1, 0x1daaf}, {0x1df00, 0x1df1e}, {0x1df25, 0x1df2a},
  {0x1e000, 0x1e006}, {0x1e008, 0x1e018}, {0x1e01b, 0x1e021}, {0x1e023, 0x1e024}, {0x1e026, 0x1e02a}, {0x1e030, 0x1e06d}, {0x1e08f, 0x1e08f}, {0x1e100, 0x1e12c},
  {0x1e130, 0x1e13d}, {0x1e140, 0x1e149}, {0x1e14e, 0x1e14e}, {0x1e290, 0x1e2ae}, {0x1e2c0, 0x1e2f9}, {0x1e4d0, 0x1e4f9}, {0x1e7e0, 0x1e7e6}, {0x1e7e8, 0x1e7eb},
  {0x1e7ed, 0x1e7ee}, {0x1e7f0, 0x1e7fe}, {0x1e800, 0x1e8c4}, {0x1e8d0, 0x1e8d6}, {0x1e900, 0x1e94b}, {0x1e950, 0x1e959}, {0x1ee00, 0x1ee03}, {0x1ee05, 0x1ee1f},
  {0x1ee21, 0x1ee22}, {0x1ee24, 0x1ee24}, {0x1ee27, 0x1ee27}, {0x1ee29, 0x1ee32}, {0x1ee34, 0x1ee37}, {0x1ee39, 0x1ee39}, {0x1ee3b, 0x1ee3b}, {0x1ee42, 0x1ee42},
  {0x1ee47, 0x1ee47}, {0x1ee49, 0x1ee49}, {0x1ee4b, 0x1ee4b}, {0x1ee4d, 0x1ee4f}, {0x1ee51, 0x1ee52}, {0x1ee54, 0x1ee54}, {0x1ee57, 0x1ee57}, {0x1ee59, 0x1ee59},
  {0x1ee5b, 0x1ee5b}, {0x1ee5d, 0x1ee5d}, {0x1ee5f, 0x1ee5f}, {0x1ee61, 0x1ee62}, {0x1ee64, 0x1ee64}, {0x1ee67, 0x1ee6a}, {0x1ee6c, 0x1ee72}, {0x1ee74, 0x1ee77},
  {0x1ee79, 0x1ee7c}, {0x1ee7e, 0x1ee7e}, {0x1ee80, 0x1ee89}, {0x1ee8b, 0x1ee9b}, {0x1eea1, 0x1eea3}, {0x1eea5, 0x1eea9}, {0x1eeab, 0x1eebb}, {0x1fbf0, 0x1fbf9},
  {0x20000, 0x2a6df}, {0x2a700, 0x2b739}, {0x2b740, 0x2b81d}, {0x2b820, 0x2cea1}, {0x2ceb0, 0x2ebe0}, {0x2ebf0, 0x2ee5d}, {0x2f800, 0x2fa1d}, {0x30000, 0x3134a},
  {0x31350, 0x323af}, {0xe0100, 0xe01ef},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(420);
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '#', 677,
        '%', 529,
        '&', 538,
        '\'', 604,
        '(', 425,
        ')', 428,
        '*', 525,
        '+', 520,
        ',', 427,
        '-', 512,
        '.', 578,
        '/', 527,
        '0', 584,
        ':', 731,
        ';', 553,
        '<', 576,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 610,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 2,
        ']', 556,
        '^', 535,
        'u', 647,
        '{', 557,
        '|', 532,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(415);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(585);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 1:
      if (lookahead == '\n') SKIP(93);
      END_STATE();
    case 2:
      if (lookahead == '\n') SKIP(93);
      if (lookahead == '\r') SKIP(1);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 3:
      if (lookahead == '\n') SKIP(101);
      END_STATE();
    case 4:
      if (lookahead == '\n') SKIP(101);
      if (lookahead == '\r') SKIP(3);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 5:
      if (lookahead == '\n') SKIP(99);
      END_STATE();
    case 6:
      if (lookahead == '\n') SKIP(99);
      if (lookahead == '\r') SKIP(5);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 7:
      if (lookahead == '\n') SKIP(108);
      END_STATE();
    case 8:
      if (lookahead == '\n') SKIP(108);
      if (lookahead == '\r') SKIP(7);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 9:
      if (lookahead == '\n') SKIP(107);
      END_STATE();
    case 10:
      if (lookahead == '\n') SKIP(107);
      if (lookahead == '\r') SKIP(9);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 11:
      if (lookahead == '\n') SKIP(102);
      END_STATE();
    case 12:
      if (lookahead == '\n') SKIP(102);
      if (lookahead == '\r') SKIP(11);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 13:
      if (lookahead == '\n') SKIP(96);
      END_STATE();
    case 14:
      if (lookahead == '\n') SKIP(96);
      if (lookahead == '\r') SKIP(13);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 15:
      if (lookahead == '\n') SKIP(111);
      END_STATE();
    case 16:
      if (lookahead == '\n') SKIP(111);
      if (lookahead == '\r') SKIP(15);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 17:
      if (lookahead == '\n') SKIP(115);
      END_STATE();
    case 18:
      if (lookahead == '\n') SKIP(115);
      if (lookahead == '\r') SKIP(17);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 19:
      if (lookahead == '\n') SKIP(110);
      END_STATE();
    case 20:
      if (lookahead == '\n') SKIP(110);
      if (lookahead == '\r') SKIP(19);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 21:
      if (lookahead == '\n') SKIP(114);
      END_STATE();
    case 22:
      if (lookahead == '\n') SKIP(114);
      if (lookahead == '\r') SKIP(21);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 23:
      if (lookahead == '\n') SKIP(132);
      END_STATE();
    case 24:
      if (lookahead == '\n') SKIP(132);
      if (lookahead == '\r') SKIP(23);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 25:
      if (lookahead == '\n') SKIP(127);
      END_STATE();
    case 26:
      if (lookahead == '\n') SKIP(127);
      if (lookahead == '\r') SKIP(25);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 27:
      if (lookahead == '\n') SKIP(133);
      END_STATE();
    case 28:
      if (lookahead == '\n') SKIP(133);
      if (lookahead == '\r') SKIP(27);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 29:
      if (lookahead == '\n') SKIP(120);
      END_STATE();
    case 30:
      if (lookahead == '\n') SKIP(120);
      if (lookahead == '\r') SKIP(29);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 31:
      if (lookahead == '\n') SKIP(124);
      END_STATE();
    case 32:
      if (lookahead == '\n') SKIP(124);
      if (lookahead == '\r') SKIP(31);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 33:
      if (lookahead == '\n') SKIP(112);
      END_STATE();
    case 34:
      if (lookahead == '\n') SKIP(112);
      if (lookahead == '\r') SKIP(33);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 35:
      if (lookahead == '\n') SKIP(117);
      END_STATE();
    case 36:
      if (lookahead == '\n') SKIP(117);
      if (lookahead == '\r') SKIP(35);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 37:
      if (lookahead == '\n') SKIP(123);
      END_STATE();
    case 38:
      if (lookahead == '\n') SKIP(123);
      if (lookahead == '\r') SKIP(37);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 39:
      if (lookahead == '\n') SKIP(134);
      END_STATE();
    case 40:
      if (lookahead == '\n') SKIP(134);
      if (lookahead == '\r') SKIP(39);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 41:
      if (lookahead == '\n') SKIP(130);
      END_STATE();
    case 42:
      if (lookahead == '\n') SKIP(130);
      if (lookahead == '\r') SKIP(41);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 43:
      if (lookahead == '\n') SKIP(122);
      END_STATE();
    case 44:
      if (lookahead == '\n') SKIP(122);
      if (lookahead == '\r') SKIP(43);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 45:
      if (lookahead == '\n') SKIP(121);
      END_STATE();
    case 46:
      if (lookahead == '\n') SKIP(121);
      if (lookahead == '\r') SKIP(45);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 47:
      if (lookahead == '\n') SKIP(116);
      END_STATE();
    case 48:
      if (lookahead == '\n') SKIP(116);
      if (lookahead == '\r') SKIP(47);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 49:
      if (lookahead == '\n') SKIP(51);
      END_STATE();
    case 50:
      if (lookahead == '\n') SKIP(51);
      if (lookahead == '\r') SKIP(49);
      END_STATE();
    case 51:
      ADVANCE_MAP(
        '\n', 431,
        '!', 151,
        '%', 528,
        '&', 537,
        '(', 506,
        '*', 524,
        '+', 518,
        '-', 511,
        '/', 526,
        '<', 548,
        '=', 152,
        '>', 543,
      );
      if (lookahead == '\\') SKIP(50);
      if (lookahead == '^') ADVANCE(534);
      if (lookahead == '|') ADVANCE(533);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(51);
      END_STATE();
    case 52:
      if (lookahead == '\n') SKIP(129);
      END_STATE();
    case 53:
      if (lookahead == '\n') SKIP(129);
      if (lookahead == '\r') SKIP(52);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 54:
      if (lookahead == '\n') ADVANCE(423);
      if (lookahead == '\r') ADVANCE(58);
      if (lookahead == '(') ADVANCE(425);
      if (lookahead == '/') ADVANCE(459);
      if (lookahead == '\\') ADVANCE(453);
      if (lookahead == 0xa0) ADVANCE(455);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') SKIP(149);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 55:
      if (lookahead == '\n') ADVANCE(423);
      if (lookahead == '\r') ADVANCE(58);
      if (lookahead == '/') ADVANCE(459);
      if (lookahead == '\\') ADVANCE(453);
      if (lookahead == 0xa0) ADVANCE(455);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ') SKIP(149);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 56:
      if (lookahead == '\n') ADVANCE(423);
      if (lookahead == '\r') ADVANCE(57);
      if (lookahead == '(') ADVANCE(506);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '/') ADVANCE(139);
      if (lookahead == '0') ADVANCE(586);
      if (lookahead == '\\') SKIP(63);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(143);
      if (('\t' <= lookahead && lookahead <= '\f') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(136);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 57:
      if (lookahead == '\n') ADVANCE(423);
      if (lookahead == '(') ADVANCE(506);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '/') ADVANCE(139);
      if (lookahead == '0') ADVANCE(586);
      if (lookahead == '\\') SKIP(63);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(143);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(136);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 58:
      if (lookahead == '\n') ADVANCE(423);
      if (lookahead == '/') ADVANCE(459);
      if (lookahead == '\\') ADVANCE(453);
      if (lookahead == 0xa0) ADVANCE(455);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(149);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 59:
      if (lookahead == '\n') SKIP(131);
      if (lookahead == '"') ADVANCE(624);
      if (lookahead == '/') ADVANCE(629);
      if (lookahead == '\\') ADVANCE(60);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(632);
      if (lookahead != 0) ADVANCE(633);
      END_STATE();
    case 60:
      if (lookahead == '\n') ADVANCE(635);
      if (lookahead == '\r') ADVANCE(634);
      if (lookahead == 'U') ADVANCE(413);
      if (lookahead == 'u') ADVANCE(405);
      if (lookahead == 'x') ADVANCE(399);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(637);
      if (lookahead != 0) ADVANCE(634);
      END_STATE();
    case 61:
      if (lookahead == '\n') SKIP(135);
      if (lookahead == '\'') ADVANCE(604);
      if (lookahead == '/') ADVANCE(607);
      if (lookahead == '\\') ADVANCE(606);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(608);
      if (lookahead != 0) ADVANCE(605);
      END_STATE();
    case 62:
      if (lookahead == '\n') SKIP(136);
      END_STATE();
    case 63:
      if (lookahead == '\n') SKIP(136);
      if (lookahead == '\r') SKIP(62);
      END_STATE();
    case 64:
      if (lookahead == '\n') SKIP(137);
      END_STATE();
    case 65:
      if (lookahead == '\n') SKIP(137);
      if (lookahead == '\r') SKIP(64);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 66:
      if (lookahead == '\n') SKIP(94);
      END_STATE();
    case 67:
      if (lookahead == '\n') SKIP(94);
      if (lookahead == '\r') SKIP(66);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 68:
      if (lookahead == '\n') SKIP(105);
      END_STATE();
    case 69:
      if (lookahead == '\n') SKIP(105);
      if (lookahead == '\r') SKIP(68);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 70:
      if (lookahead == '\n') SKIP(103);
      END_STATE();
    case 71:
      if (lookahead == '\n') SKIP(103);
      if (lookahead == '\r') SKIP(70);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 72:
      if (lookahead == '\n') SKIP(97);
      END_STATE();
    case 73:
      if (lookahead == '\n') SKIP(97);
      if (lookahead == '\r') SKIP(72);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 74:
      if (lookahead == '\n') SKIP(113);
      END_STATE();
    case 75:
      if (lookahead == '\n') SKIP(113);
      if (lookahead == '\r') SKIP(74);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 76:
      if (lookahead == '\n') SKIP(125);
      END_STATE();
    case 77:
      if (lookahead == '\n') SKIP(125);
      if (lookahead == '\r') SKIP(76);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 78:
      if (lookahead == '\n') SKIP(118);
      END_STATE();
    case 79:
      if (lookahead == '\n') SKIP(118);
      if (lookahead == '\r') SKIP(78);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 80:
      if (lookahead == '\n') SKIP(95);
      END_STATE();
    case 81:
      if (lookahead == '\n') SKIP(95);
      if (lookahead == '\r') SKIP(80);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 82:
      if (lookahead == '\n') SKIP(100);
      END_STATE();
    case 83:
      if (lookahead == '\n') SKIP(100);
      if (lookahead == '\r') SKIP(82);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 84:
      if (lookahead == '\n') SKIP(128);
      END_STATE();
    case 85:
      if (lookahead == '\n') SKIP(128);
      if (lookahead == '\r') SKIP(84);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 86:
      if (lookahead == '\n') SKIP(106);
      END_STATE();
    case 87:
      if (lookahead == '\n') SKIP(106);
      if (lookahead == '\r') SKIP(86);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 88:
      if (lookahead == '\n') SKIP(104);
      END_STATE();
    case 89:
      if (lookahead == '\n') SKIP(104);
      if (lookahead == '\r') SKIP(88);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 90:
      if (lookahead == '\n') SKIP(109);
      END_STATE();
    case 91:
      if (lookahead == '\n') SKIP(109);
      if (lookahead == '\r') SKIP(90);
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 92:
      if (lookahead == '\r') ADVANCE(671);
      if (lookahead == '\\') ADVANCE(661);
      if (lookahead != 0) ADVANCE(670);
      END_STATE();
    case 93:
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '#', 677,
        '%', 529,
        '&', 538,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 520,
        ',', 427,
        '-', 512,
        '.', 578,
        '/', 527,
        '0', 584,
        ':', 562,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 610,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 2,
        ']', 556,
        '^', 535,
        'u', 647,
        '{', 557,
        '|', 532,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(93);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(585);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 94:
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '#', 270,
        '%', 529,
        '&', 538,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 520,
        ',', 427,
        '-', 512,
        '.', 578,
        '/', 527,
        '0', 586,
        ':', 562,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 621,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 67,
        ']', 556,
        '^', 535,
        'u', 647,
        '{', 557,
        '|', 532,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(94);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 95:
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '#', 270,
        '%', 528,
        '&', 537,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 513,
        '.', 578,
        '/', 526,
        '0', 586,
        ':', 562,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '?', 563,
        '@', 621,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 81,
        ']', 556,
        '^', 534,
        'u', 647,
        '{', 557,
        '|', 533,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(95);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 96:
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '%', 529,
        '&', 538,
        '\'', 604,
        '(', 506,
        '*', 525,
        '+', 520,
        ',', 427,
        '-', 512,
        '.', 578,
        '/', 527,
        '0', 586,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 619,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 14,
        '^', 535,
        'u', 647,
        '{', 557,
        '|', 532,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(96);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 97:
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '%', 528,
        '&', 537,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 513,
        '.', 578,
        '/', 526,
        '0', 586,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '?', 563,
        '@', 619,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 73,
        '^', 534,
        'u', 647,
        '{', 557,
        '|', 533,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(97);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 98:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 677,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ':', 731,
        ';', 553,
        '@', 614,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 6,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(99);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 99:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 677,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 614,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 6,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(99);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 100:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 677,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 610,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 83,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(100);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 101:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 514,
        '.', 147,
        '/', 139,
        '0', 586,
        ':', 562,
        ';', 553,
        '<', 546,
        '>', 541,
        '@', 616,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 4,
        ']', 556,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(101);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 102:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 615,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 12,
        '^', 534,
        'u', 647,
        '{', 557,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(102);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 103:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 611,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 71,
        '^', 534,
        'u', 647,
        '{', 557,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(103);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 104:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 612,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 89,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(104);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 105:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 239,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 618,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 69,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(105);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 106:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 678,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 610,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 87,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(106);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 107:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 678,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 614,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 10,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(107);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 108:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 679,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ':', 150,
        ';', 553,
        '@', 614,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 8,
        ']', 556,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(108);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 109:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 679,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 610,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 91,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(109);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 110:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ':', 562,
        ';', 553,
        '>', 541,
        '@', 617,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 20,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(110);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 111:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 514,
        '.', 579,
        '/', 139,
        '0', 586,
        ':', 562,
        ';', 553,
        '@', 621,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 16,
        ']', 556,
        '^', 534,
        'u', 647,
        '{', 557,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(111);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 112:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        '<', 546,
        '@', 619,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 34,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(112);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 113:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 584,
        '@', 621,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 75,
        '^', 534,
        'u', 647,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(113);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(585);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 114:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 613,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 22,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(114);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 115:
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        '@', 620,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 18,
        '^', 534,
        'u', 647,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(115);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 116:
      ADVANCE_MAP(
        '!', 508,
        '\'', 604,
        '(', 506,
        ')', 428,
        '+', 523,
        '-', 517,
        '.', 391,
        '/', 139,
        '0', 586,
        '<', 153,
        'L', 651,
        'U', 652,
        '\\', 48,
        'u', 653,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(116);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 117:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '#', 270,
        '%', 529,
        '&', 538,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 522,
        ',', 427,
        '-', 515,
        '.', 577,
        '/', 527,
        ':', 562,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 609,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 36,
        ']', 556,
        '^', 535,
        'u', 648,
        '|', 532,
        '}', 558,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(117);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 118:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '#', 270,
        '%', 528,
        '&', 537,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 519,
        ',', 427,
        '-', 516,
        '.', 577,
        '/', 526,
        ':', 562,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '?', 563,
        '@', 609,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 79,
        ']', 556,
        '^', 534,
        'u', 648,
        '|', 533,
        '}', 558,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(118);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 119:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '%', 529,
        '&', 538,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 522,
        ',', 427,
        '-', 515,
        '.', 577,
        '/', 527,
        ':', 731,
        '<', 576,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 609,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 46,
        '^', 535,
        'u', 648,
        '|', 532,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(121);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(675);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 120:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '%', 529,
        '&', 538,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 522,
        ',', 427,
        '-', 515,
        '.', 577,
        '/', 527,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 622,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 30,
        '^', 535,
        'u', 648,
        '{', 557,
        '|', 532,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(120);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 121:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '%', 529,
        '&', 538,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 522,
        ',', 427,
        '-', 515,
        '.', 577,
        '/', 527,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 609,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 46,
        '^', 535,
        'u', 648,
        '|', 532,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(121);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(675);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 122:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '%', 529,
        '&', 538,
        '(', 506,
        '*', 525,
        '+', 522,
        ',', 427,
        '-', 515,
        '.', 577,
        '/', 527,
        ':', 150,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 609,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 44,
        ']', 556,
        '^', 535,
        'u', 648,
        '|', 532,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(122);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 123:
      ADVANCE_MAP(
        '!', 151,
        '"', 624,
        '%', 528,
        '&', 537,
        '(', 506,
        '*', 524,
        '+', 519,
        ',', 427,
        '-', 516,
        '.', 577,
        '/', 526,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '?', 563,
        '@', 622,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 38,
        '^', 534,
        'u', 648,
        '{', 557,
        '|', 533,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(123);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 124:
      ADVANCE_MAP(
        '!', 151,
        '#', 223,
        '%', 529,
        '&', 538,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 522,
        ',', 427,
        '-', 515,
        '.', 577,
        '/', 527,
        ':', 562,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 162,
        '[', 555,
        '\\', 32,
        ']', 556,
        '^', 535,
        '{', 557,
        '|', 532,
        '}', 558,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(124);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 125:
      ADVANCE_MAP(
        '!', 151,
        '#', 196,
        '%', 528,
        '&', 537,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 519,
        ',', 427,
        '-', 516,
        '.', 577,
        '/', 526,
        ':', 562,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '?', 563,
        '@', 160,
        '[', 555,
        '\\', 77,
        ']', 556,
        '^', 534,
        '{', 557,
        '|', 533,
        '}', 558,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(125);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 126:
      ADVANCE_MAP(
        '!', 151,
        '#', 200,
        '%', 528,
        '&', 537,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 518,
        ',', 427,
        '-', 511,
        '/', 526,
        ':', 731,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '@', 203,
        '[', 555,
        '\\', 26,
        '^', 534,
        '|', 533,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(127);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 127:
      ADVANCE_MAP(
        '!', 151,
        '#', 200,
        '%', 528,
        '&', 537,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 518,
        ',', 427,
        '-', 511,
        '/', 526,
        ';', 553,
        '<', 548,
        '=', 152,
        '>', 543,
        '@', 203,
        '[', 555,
        '\\', 26,
        '^', 534,
        '|', 533,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(127);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 128:
      ADVANCE_MAP(
        '!', 151,
        '#', 247,
        '%', 528,
        '&', 537,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 519,
        ',', 427,
        '-', 516,
        '.', 577,
        '/', 526,
        ':', 562,
        ';', 553,
        '<', 548,
        '=', 560,
        '>', 543,
        '?', 563,
        '@', 159,
        '[', 555,
        '\\', 85,
        ']', 556,
        '^', 534,
        '{', 557,
        '|', 533,
        '}', 558,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(128);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 129:
      ADVANCE_MAP(
        '"', 624,
        '/', 139,
        '<', 153,
        '@', 609,
        'L', 644,
        'U', 646,
        '\\', 53,
        'u', 648,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(129);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 130:
      ADVANCE_MAP(
        '"', 624,
        '/', 139,
        '@', 623,
        'L', 644,
        'U', 646,
        '[', 555,
        '\\', 42,
        'u', 648,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(130);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 131:
      if (lookahead == '"') ADVANCE(624);
      if (lookahead == '/') ADVANCE(139);
      if (lookahead == '\\') ADVANCE(60);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(131);
      END_STATE();
    case 132:
      ADVANCE_MAP(
        '#', 202,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 518,
        ',', 427,
        '-', 511,
        '.', 146,
        '/', 139,
        ':', 562,
        ';', 553,
        '<', 546,
        '=', 559,
        '>', 541,
        '@', 158,
        '[', 555,
        '\\', 24,
        ']', 556,
        '^', 534,
        '{', 557,
        '}', 558,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(132);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(675);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 133:
      ADVANCE_MAP(
        '#', 198,
        '(', 506,
        '*', 524,
        '+', 518,
        '-', 511,
        '/', 139,
        ';', 553,
        '@', 208,
        '[', 555,
        '\\', 28,
        '^', 534,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(133);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 134:
      ADVANCE_MAP(
        '#', 273,
        '(', 506,
        ')', 428,
        '*', 524,
        ',', 427,
        '.', 391,
        '/', 139,
        '0', 586,
        ':', 562,
        ';', 553,
        '<', 546,
        '=', 559,
        '>', 541,
        '@', 161,
        '[', 555,
        '\\', 40,
        '^', 534,
        '{', 557,
        '}', 558,
        '+', 143,
        '-', 143,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(134);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 135:
      if (lookahead == '\'') ADVANCE(604);
      if (lookahead == '/') ADVANCE(139);
      if (lookahead == '\\') ADVANCE(60);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(135);
      END_STATE();
    case 136:
      if (lookahead == '(') ADVANCE(506);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '/') ADVANCE(139);
      if (lookahead == '0') ADVANCE(586);
      if (lookahead == '\\') SKIP(63);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(143);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(136);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 137:
      if (lookahead == '(') ADVANCE(192);
      if (lookahead == '/') ADVANCE(139);
      if (lookahead == '\\') ADVANCE(65);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(137);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 138:
      if (lookahead == ')') ADVANCE(694);
      END_STATE();
    case 139:
      if (lookahead == '*') ADVANCE(141);
      if (lookahead == '/') ADVANCE(670);
      END_STATE();
    case 140:
      if (lookahead == '*') ADVANCE(140);
      if (lookahead == '/') ADVANCE(657);
      if (lookahead != 0) ADVANCE(141);
      END_STATE();
    case 141:
      if (lookahead == '*') ADVANCE(140);
      if (lookahead != 0) ADVANCE(141);
      END_STATE();
    case 142:
      if (lookahead == '*') ADVANCE(140);
      if (lookahead != 0) ADVANCE(449);
      END_STATE();
    case 143:
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 144:
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(582);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(583);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(595);
      END_STATE();
    case 145:
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(587);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 146:
      if (lookahead == '.') ADVANCE(148);
      END_STATE();
    case 147:
      if (lookahead == '.') ADVANCE(148);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(581);
      END_STATE();
    case 148:
      if (lookahead == '.') ADVANCE(426);
      END_STATE();
    case 149:
      if (lookahead == '/') ADVANCE(459);
      if (lookahead == '\\') ADVANCE(453);
      if (lookahead == 0xa0) ADVANCE(455);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(149);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 150:
      if (lookahead == ':') ADVANCE(554);
      END_STATE();
    case 151:
      if (lookahead == '=') ADVANCE(540);
      END_STATE();
    case 152:
      if (lookahead == '=') ADVANCE(539);
      END_STATE();
    case 153:
      if (lookahead == '>') ADVANCE(641);
      if (lookahead == '\\') ADVANCE(154);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(153);
      END_STATE();
    case 154:
      if (lookahead == '>') ADVANCE(642);
      if (lookahead == '\\') ADVANCE(154);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(153);
      END_STATE();
    case 155:
      if (lookahead == 'U') ADVANCE(412);
      if (lookahead == 'u') ADVANCE(404);
      END_STATE();
    case 156:
      if (lookahead == '_') ADVANCE(177);
      END_STATE();
    case 157:
      if (lookahead == 'a') ADVANCE(182);
      END_STATE();
    case 158:
      ADVANCE_MAP(
        'a', 376,
        'c', 165,
        'd', 238,
        'e', 313,
        'f', 282,
        'i', 305,
        'o', 340,
        'p', 351,
        'r', 222,
        's', 387,
      );
      END_STATE();
    case 159:
      if (lookahead == 'a') ADVANCE(376);
      if (lookahead == 'c') ADVANCE(165);
      if (lookahead == 'f') ADVANCE(282);
      END_STATE();
    case 160:
      if (lookahead == 'a') ADVANCE(376);
      if (lookahead == 'd') ADVANCE(237);
      if (lookahead == 'i') ADVANCE(305);
      if (lookahead == 'p') ADVANCE(343);
      END_STATE();
    case 161:
      if (lookahead == 'a') ADVANCE(376);
      if (lookahead == 'i') ADVANCE(305);
      if (lookahead == 'p') ADVANCE(176);
      END_STATE();
    case 162:
      if (lookahead == 'a') ADVANCE(376);
      if (lookahead == 'p') ADVANCE(175);
      END_STATE();
    case 163:
      if (lookahead == 'a') ADVANCE(259);
      END_STATE();
    case 164:
      if (lookahead == 'a') ADVANCE(265);
      END_STATE();
    case 165:
      if (lookahead == 'a') ADVANCE(362);
      END_STATE();
    case 166:
      if (lookahead == 'a') ADVANCE(362);
      if (lookahead == 'o') ADVANCE(303);
      END_STATE();
    case 167:
      if (lookahead == 'a') ADVANCE(304);
      END_STATE();
    case 168:
      if (lookahead == 'a') ADVANCE(359);
      END_STATE();
    case 169:
      if (lookahead == 'a') ADVANCE(293);
      END_STATE();
    case 170:
      if (lookahead == 'a') ADVANCE(354);
      END_STATE();
    case 171:
      if (lookahead == 'a') ADVANCE(366);
      END_STATE();
    case 172:
      if (lookahead == 'a') ADVANCE(191);
      END_STATE();
    case 173:
      if (lookahead == 'a') ADVANCE(358);
      END_STATE();
    case 174:
      if (lookahead == 'a') ADVANCE(369);
      END_STATE();
    case 175:
      if (lookahead == 'a') ADVANCE(185);
      if (lookahead == 'r') ADVANCE(269);
      if (lookahead == 'u') ADVANCE(180);
      END_STATE();
    case 176:
      if (lookahead == 'a') ADVANCE(185);
      if (lookahead == 'r') ADVANCE(268);
      if (lookahead == 'u') ADVANCE(180);
      END_STATE();
    case 177:
      if (lookahead == 'a') ADVANCE(296);
      END_STATE();
    case 178:
      if (lookahead == 'a') ADVANCE(287);
      END_STATE();
    case 179:
      if (lookahead == 'a') ADVANCE(372);
      END_STATE();
    case 180:
      if (lookahead == 'b') ADVANCE(301);
      END_STATE();
    case 181:
      if (lookahead == 'b') ADVANCE(272);
      END_STATE();
    case 182:
      if (lookahead == 'b') ADVANCE(298);
      END_STATE();
    case 183:
      if (lookahead == 'c') ADVANCE(260);
      END_STATE();
    case 184:
      if (lookahead == 'c') ADVANCE(693);
      END_STATE();
    case 185:
      if (lookahead == 'c') ADVANCE(284);
      END_STATE();
    case 186:
      if (lookahead == 'c') ADVANCE(688);
      END_STATE();
    case 187:
      if (lookahead == 'c') ADVANCE(263);
      END_STATE();
    case 188:
      if (lookahead == 'c') ADVANCE(263);
      if (lookahead == 't') ADVANCE(261);
      END_STATE();
    case 189:
      if (lookahead == 'c') ADVANCE(320);
      END_STATE();
    case 190:
      if (lookahead == 'c') ADVANCE(326);
      END_STATE();
    case 191:
      if (lookahead == 'c') ADVANCE(220);
      END_STATE();
    case 192:
      if (lookahead == 'c') ADVANCE(299);
      END_STATE();
    case 193:
      if (lookahead == 'c') ADVANCE(373);
      END_STATE();
    case 194:
      if (lookahead == 'c') ADVANCE(370);
      END_STATE();
    case 195:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(494);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 196:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(494);
      if (lookahead == 'i') ADVANCE(481);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(196);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 197:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(497);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(197);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 198:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(497);
      if (lookahead == 'i') ADVANCE(481);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(198);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 199:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(496);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(199);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 200:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(496);
      if (lookahead == 'i') ADVANCE(481);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(200);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 201:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(201);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 202:
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'i') ADVANCE(481);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(202);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 203:
      if (lookahead == 'd') ADVANCE(386);
      if (lookahead == 'p') ADVANCE(352);
      if (lookahead == 's') ADVANCE(387);
      END_STATE();
    case 204:
      if (lookahead == 'd') ADVANCE(729);
      END_STATE();
    case 205:
      if (lookahead == 'd') ADVANCE(682);
      END_STATE();
    case 206:
      if (lookahead == 'd') ADVANCE(691);
      END_STATE();
    case 207:
      if (lookahead == 'd') ADVANCE(686);
      END_STATE();
    case 208:
      if (lookahead == 'd') ADVANCE(238);
      if (lookahead == 'p') ADVANCE(352);
      if (lookahead == 's') ADVANCE(387);
      END_STATE();
    case 209:
      if (lookahead == 'd') ADVANCE(217);
      END_STATE();
    case 210:
      if (lookahead == 'd') ADVANCE(266);
      END_STATE();
    case 211:
      if (lookahead == 'd') ADVANCE(233);
      if (lookahead == 'n') ADVANCE(212);
      END_STATE();
    case 212:
      if (lookahead == 'd') ADVANCE(235);
      END_STATE();
    case 213:
      if (lookahead == 'd') ADVANCE(244);
      END_STATE();
    case 214:
      if (lookahead == 'e') ADVANCE(289);
      END_STATE();
    case 215:
      if (lookahead == 'e') ADVANCE(289);
      if (lookahead == 'y') ADVANCE(308);
      END_STATE();
    case 216:
      if (lookahead == 'e') ADVANCE(289);
      if (lookahead == 'y') ADVANCE(315);
      END_STATE();
    case 217:
      if (lookahead == 'e') ADVANCE(728);
      END_STATE();
    case 218:
      if (lookahead == 'e') ADVANCE(357);
      END_STATE();
    case 219:
      if (lookahead == 'e') ADVANCE(719);
      END_STATE();
    case 220:
      if (lookahead == 'e') ADVANCE(683);
      END_STATE();
    case 221:
      if (lookahead == 'e') ADVANCE(692);
      END_STATE();
    case 222:
      if (lookahead == 'e') ADVANCE(342);
      END_STATE();
    case 223:
      if (lookahead == 'e') ADVANCE(288);
      if (lookahead == 'i') ADVANCE(252);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(223);
      END_STATE();
    case 224:
      if (lookahead == 'e') ADVANCE(438);
      END_STATE();
    case 225:
      if (lookahead == 'e') ADVANCE(687);
      END_STATE();
    case 226:
      if (lookahead == 'e') ADVANCE(685);
      END_STATE();
    case 227:
      if (lookahead == 'e') ADVANCE(204);
      END_STATE();
    case 228:
      if (lookahead == 'e') ADVANCE(306);
      END_STATE();
    case 229:
      if (lookahead == 'e') ADVANCE(194);
      END_STATE();
    case 230:
      if (lookahead == 'e') ADVANCE(336);
      END_STATE();
    case 231:
      if (lookahead == 'e') ADVANCE(314);
      END_STATE();
    case 232:
      if (lookahead == 'e') ADVANCE(344);
      END_STATE();
    case 233:
      if (lookahead == 'e') ADVANCE(250);
      END_STATE();
    case 234:
      if (lookahead == 'e') ADVANCE(206);
      END_STATE();
    case 235:
      if (lookahead == 'e') ADVANCE(251);
      END_STATE();
    case 236:
      if (lookahead == 'e') ADVANCE(207);
      END_STATE();
    case 237:
      if (lookahead == 'e') ADVANCE(257);
      END_STATE();
    case 238:
      if (lookahead == 'e') ADVANCE(257);
      if (lookahead == 'y') ADVANCE(310);
      END_STATE();
    case 239:
      if (lookahead == 'e') ADVANCE(312);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(239);
      END_STATE();
    case 240:
      if (lookahead == 'e') ADVANCE(168);
      END_STATE();
    case 241:
      if (lookahead == 'e') ADVANCE(193);
      END_STATE();
    case 242:
      if (lookahead == 'e') ADVANCE(193);
      if (lookahead == 'o') ADVANCE(190);
      END_STATE();
    case 243:
      if (lookahead == 'e') ADVANCE(254);
      END_STATE();
    case 244:
      if (lookahead == 'e') ADVANCE(255);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(297);
      END_STATE();
    case 246:
      if (lookahead == 'e') ADVANCE(350);
      END_STATE();
    case 247:
      if (lookahead == 'e') ADVANCE(300);
      if (lookahead == 'i') ADVANCE(249);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(247);
      END_STATE();
    case 248:
      if (lookahead == 'f') ADVANCE(432);
      END_STATE();
    case 249:
      if (lookahead == 'f') ADVANCE(211);
      END_STATE();
    case 250:
      if (lookahead == 'f') ADVANCE(434);
      END_STATE();
    case 251:
      if (lookahead == 'f') ADVANCE(436);
      END_STATE();
    case 252:
      if (lookahead == 'f') ADVANCE(429);
      END_STATE();
    case 253:
      if (lookahead == 'f') ADVANCE(441);
      END_STATE();
    case 254:
      if (lookahead == 'f') ADVANCE(444);
      END_STATE();
    case 255:
      if (lookahead == 'f') ADVANCE(446);
      END_STATE();
    case 256:
      if (lookahead == 'f') ADVANCE(440);
      END_STATE();
    case 257:
      if (lookahead == 'f') ADVANCE(355);
      END_STATE();
    case 258:
      if (lookahead == 'f') ADVANCE(172);
      END_STATE();
    case 259:
      if (lookahead == 'g') ADVANCE(225);
      END_STATE();
    case 260:
      if (lookahead == 'h') ADVANCE(697);
      END_STATE();
    case 261:
      if (lookahead == 'h') ADVANCE(218);
      END_STATE();
    case 262:
      if (lookahead == 'h') ADVANCE(346);
      if (lookahead == 'r') ADVANCE(382);
      END_STATE();
    case 263:
      if (lookahead == 'h') ADVANCE(349);
      END_STATE();
    case 264:
      if (lookahead == 'i') ADVANCE(388);
      END_STATE();
    case 265:
      if (lookahead == 'i') ADVANCE(294);
      END_STATE();
    case 266:
      if (lookahead == 'i') ADVANCE(248);
      END_STATE();
    case 267:
      if (lookahead == 'i') ADVANCE(181);
      END_STATE();
    case 268:
      if (lookahead == 'i') ADVANCE(380);
      if (lookahead == 'o') ADVANCE(338);
      END_STATE();
    case 269:
      if (lookahead == 'i') ADVANCE(380);
      if (lookahead == 'o') ADVANCE(374);
      END_STATE();
    case 270:
      if (lookahead == 'i') ADVANCE(249);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(270);
      END_STATE();
    case 271:
      if (lookahead == 'i') ADVANCE(184);
      END_STATE();
    case 272:
      if (lookahead == 'i') ADVANCE(295);
      END_STATE();
    case 273:
      if (lookahead == 'i') ADVANCE(252);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(273);
      END_STATE();
    case 274:
      if (lookahead == 'i') ADVANCE(365);
      END_STATE();
    case 275:
      if (lookahead == 'i') ADVANCE(253);
      if (lookahead == 's') ADVANCE(224);
      END_STATE();
    case 276:
      if (lookahead == 'i') ADVANCE(170);
      END_STATE();
    case 277:
      if (lookahead == 'i') ADVANCE(186);
      END_STATE();
    case 278:
      if (lookahead == 'i') ADVANCE(327);
      END_STATE();
    case 279:
      if (lookahead == 'i') ADVANCE(256);
      if (lookahead == 's') ADVANCE(224);
      END_STATE();
    case 280:
      if (lookahead == 'i') ADVANCE(333);
      END_STATE();
    case 281:
      if (lookahead == 'i') ADVANCE(389);
      END_STATE();
    case 282:
      if (lookahead == 'i') ADVANCE(311);
      END_STATE();
    case 283:
      if (lookahead == 'i') ADVANCE(353);
      END_STATE();
    case 284:
      if (lookahead == 'k') ADVANCE(163);
      END_STATE();
    case 285:
      if (lookahead == 'l') ADVANCE(681);
      END_STATE();
    case 286:
      if (lookahead == 'l') ADVANCE(561);
      END_STATE();
    case 287:
      if (lookahead == 'l') ADVANCE(690);
      END_STATE();
    case 288:
      if (lookahead == 'l') ADVANCE(275);
      if (lookahead == 'n') ADVANCE(210);
      END_STATE();
    case 289:
      if (lookahead == 'l') ADVANCE(229);
      END_STATE();
    case 290:
      if (lookahead == 'l') ADVANCE(383);
      END_STATE();
    case 291:
      if (lookahead == 'l') ADVANCE(228);
      END_STATE();
    case 292:
      if (lookahead == 'l') ADVANCE(228);
      if (lookahead == 'o') ADVANCE(348);
      END_STATE();
    case 293:
      if (lookahead == 'l') ADVANCE(290);
      END_STATE();
    case 294:
      if (lookahead == 'l') ADVANCE(157);
      END_STATE();
    case 295:
      if (lookahead == 'l') ADVANCE(274);
      END_STATE();
    case 296:
      if (lookahead == 'l') ADVANCE(276);
      END_STATE();
    case 297:
      if (lookahead == 'l') ADVANCE(240);
      END_STATE();
    case 298:
      if (lookahead == 'l') ADVANCE(219);
      END_STATE();
    case 299:
      if (lookahead == 'l') ADVANCE(173);
      END_STATE();
    case 300:
      if (lookahead == 'l') ADVANCE(279);
      if (lookahead == 'n') ADVANCE(210);
      END_STATE();
    case 301:
      if (lookahead == 'l') ADVANCE(277);
      END_STATE();
    case 302:
      if (lookahead == 'm') ADVANCE(334);
      if (lookahead == 'n') ADVANCE(360);
      END_STATE();
    case 303:
      if (lookahead == 'm') ADVANCE(335);
      END_STATE();
    case 304:
      if (lookahead == 'm') ADVANCE(271);
      END_STATE();
    case 305:
      if (lookahead == 'm') ADVANCE(341);
      if (lookahead == 'n') ADVANCE(360);
      END_STATE();
    case 306:
      if (lookahead == 'm') ADVANCE(231);
      END_STATE();
    case 307:
      if (lookahead == 'n') ADVANCE(189);
      END_STATE();
    case 308:
      if (lookahead == 'n') ADVANCE(188);
      END_STATE();
    case 309:
      if (lookahead == 'n') ADVANCE(684);
      END_STATE();
    case 310:
      if (lookahead == 'n') ADVANCE(167);
      END_STATE();
    case 311:
      if (lookahead == 'n') ADVANCE(169);
      END_STATE();
    case 312:
      if (lookahead == 'n') ADVANCE(210);
      END_STATE();
    case 313:
      if (lookahead == 'n') ADVANCE(205);
      END_STATE();
    case 314:
      if (lookahead == 'n') ADVANCE(371);
      END_STATE();
    case 315:
      if (lookahead == 'n') ADVANCE(187);
      END_STATE();
    case 316:
      if (lookahead == 'n') ADVANCE(364);
      END_STATE();
    case 317:
      if (lookahead == 'n') ADVANCE(281);
      END_STATE();
    case 318:
      if (lookahead == 'n') ADVANCE(178);
      END_STATE();
    case 319:
      if (lookahead == 'o') ADVANCE(303);
      END_STATE();
    case 320:
      if (lookahead == 'o') ADVANCE(209);
      END_STATE();
    case 321:
      if (lookahead == 'o') ADVANCE(381);
      END_STATE();
    case 322:
      if (lookahead == 'o') ADVANCE(339);
      END_STATE();
    case 323:
      if (lookahead == 'o') ADVANCE(347);
      END_STATE();
    case 324:
      if (lookahead == 'o') ADVANCE(317);
      END_STATE();
    case 325:
      if (lookahead == 'o') ADVANCE(345);
      END_STATE();
    case 326:
      if (lookahead == 'o') ADVANCE(285);
      END_STATE();
    case 327:
      if (lookahead == 'o') ADVANCE(309);
      END_STATE();
    case 328:
      if (lookahead == 'o') ADVANCE(337);
      END_STATE();
    case 329:
      if (lookahead == 'o') ADVANCE(286);
      END_STATE();
    case 330:
      if (lookahead == 'o') ADVANCE(329);
      END_STATE();
    case 331:
      if (lookahead == 'o') ADVANCE(368);
      END_STATE();
    case 332:
      if (lookahead == 'o') ADVANCE(190);
      END_STATE();
    case 333:
      if (lookahead == 'o') ADVANCE(318);
      END_STATE();
    case 334:
      if (lookahead == 'p') ADVANCE(292);
      END_STATE();
    case 335:
      if (lookahead == 'p') ADVANCE(171);
      END_STATE();
    case 336:
      if (lookahead == 'p') ADVANCE(330);
      END_STATE();
    case 337:
      if (lookahead == 'p') ADVANCE(246);
      END_STATE();
    case 338:
      if (lookahead == 'p') ADVANCE(246);
      if (lookahead == 't') ADVANCE(242);
      END_STATE();
    case 339:
      if (lookahead == 'p') ADVANCE(246);
      if (lookahead == 't') ADVANCE(332);
      END_STATE();
    case 340:
      if (lookahead == 'p') ADVANCE(375);
      END_STATE();
    case 341:
      if (lookahead == 'p') ADVANCE(291);
      END_STATE();
    case 342:
      if (lookahead == 'q') ADVANCE(378);
      END_STATE();
    case 343:
      if (lookahead == 'r') ADVANCE(331);
      END_STATE();
    case 344:
      if (lookahead == 'r') ADVANCE(258);
      END_STATE();
    case 345:
      if (lookahead == 'r') ADVANCE(700);
      END_STATE();
    case 346:
      if (lookahead == 'r') ADVANCE(321);
      END_STATE();
    case 347:
      if (lookahead == 'r') ADVANCE(245);
      END_STATE();
    case 348:
      if (lookahead == 'r') ADVANCE(361);
      END_STATE();
    case 349:
      if (lookahead == 'r') ADVANCE(324);
      END_STATE();
    case 350:
      if (lookahead == 'r') ADVANCE(367);
      END_STATE();
    case 351:
      if (lookahead == 'r') ADVANCE(322);
      END_STATE();
    case 352:
      if (lookahead == 'r') ADVANCE(328);
      END_STATE();
    case 353:
      if (lookahead == 'r') ADVANCE(234);
      END_STATE();
    case 354:
      if (lookahead == 's') ADVANCE(689);
      END_STATE();
    case 355:
      if (lookahead == 's') ADVANCE(730);
      END_STATE();
    case 356:
      if (lookahead == 's') ADVANCE(138);
      END_STATE();
    case 357:
      if (lookahead == 's') ADVANCE(264);
      END_STATE();
    case 358:
      if (lookahead == 's') ADVANCE(356);
      END_STATE();
    case 359:
      if (lookahead == 's') ADVANCE(230);
      END_STATE();
    case 360:
      if (lookahead == 't') ADVANCE(232);
      END_STATE();
    case 361:
      if (lookahead == 't') ADVANCE(676);
      END_STATE();
    case 362:
      if (lookahead == 't') ADVANCE(183);
      END_STATE();
    case 363:
      if (lookahead == 't') ADVANCE(323);
      END_STATE();
    case 364:
      if (lookahead == 't') ADVANCE(261);
      END_STATE();
    case 365:
      if (lookahead == 't') ADVANCE(384);
      END_STATE();
    case 366:
      if (lookahead == 't') ADVANCE(267);
      END_STATE();
    case 367:
      if (lookahead == 't') ADVANCE(385);
      END_STATE();
    case 368:
      if (lookahead == 't') ADVANCE(332);
      END_STATE();
    case 369:
      if (lookahead == 't') ADVANCE(278);
      END_STATE();
    case 370:
      if (lookahead == 't') ADVANCE(325);
      END_STATE();
    case 371:
      if (lookahead == 't') ADVANCE(174);
      END_STATE();
    case 372:
      if (lookahead == 't') ADVANCE(226);
      END_STATE();
    case 373:
      if (lookahead == 't') ADVANCE(236);
      END_STATE();
    case 374:
      if (lookahead == 't') ADVANCE(241);
      END_STATE();
    case 375:
      if (lookahead == 't') ADVANCE(280);
      END_STATE();
    case 376:
      if (lookahead == 'u') ADVANCE(363);
      END_STATE();
    case 377:
      if (lookahead == 'u') ADVANCE(363);
      if (lookahead == 'v') ADVANCE(164);
      END_STATE();
    case 378:
      if (lookahead == 'u') ADVANCE(283);
      END_STATE();
    case 379:
      if (lookahead == 'v') ADVANCE(164);
      END_STATE();
    case 380:
      if (lookahead == 'v') ADVANCE(179);
      END_STATE();
    case 381:
      if (lookahead == 'w') ADVANCE(699);
      END_STATE();
    case 382:
      if (lookahead == 'y') ADVANCE(696);
      END_STATE();
    case 383:
      if (lookahead == 'y') ADVANCE(698);
      END_STATE();
    case 384:
      if (lookahead == 'y') ADVANCE(156);
      END_STATE();
    case 385:
      if (lookahead == 'y') ADVANCE(695);
      END_STATE();
    case 386:
      if (lookahead == 'y') ADVANCE(310);
      END_STATE();
    case 387:
      if (lookahead == 'y') ADVANCE(316);
      END_STATE();
    case 388:
      if (lookahead == 'z') ADVANCE(221);
      END_STATE();
    case 389:
      if (lookahead == 'z') ADVANCE(227);
      END_STATE();
    case 390:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 391:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(581);
      END_STATE();
    case 392:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(675);
      END_STATE();
    case 393:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(583);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(595);
      END_STATE();
    case 394:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(655);
      END_STATE();
    case 395:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(592);
      END_STATE();
    case 396:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(595);
      END_STATE();
    case 397:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(589);
      END_STATE();
    case 398:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(634);
      END_STATE();
    case 399:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(640);
      END_STATE();
    case 400:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(394);
      END_STATE();
    case 401:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(398);
      END_STATE();
    case 402:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(400);
      END_STATE();
    case 403:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(401);
      END_STATE();
    case 404:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(402);
      END_STATE();
    case 405:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(403);
      END_STATE();
    case 406:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(404);
      END_STATE();
    case 407:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(405);
      END_STATE();
    case 408:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(406);
      END_STATE();
    case 409:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(407);
      END_STATE();
    case 410:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(408);
      END_STATE();
    case 411:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(409);
      END_STATE();
    case 412:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(410);
      END_STATE();
    case 413:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(411);
      END_STATE();
    case 414:
      if (lookahead != 0 &&
          lookahead != '*') ADVANCE(462);
      END_STATE();
    case 415:
      if (eof) ADVANCE(420);
      ADVANCE_MAP(
        '!', 509,
        '"', 624,
        '#', 677,
        '%', 529,
        '&', 538,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 525,
        '+', 520,
        ',', 427,
        '-', 512,
        '.', 578,
        '/', 527,
        '0', 584,
        ':', 562,
        ';', 553,
        '<', 547,
        '=', 560,
        '>', 542,
        '?', 563,
        '@', 610,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 2,
        ']', 556,
        '^', 535,
        'u', 647,
        '{', 557,
        '|', 532,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(415);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(585);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 416:
      if (eof) ADVANCE(420);
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        ')', 428,
        '*', 524,
        '+', 521,
        ',', 427,
        '-', 514,
        '.', 147,
        '/', 139,
        '0', 586,
        ':', 562,
        ';', 553,
        '<', 546,
        '>', 541,
        '@', 616,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 4,
        ']', 556,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(416);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 417:
      if (eof) ADVANCE(420);
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 615,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 12,
        '^', 534,
        'u', 647,
        '{', 557,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(417);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 418:
      if (eof) ADVANCE(420);
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 611,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 71,
        '^', 534,
        'u', 647,
        '{', 557,
        '}', 558,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(418);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 419:
      if (eof) ADVANCE(420);
      ADVANCE_MAP(
        '!', 508,
        '"', 624,
        '#', 680,
        '&', 536,
        '\'', 604,
        '(', 506,
        '*', 524,
        '+', 521,
        '-', 514,
        '.', 391,
        '/', 139,
        '0', 586,
        ';', 553,
        '@', 612,
        'L', 643,
        'U', 645,
        '[', 555,
        '\\', 89,
        '^', 534,
        'u', 647,
        '{', 557,
        '~', 510,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(419);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(655);
      END_STATE();
    case 420:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 421:
      ACCEPT_TOKEN(aux_sym_preproc_include_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 422:
      ACCEPT_TOKEN(aux_sym_preproc_include_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 423:
      ACCEPT_TOKEN(aux_sym_preproc_include_token3);
      END_STATE();
    case 424:
      ACCEPT_TOKEN(aux_sym_preproc_def_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 425:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 426:
      ACCEPT_TOKEN(anon_sym_DOT_DOT_DOT);
      END_STATE();
    case 427:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 428:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 429:
      ACCEPT_TOKEN(aux_sym_preproc_if_token1);
      if (lookahead == 'd') ADVANCE(233);
      if (lookahead == 'n') ADVANCE(212);
      END_STATE();
    case 430:
      ACCEPT_TOKEN(aux_sym_preproc_if_token1);
      if (lookahead == 'd') ADVANCE(474);
      if (lookahead == 'n') ADVANCE(468);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 431:
      ACCEPT_TOKEN(anon_sym_LF);
      if (lookahead == '\n') ADVANCE(431);
      END_STATE();
    case 432:
      ACCEPT_TOKEN(aux_sym_preproc_if_token2);
      END_STATE();
    case 433:
      ACCEPT_TOKEN(aux_sym_preproc_if_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 434:
      ACCEPT_TOKEN(aux_sym_preproc_ifdef_token1);
      END_STATE();
    case 435:
      ACCEPT_TOKEN(aux_sym_preproc_ifdef_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 436:
      ACCEPT_TOKEN(aux_sym_preproc_ifdef_token2);
      END_STATE();
    case 437:
      ACCEPT_TOKEN(aux_sym_preproc_ifdef_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 438:
      ACCEPT_TOKEN(aux_sym_preproc_else_token1);
      END_STATE();
    case 439:
      ACCEPT_TOKEN(aux_sym_preproc_else_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 440:
      ACCEPT_TOKEN(aux_sym_preproc_elif_token1);
      END_STATE();
    case 441:
      ACCEPT_TOKEN(aux_sym_preproc_elif_token1);
      if (lookahead == 'd') ADVANCE(243);
      if (lookahead == 'n') ADVANCE(213);
      END_STATE();
    case 442:
      ACCEPT_TOKEN(aux_sym_preproc_elif_token1);
      if (lookahead == 'd') ADVANCE(477);
      if (lookahead == 'n') ADVANCE(469);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 443:
      ACCEPT_TOKEN(aux_sym_preproc_elif_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 444:
      ACCEPT_TOKEN(aux_sym_preproc_elifdef_token1);
      END_STATE();
    case 445:
      ACCEPT_TOKEN(aux_sym_preproc_elifdef_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 446:
      ACCEPT_TOKEN(aux_sym_preproc_elifdef_token2);
      END_STATE();
    case 447:
      ACCEPT_TOKEN(aux_sym_preproc_elifdef_token2);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 448:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') ADVANCE(141);
      if (lookahead == '*') ADVANCE(448);
      if (lookahead == '/') ADVANCE(657);
      if (lookahead == '\\') ADVANCE(458);
      if (lookahead != 0) ADVANCE(449);
      END_STATE();
    case 449:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') ADVANCE(141);
      if (lookahead == '*') ADVANCE(448);
      if (lookahead == '/') ADVANCE(142);
      if (lookahead == '\\') ADVANCE(458);
      if (lookahead != 0) ADVANCE(449);
      END_STATE();
    case 450:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') ADVANCE(670);
      if (lookahead == '\r') ADVANCE(658);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(663);
      if (lookahead != 0) ADVANCE(667);
      END_STATE();
    case 451:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') ADVANCE(455);
      if (lookahead == '\r') ADVANCE(452);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 452:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') ADVANCE(455);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 453:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') SKIP(149);
      if (lookahead == '\r') ADVANCE(454);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 454:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') SKIP(149);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 455:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\n') SKIP(149);
      if (lookahead == '/') ADVANCE(460);
      if (lookahead == '\\') ADVANCE(451);
      if (lookahead == 0xa0) ADVANCE(455);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') ADVANCE(455);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 456:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\r') ADVANCE(463);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 457:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\r') ADVANCE(668);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(663);
      if (lookahead != 0) ADVANCE(667);
      END_STATE();
    case 458:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '\r') ADVANCE(461);
      if (lookahead == '*') ADVANCE(448);
      if (lookahead == '/') ADVANCE(142);
      if (lookahead == '\\') ADVANCE(458);
      if (lookahead != 0) ADVANCE(449);
      END_STATE();
    case 459:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '*') ADVANCE(449);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(462);
      END_STATE();
    case 460:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '*') ADVANCE(449);
      if (lookahead == '/') ADVANCE(669);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 461:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '*') ADVANCE(448);
      if (lookahead == '/') ADVANCE(142);
      if (lookahead == '\\') ADVANCE(458);
      if (lookahead != 0) ADVANCE(449);
      END_STATE();
    case 462:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(462);
      END_STATE();
    case 463:
      ACCEPT_TOKEN(sym_preproc_arg);
      if (lookahead == '/') ADVANCE(414);
      if (lookahead == '\\') ADVANCE(456);
      if (lookahead != 0) ADVANCE(462);
      END_STATE();
    case 464:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'c') ADVANCE(495);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 465:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'd') ADVANCE(492);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 466:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'd') ADVANCE(473);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 467:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'd') ADVANCE(475);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 468:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'd') ADVANCE(476);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 469:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'd') ADVANCE(478);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 470:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(482);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 471:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(439);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 472:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(424);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 473:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(421);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 474:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(485);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 475:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(479);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 476:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(486);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 477:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(487);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 478:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'e') ADVANCE(488);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 479:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(505);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 480:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(430);
      if (lookahead == 'm') ADVANCE(501);
      if (lookahead == 'n') ADVANCE(464);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 481:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(430);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 482:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(490);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 483:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(442);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 484:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(433);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 485:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(435);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 486:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(437);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 487:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(445);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 488:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(447);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 489:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'f') ADVANCE(443);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 490:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'i') ADVANCE(499);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 491:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'i') ADVANCE(483);
      if (lookahead == 's') ADVANCE(471);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 492:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'i') ADVANCE(484);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 493:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'i') ADVANCE(489);
      if (lookahead == 's') ADVANCE(471);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 494:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'l') ADVANCE(491);
      if (lookahead == 'n') ADVANCE(465);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 495:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'l') ADVANCE(504);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 496:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'l') ADVANCE(493);
      if (lookahead == 'n') ADVANCE(465);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 497:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'n') ADVANCE(465);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 498:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'n') ADVANCE(467);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 499:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'n') ADVANCE(472);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 500:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'o') ADVANCE(502);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 501:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'p') ADVANCE(500);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 502:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'r') ADVANCE(503);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 503:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 't') ADVANCE(422);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 504:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (lookahead == 'u') ADVANCE(466);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 505:
      ACCEPT_TOKEN(sym_preproc_directive);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 506:
      ACCEPT_TOKEN(anon_sym_LPAREN2);
      END_STATE();
    case 507:
      ACCEPT_TOKEN(anon_sym_LPAREN2);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 508:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 509:
      ACCEPT_TOKEN(anon_sym_BANG);
      if (lookahead == '=') ADVANCE(540);
      END_STATE();
    case 510:
      ACCEPT_TOKEN(anon_sym_TILDE);
      END_STATE();
    case 511:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 512:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '-') ADVANCE(574);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (lookahead == '=') ADVANCE(568);
      if (lookahead == '>') ADVANCE(580);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 513:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '-') ADVANCE(574);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (lookahead == '>') ADVANCE(580);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 514:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '-') ADVANCE(574);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 515:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '-') ADVANCE(574);
      if (lookahead == '=') ADVANCE(568);
      if (lookahead == '>') ADVANCE(580);
      END_STATE();
    case 516:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '-') ADVANCE(574);
      if (lookahead == '>') ADVANCE(580);
      END_STATE();
    case 517:
      ACCEPT_TOKEN(anon_sym_DASH);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 518:
      ACCEPT_TOKEN(anon_sym_PLUS);
      END_STATE();
    case 519:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '+') ADVANCE(575);
      END_STATE();
    case 520:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '+') ADVANCE(575);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (lookahead == '=') ADVANCE(567);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 521:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '+') ADVANCE(575);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 522:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '+') ADVANCE(575);
      if (lookahead == '=') ADVANCE(567);
      END_STATE();
    case 523:
      ACCEPT_TOKEN(anon_sym_PLUS);
      if (lookahead == '.') ADVANCE(391);
      if (lookahead == '0') ADVANCE(586);
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 524:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 525:
      ACCEPT_TOKEN(anon_sym_STAR);
      if (lookahead == '=') ADVANCE(564);
      END_STATE();
    case 526:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (lookahead == '*') ADVANCE(141);
      if (lookahead == '/') ADVANCE(670);
      END_STATE();
    case 527:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (lookahead == '*') ADVANCE(141);
      if (lookahead == '/') ADVANCE(670);
      if (lookahead == '=') ADVANCE(565);
      END_STATE();
    case 528:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      END_STATE();
    case 529:
      ACCEPT_TOKEN(anon_sym_PERCENT);
      if (lookahead == '=') ADVANCE(566);
      END_STATE();
    case 530:
      ACCEPT_TOKEN(anon_sym_PIPE_PIPE);
      END_STATE();
    case 531:
      ACCEPT_TOKEN(anon_sym_AMP_AMP);
      END_STATE();
    case 532:
      ACCEPT_TOKEN(anon_sym_PIPE);
      if (lookahead == '=') ADVANCE(573);
      if (lookahead == '|') ADVANCE(530);
      END_STATE();
    case 533:
      ACCEPT_TOKEN(anon_sym_PIPE);
      if (lookahead == '|') ADVANCE(530);
      END_STATE();
    case 534:
      ACCEPT_TOKEN(anon_sym_CARET);
      END_STATE();
    case 535:
      ACCEPT_TOKEN(anon_sym_CARET);
      if (lookahead == '=') ADVANCE(572);
      END_STATE();
    case 536:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 537:
      ACCEPT_TOKEN(anon_sym_AMP);
      if (lookahead == '&') ADVANCE(531);
      END_STATE();
    case 538:
      ACCEPT_TOKEN(anon_sym_AMP);
      if (lookahead == '&') ADVANCE(531);
      if (lookahead == '=') ADVANCE(571);
      END_STATE();
    case 539:
      ACCEPT_TOKEN(anon_sym_EQ_EQ);
      END_STATE();
    case 540:
      ACCEPT_TOKEN(anon_sym_BANG_EQ);
      END_STATE();
    case 541:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 542:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(544);
      if (lookahead == '>') ADVANCE(552);
      END_STATE();
    case 543:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(544);
      if (lookahead == '>') ADVANCE(551);
      END_STATE();
    case 544:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      END_STATE();
    case 545:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      END_STATE();
    case 546:
      ACCEPT_TOKEN(anon_sym_LT);
      END_STATE();
    case 547:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '<') ADVANCE(550);
      if (lookahead == '=') ADVANCE(545);
      END_STATE();
    case 548:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '<') ADVANCE(549);
      if (lookahead == '=') ADVANCE(545);
      END_STATE();
    case 549:
      ACCEPT_TOKEN(anon_sym_LT_LT);
      END_STATE();
    case 550:
      ACCEPT_TOKEN(anon_sym_LT_LT);
      if (lookahead == '=') ADVANCE(569);
      END_STATE();
    case 551:
      ACCEPT_TOKEN(anon_sym_GT_GT);
      END_STATE();
    case 552:
      ACCEPT_TOKEN(anon_sym_GT_GT);
      if (lookahead == '=') ADVANCE(570);
      END_STATE();
    case 553:
      ACCEPT_TOKEN(anon_sym_SEMI);
      END_STATE();
    case 554:
      ACCEPT_TOKEN(anon_sym_COLON_COLON);
      END_STATE();
    case 555:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 556:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 557:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 558:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 559:
      ACCEPT_TOKEN(anon_sym_EQ);
      END_STATE();
    case 560:
      ACCEPT_TOKEN(anon_sym_EQ);
      if (lookahead == '=') ADVANCE(539);
      END_STATE();
    case 561:
      ACCEPT_TOKEN(anon_sym_ATautoreleasepool);
      END_STATE();
    case 562:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 563:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 564:
      ACCEPT_TOKEN(anon_sym_STAR_EQ);
      END_STATE();
    case 565:
      ACCEPT_TOKEN(anon_sym_SLASH_EQ);
      END_STATE();
    case 566:
      ACCEPT_TOKEN(anon_sym_PERCENT_EQ);
      END_STATE();
    case 567:
      ACCEPT_TOKEN(anon_sym_PLUS_EQ);
      END_STATE();
    case 568:
      ACCEPT_TOKEN(anon_sym_DASH_EQ);
      END_STATE();
    case 569:
      ACCEPT_TOKEN(anon_sym_LT_LT_EQ);
      END_STATE();
    case 570:
      ACCEPT_TOKEN(anon_sym_GT_GT_EQ);
      END_STATE();
    case 571:
      ACCEPT_TOKEN(anon_sym_AMP_EQ);
      END_STATE();
    case 572:
      ACCEPT_TOKEN(anon_sym_CARET_EQ);
      END_STATE();
    case 573:
      ACCEPT_TOKEN(anon_sym_PIPE_EQ);
      END_STATE();
    case 574:
      ACCEPT_TOKEN(anon_sym_DASH_DASH);
      END_STATE();
    case 575:
      ACCEPT_TOKEN(anon_sym_PLUS_PLUS);
      END_STATE();
    case 576:
      ACCEPT_TOKEN(anon_sym_LT2);
      if (lookahead == '<') ADVANCE(550);
      if (lookahead == '=') ADVANCE(545);
      END_STATE();
    case 577:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead == '.') ADVANCE(148);
      END_STATE();
    case 578:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead == '.') ADVANCE(148);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(581);
      END_STATE();
    case 579:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(581);
      END_STATE();
    case 580:
      ACCEPT_TOKEN(anon_sym_DASH_GT);
      END_STATE();
    case 581:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 391,
        'E', 596,
        'P', 596,
        'e', 596,
        'p', 596,
        'F', 599,
        'L', 599,
        'U', 599,
        'f', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(581);
      END_STATE();
    case 582:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 393,
        '.', 598,
        'b', 594,
        'x', 396,
        'E', 593,
        'e', 593,
        'F', 595,
        'f', 595,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(595);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(583);
      END_STATE();
    case 583:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 393,
        '.', 598,
        'E', 593,
        'e', 593,
        'F', 595,
        'f', 595,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(595);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(583);
      END_STATE();
    case 584:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 390,
        '.', 597,
        '_', 392,
        'b', 145,
        'x', 144,
        'E', 596,
        'P', 596,
        'e', 596,
        'p', 596,
        'F', 599,
        'L', 599,
        'U', 599,
        'f', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(585);
      END_STATE();
    case 585:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 390,
        '.', 597,
        '_', 392,
        'E', 596,
        'P', 596,
        'e', 596,
        'p', 596,
        'F', 599,
        'L', 599,
        'U', 599,
        'f', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(585);
      END_STATE();
    case 586:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 390,
        '.', 598,
        'b', 145,
        'x', 144,
        'E', 596,
        'P', 596,
        'e', 596,
        'p', 596,
        'F', 599,
        'L', 599,
        'U', 599,
        'f', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 587:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 390,
        '.', 598,
        'b', 390,
        'x', 396,
        'E', 596,
        'P', 596,
        'e', 596,
        'p', 596,
        'F', 599,
        'L', 599,
        'U', 599,
        'f', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 588:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 390,
        '.', 598,
        'E', 596,
        'P', 596,
        'e', 596,
        'p', 596,
        'F', 599,
        'L', 599,
        'U', 599,
        'f', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(588);
      END_STATE();
    case 589:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 397,
        'F', 589,
        'f', 589,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'E') ||
          ('a' <= lookahead && lookahead <= 'e')) ADVANCE(589);
      END_STATE();
    case 590:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 395,
        '+', 397,
        '-', 397,
        'E', 590,
        'e', 590,
        'F', 592,
        'f', 592,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(592);
      END_STATE();
    case 591:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 395,
        '.', 392,
        '_', 392,
        'E', 590,
        'e', 590,
        'F', 592,
        'f', 592,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(592);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(591);
      END_STATE();
    case 592:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 395,
        'E', 590,
        'e', 590,
        'F', 592,
        'f', 592,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(592);
      END_STATE();
    case 593:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 396,
        '.', 598,
        '+', 397,
        '-', 397,
        'E', 593,
        'e', 593,
        'F', 595,
        'f', 595,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(595);
      END_STATE();
    case 594:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 396,
        '.', 598,
        'E', 593,
        'e', 593,
        'F', 595,
        'f', 595,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(595);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(583);
      END_STATE();
    case 595:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '\'', 396,
        '.', 598,
        'E', 593,
        'e', 593,
        'F', 595,
        'f', 595,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(595);
      END_STATE();
    case 596:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        '+', 397,
        '-', 397,
        'F', 589,
        'f', 589,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'E') ||
          ('a' <= lookahead && lookahead <= 'e')) ADVANCE(589);
      END_STATE();
    case 597:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        'E', 590,
        'e', 590,
        'F', 592,
        'f', 592,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(592);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(591);
      END_STATE();
    case 598:
      ACCEPT_TOKEN(sym_number_literal);
      ADVANCE_MAP(
        'E', 590,
        'e', 590,
        'F', 592,
        'f', 592,
        'P', 596,
        'p', 596,
        'L', 599,
        'U', 599,
        'i', 599,
        'l', 599,
        'u', 599,
      );
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'D') ||
          ('a' <= lookahead && lookahead <= 'd')) ADVANCE(592);
      END_STATE();
    case 599:
      ACCEPT_TOKEN(sym_number_literal);
      if (lookahead == 'F' ||
          lookahead == 'L' ||
          lookahead == 'U' ||
          lookahead == 'f' ||
          lookahead == 'i' ||
          lookahead == 'l' ||
          lookahead == 'u') ADVANCE(599);
      END_STATE();
    case 600:
      ACCEPT_TOKEN(anon_sym_L_SQUOTE);
      END_STATE();
    case 601:
      ACCEPT_TOKEN(anon_sym_u_SQUOTE);
      END_STATE();
    case 602:
      ACCEPT_TOKEN(anon_sym_U_SQUOTE);
      END_STATE();
    case 603:
      ACCEPT_TOKEN(anon_sym_u8_SQUOTE);
      END_STATE();
    case 604:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 605:
      ACCEPT_TOKEN(aux_sym_char_literal_token1);
      END_STATE();
    case 606:
      ACCEPT_TOKEN(aux_sym_char_literal_token1);
      if (lookahead == '\n') ADVANCE(635);
      if (lookahead == '\r') ADVANCE(634);
      if (lookahead == 'U') ADVANCE(413);
      if (lookahead == 'u') ADVANCE(405);
      if (lookahead == 'x') ADVANCE(399);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(637);
      if (lookahead != 0) ADVANCE(634);
      END_STATE();
    case 607:
      ACCEPT_TOKEN(aux_sym_char_literal_token1);
      if (lookahead == '*') ADVANCE(141);
      if (lookahead == '/') ADVANCE(670);
      END_STATE();
    case 608:
      ACCEPT_TOKEN(aux_sym_char_literal_token1);
      if (lookahead == '\\') ADVANCE(60);
      END_STATE();
    case 609:
      ACCEPT_TOKEN(anon_sym_AT);
      END_STATE();
    case 610:
      ACCEPT_TOKEN(anon_sym_AT);
      ADVANCE_MAP(
        'a', 377,
        'c', 166,
        'd', 386,
        'e', 307,
        'f', 282,
        'i', 302,
        'p', 343,
        's', 215,
        't', 262,
      );
      END_STATE();
    case 611:
      ACCEPT_TOKEN(anon_sym_AT);
      ADVANCE_MAP(
        'a', 377,
        'c', 166,
        'e', 307,
        'f', 282,
        'i', 302,
        'p', 343,
        's', 216,
        't', 262,
      );
      END_STATE();
    case 612:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'c') ADVANCE(166);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'f') ADVANCE(282);
      if (lookahead == 'i') ADVANCE(302);
      if (lookahead == 'p') ADVANCE(343);
      if (lookahead == 's') ADVANCE(214);
      END_STATE();
    case 613:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'c') ADVANCE(165);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'f') ADVANCE(282);
      if (lookahead == 's') ADVANCE(216);
      if (lookahead == 't') ADVANCE(262);
      END_STATE();
    case 614:
      ACCEPT_TOKEN(anon_sym_AT);
      ADVANCE_MAP(
        'a', 377,
        'c', 319,
        'd', 386,
        'e', 307,
        'i', 302,
        'p', 343,
        's', 215,
        't', 262,
      );
      END_STATE();
    case 615:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'c') ADVANCE(319);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'i') ADVANCE(302);
      if (lookahead == 'p') ADVANCE(343);
      if (lookahead == 's') ADVANCE(216);
      if (lookahead == 't') ADVANCE(262);
      END_STATE();
    case 616:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'c') ADVANCE(319);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'i') ADVANCE(302);
      if (lookahead == 'p') ADVANCE(343);
      if (lookahead == 's') ADVANCE(214);
      END_STATE();
    case 617:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'i') ADVANCE(305);
      if (lookahead == 'p') ADVANCE(343);
      if (lookahead == 's') ADVANCE(216);
      if (lookahead == 't') ADVANCE(262);
      END_STATE();
    case 618:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 's') ADVANCE(216);
      if (lookahead == 't') ADVANCE(262);
      END_STATE();
    case 619:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(377);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 's') ADVANCE(214);
      END_STATE();
    case 620:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(379);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 'i') ADVANCE(305);
      if (lookahead == 'p') ADVANCE(343);
      if (lookahead == 's') ADVANCE(214);
      END_STATE();
    case 621:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(379);
      if (lookahead == 'e') ADVANCE(307);
      if (lookahead == 's') ADVANCE(214);
      END_STATE();
    case 622:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'a') ADVANCE(376);
      END_STATE();
    case 623:
      ACCEPT_TOKEN(anon_sym_AT);
      if (lookahead == 'i') ADVANCE(305);
      if (lookahead == 'p') ADVANCE(343);
      END_STATE();
    case 624:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 625:
      ACCEPT_TOKEN(anon_sym_L_DQUOTE);
      END_STATE();
    case 626:
      ACCEPT_TOKEN(anon_sym_u_DQUOTE);
      END_STATE();
    case 627:
      ACCEPT_TOKEN(anon_sym_U_DQUOTE);
      END_STATE();
    case 628:
      ACCEPT_TOKEN(anon_sym_u8_DQUOTE);
      END_STATE();
    case 629:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '*') ADVANCE(631);
      if (lookahead == '/') ADVANCE(633);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(633);
      END_STATE();
    case 630:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '*') ADVANCE(630);
      if (lookahead == '/') ADVANCE(633);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(631);
      END_STATE();
    case 631:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '*') ADVANCE(630);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(631);
      END_STATE();
    case 632:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead == '/') ADVANCE(629);
      if (lookahead == '\t' ||
          (0x0b <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(632);
      if (lookahead != 0 &&
          (lookahead < '\t' || '\r' < lookahead) &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(633);
      END_STATE();
    case 633:
      ACCEPT_TOKEN(aux_sym_string_literal_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(633);
      END_STATE();
    case 634:
      ACCEPT_TOKEN(sym_escape_sequence);
      END_STATE();
    case 635:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (lookahead == '\\') ADVANCE(60);
      END_STATE();
    case 636:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(634);
      END_STATE();
    case 637:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(636);
      END_STATE();
    case 638:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(634);
      END_STATE();
    case 639:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(638);
      END_STATE();
    case 640:
      ACCEPT_TOKEN(sym_escape_sequence);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(639);
      END_STATE();
    case 641:
      ACCEPT_TOKEN(sym_system_lib_string);
      END_STATE();
    case 642:
      ACCEPT_TOKEN(sym_system_lib_string);
      if (lookahead == '>') ADVANCE(641);
      if (lookahead == '\\') ADVANCE(154);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(153);
      END_STATE();
    case 643:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(625);
      if (lookahead == '\'') ADVANCE(600);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 644:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(625);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 645:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(627);
      if (lookahead == '\'') ADVANCE(602);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 646:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(627);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 647:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(626);
      if (lookahead == '\'') ADVANCE(601);
      if (lookahead == '8') ADVANCE(649);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 648:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(626);
      if (lookahead == '8') ADVANCE(650);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 649:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(628);
      if (lookahead == '\'') ADVANCE(603);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 650:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '"') ADVANCE(628);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 651:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\'') ADVANCE(600);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 652:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\'') ADVANCE(602);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 653:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\'') ADVANCE(601);
      if (lookahead == '8') ADVANCE(654);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 654:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\'') ADVANCE(603);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 655:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\\') ADVANCE(155);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(655);
      END_STATE();
    case 656:
      ACCEPT_TOKEN(sym_identifier);
      if (lookahead == '\\') ADVANCE(709);
      if (set_contains(sym_identifier_character_set_2, 778, lookahead)) ADVANCE(656);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 657:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 658:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(670);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(457);
      if (lookahead != 0) ADVANCE(667);
      END_STATE();
    case 659:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(718);
      if (lookahead == ')') ADVANCE(670);
      if (lookahead == '\\') ADVANCE(703);
      if (lookahead != 0) ADVANCE(659);
      END_STATE();
    case 660:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\n') ADVANCE(727);
      if (lookahead == '\\') ADVANCE(722);
      if (lookahead == '}') ADVANCE(670);
      if (lookahead != 0) ADVANCE(660);
      END_STATE();
    case 661:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\r') ADVANCE(671);
      if (lookahead == '\\') ADVANCE(661);
      if (lookahead != 0) ADVANCE(670);
      END_STATE();
    case 662:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\r') ADVANCE(665);
      if (lookahead == ')') ADVANCE(670);
      if (lookahead == '\\') ADVANCE(662);
      if (lookahead != 0) ADVANCE(659);
      END_STATE();
    case 663:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\r') ADVANCE(668);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(663);
      if (lookahead != 0) ADVANCE(667);
      END_STATE();
    case 664:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\r') ADVANCE(672);
      if (lookahead == '\\') ADVANCE(664);
      if (lookahead == '}') ADVANCE(670);
      if (lookahead != 0) ADVANCE(660);
      END_STATE();
    case 665:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == ')') ADVANCE(670);
      if (lookahead == '\\') ADVANCE(703);
      if (lookahead != 0) ADVANCE(659);
      END_STATE();
    case 666:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '*') ADVANCE(670);
      if (lookahead == '\\') ADVANCE(450);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(667);
      END_STATE();
    case 667:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(457);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(667);
      END_STATE();
    case 668:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '/') ADVANCE(666);
      if (lookahead == '\\') ADVANCE(457);
      if (lookahead != 0) ADVANCE(667);
      END_STATE();
    case 669:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '/') ADVANCE(669);
      if (lookahead == '\\') ADVANCE(457);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(667);
      END_STATE();
    case 670:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\\') ADVANCE(92);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(670);
      END_STATE();
    case 671:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\\') ADVANCE(92);
      if (lookahead != 0) ADVANCE(670);
      END_STATE();
    case 672:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\\') ADVANCE(722);
      if (lookahead == '}') ADVANCE(670);
      if (lookahead != 0) ADVANCE(660);
      END_STATE();
    case 673:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 674:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(727);
      END_STATE();
    case 675:
      ACCEPT_TOKEN(sym_version_number);
      if (lookahead == '.' ||
          lookahead == '_') ADVANCE(392);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(675);
      END_STATE();
    case 676:
      ACCEPT_TOKEN(anon_sym_ATimport);
      END_STATE();
    case 677:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(494);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(195);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 678:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(497);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(197);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 679:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'e') ADVANCE(496);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(199);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 680:
      ACCEPT_TOKEN(anon_sym_POUND);
      if (lookahead == 'd') ADVANCE(470);
      if (lookahead == 'i') ADVANCE(480);
      if (lookahead == 'u') ADVANCE(498);
      if (lookahead == '\t' ||
          lookahead == ' ') ADVANCE(201);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(505);
      END_STATE();
    case 681:
      ACCEPT_TOKEN(anon_sym_ATprotocol);
      END_STATE();
    case 682:
      ACCEPT_TOKEN(anon_sym_ATend);
      END_STATE();
    case 683:
      ACCEPT_TOKEN(anon_sym_ATinterface);
      END_STATE();
    case 684:
      ACCEPT_TOKEN(anon_sym_ATimplementation);
      END_STATE();
    case 685:
      ACCEPT_TOKEN(anon_sym_ATprivate);
      END_STATE();
    case 686:
      ACCEPT_TOKEN(anon_sym_ATprotected);
      END_STATE();
    case 687:
      ACCEPT_TOKEN(anon_sym_ATpackage);
      END_STATE();
    case 688:
      ACCEPT_TOKEN(anon_sym_ATpublic);
      END_STATE();
    case 689:
      ACCEPT_TOKEN(anon_sym_ATcompatibility_alias);
      END_STATE();
    case 690:
      ACCEPT_TOKEN(anon_sym_AToptional);
      END_STATE();
    case 691:
      ACCEPT_TOKEN(anon_sym_ATrequired);
      END_STATE();
    case 692:
      ACCEPT_TOKEN(anon_sym_ATsynthesize);
      END_STATE();
    case 693:
      ACCEPT_TOKEN(anon_sym_ATdynamic);
      END_STATE();
    case 694:
      ACCEPT_TOKEN(anon_sym_LPARENclass_RPAREN);
      END_STATE();
    case 695:
      ACCEPT_TOKEN(anon_sym_ATproperty);
      END_STATE();
    case 696:
      ACCEPT_TOKEN(anon_sym_ATtry);
      END_STATE();
    case 697:
      ACCEPT_TOKEN(anon_sym_ATcatch);
      END_STATE();
    case 698:
      ACCEPT_TOKEN(anon_sym_ATfinally);
      END_STATE();
    case 699:
      ACCEPT_TOKEN(anon_sym_ATthrow);
      END_STATE();
    case 700:
      ACCEPT_TOKEN(anon_sym_ATselector);
      END_STATE();
    case 701:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == '\n') ADVANCE(705);
      if (lookahead == '\r') ADVANCE(702);
      if (lookahead == 'U') ADVANCE(717);
      if (lookahead == 'u') ADVANCE(713);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 702:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == '\n') ADVANCE(705);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 703:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == '\r') ADVANCE(665);
      if (lookahead == ')') ADVANCE(670);
      if (lookahead == '\\') ADVANCE(662);
      if (lookahead != 0) ADVANCE(659);
      END_STATE();
    case 704:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == '(') ADVANCE(507);
      if (lookahead == '/') ADVANCE(708);
      if (lookahead == ':') ADVANCE(732);
      if (lookahead == '\\') ADVANCE(701);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(705);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(656);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 705:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == '(') ADVANCE(507);
      if (lookahead == '/') ADVANCE(708);
      if (lookahead == '\\') ADVANCE(701);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(705);
      if (set_contains(sym_identifier_character_set_1, 670, lookahead)) ADVANCE(656);
      if (lookahead != 0 &&
          lookahead != '(' &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 706:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == ')') ADVANCE(141);
      if (lookahead == '*') ADVANCE(706);
      if (lookahead == '/') ADVANCE(673);
      if (lookahead != 0) ADVANCE(707);
      END_STATE();
    case 707:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == ')') ADVANCE(141);
      if (lookahead == '*') ADVANCE(706);
      if (lookahead != 0) ADVANCE(707);
      END_STATE();
    case 708:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == '*') ADVANCE(707);
      if (lookahead == '/') ADVANCE(659);
      if (lookahead != 0 &&
          lookahead != ')' &&
          lookahead != '*') ADVANCE(718);
      END_STATE();
    case 709:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead == 'U') ADVANCE(717);
      if (lookahead == 'u') ADVANCE(713);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 710:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(656);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 711:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(710);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 712:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(711);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 713:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(712);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 714:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(713);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 715:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(714);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 716:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(715);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 717:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(716);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 718:
      ACCEPT_TOKEN(aux_sym_selector_expression_token1);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
      END_STATE();
    case 719:
      ACCEPT_TOKEN(anon_sym_ATavailable);
      END_STATE();
    case 720:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '\n') ADVANCE(726);
      if (lookahead == '\r') ADVANCE(721);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(727);
      END_STATE();
    case 721:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '\n') ADVANCE(726);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(727);
      END_STATE();
    case 722:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '\r') ADVANCE(672);
      if (lookahead == '\\') ADVANCE(664);
      if (lookahead == '}') ADVANCE(670);
      if (lookahead != 0) ADVANCE(660);
      END_STATE();
    case 723:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '*') ADVANCE(725);
      if (lookahead == '/') ADVANCE(660);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(727);
      END_STATE();
    case 724:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '*') ADVANCE(724);
      if (lookahead == '/') ADVANCE(674);
      if (lookahead == '}') ADVANCE(141);
      if (lookahead != 0) ADVANCE(725);
      END_STATE();
    case 725:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '*') ADVANCE(724);
      if (lookahead == '}') ADVANCE(141);
      if (lookahead != 0) ADVANCE(725);
      END_STATE();
    case 726:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead == '/') ADVANCE(723);
      if (lookahead == '\\') ADVANCE(720);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) ADVANCE(726);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(727);
      END_STATE();
    case 727:
      ACCEPT_TOKEN(aux_sym_ms_asm_block_token1);
      if (lookahead != 0 &&
          lookahead != '}') ADVANCE(727);
      END_STATE();
    case 728:
      ACCEPT_TOKEN(anon_sym_ATencode);
      END_STATE();
    case 729:
      ACCEPT_TOKEN(anon_sym_ATsynchronized);
      END_STATE();
    case 730:
      ACCEPT_TOKEN(anon_sym_ATdefs);
      END_STATE();
    case 731:
      ACCEPT_TOKEN(anon_sym_COLON2);
      END_STATE();
    case 732:
      ACCEPT_TOKEN(anon_sym_COLON2);
      if (lookahead != 0 &&
          lookahead != ')') ADVANCE(718);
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
      ADVANCE_MAP(
        'A', 1,
        'B', 2,
        'C', 3,
        'D', 4,
        'F', 5,
        'I', 6,
        'N', 7,
        'O', 8,
        'S', 9,
        'T', 10,
        'U', 11,
      );
      if (lookahead == '\\') SKIP(12);
      if (lookahead == '_') ADVANCE(13);
      if (lookahead == 'a') ADVANCE(14);
      if (lookahead == 'b') ADVANCE(15);
      if (lookahead == 'c') ADVANCE(16);
      if (lookahead == 'd') ADVANCE(17);
      if (lookahead == 'e') ADVANCE(18);
      if (lookahead == 'f') ADVANCE(19);
      if (lookahead == 'g') ADVANCE(20);
      if (lookahead == 'i') ADVANCE(21);
      if (lookahead == 'l') ADVANCE(22);
      if (lookahead == 'm') ADVANCE(23);
      if (lookahead == 'n') ADVANCE(24);
      if (lookahead == 'o') ADVANCE(25);
      if (lookahead == 'p') ADVANCE(26);
      if (lookahead == 'r') ADVANCE(27);
      if (lookahead == 's') ADVANCE(28);
      if (lookahead == 't') ADVANCE(29);
      if (lookahead == 'u') ADVANCE(30);
      if (lookahead == 'v') ADVANCE(31);
      if (lookahead == 'w') ADVANCE(32);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ' ||
          lookahead == 0xa0) SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'P') ADVANCE(33);
      END_STATE();
    case 2:
      if (lookahead == 'O') ADVANCE(34);
      END_STATE();
    case 3:
      if (lookahead == 'F') ADVANCE(35);
      if (lookahead == 'G') ADVANCE(36);
      if (lookahead == 'l') ADVANCE(37);
      END_STATE();
    case 4:
      if (lookahead == 'E') ADVANCE(38);
      END_STATE();
    case 5:
      if (lookahead == 'A') ADVANCE(39);
      if (lookahead == 'O') ADVANCE(40);
      END_STATE();
    case 6:
      if (lookahead == 'B') ADVANCE(41);
      if (lookahead == 'M') ADVANCE(42);
      END_STATE();
    case 7:
      if (lookahead == 'S') ADVANCE(43);
      if (lookahead == 'U') ADVANCE(44);
      END_STATE();
    case 8:
      if (lookahead == 'B') ADVANCE(45);
      END_STATE();
    case 9:
      if (lookahead == 'E') ADVANCE(46);
      END_STATE();
    case 10:
      if (lookahead == 'R') ADVANCE(47);
      END_STATE();
    case 11:
      if (lookahead == 'I') ADVANCE(48);
      if (lookahead == 'N') ADVANCE(49);
      END_STATE();
    case 12:
      if (lookahead == '\n') SKIP(0);
      if (lookahead == '\r') SKIP(50);
      END_STATE();
    case 13:
      if (lookahead == 'A') ADVANCE(51);
      if (lookahead == 'C') ADVANCE(52);
      if (lookahead == 'G') ADVANCE(53);
      if (lookahead == 'N') ADVANCE(54);
      if (lookahead == '_') ADVANCE(55);
      if (lookahead == 'a') ADVANCE(56);
      if (lookahead == 'u') ADVANCE(57);
      END_STATE();
    case 14:
      if (lookahead == 'l') ADVANCE(58);
      if (lookahead == 's') ADVANCE(59);
      if (lookahead == 'u') ADVANCE(60);
      if (lookahead == 'v') ADVANCE(61);
      END_STATE();
    case 15:
      if (lookahead == 'o') ADVANCE(62);
      if (lookahead == 'r') ADVANCE(63);
      if (lookahead == 'y') ADVANCE(64);
      END_STATE();
    case 16:
      if (lookahead == 'a') ADVANCE(65);
      if (lookahead == 'h') ADVANCE(66);
      if (lookahead == 'l') ADVANCE(67);
      if (lookahead == 'o') ADVANCE(68);
      END_STATE();
    case 17:
      if (lookahead == 'e') ADVANCE(69);
      if (lookahead == 'o') ADVANCE(70);
      END_STATE();
    case 18:
      if (lookahead == 'l') ADVANCE(71);
      if (lookahead == 'n') ADVANCE(72);
      if (lookahead == 'x') ADVANCE(73);
      END_STATE();
    case 19:
      if (lookahead == 'a') ADVANCE(74);
      if (lookahead == 'l') ADVANCE(75);
      if (lookahead == 'o') ADVANCE(76);
      END_STATE();
    case 20:
      if (lookahead == 'o') ADVANCE(77);
      END_STATE();
    case 21:
      if (lookahead == 'd') ADVANCE(78);
      if (lookahead == 'f') ADVANCE(79);
      if (lookahead == 'n') ADVANCE(80);
      if (lookahead == 'o') ADVANCE(81);
      END_STATE();
    case 22:
      if (lookahead == 'o') ADVANCE(82);
      END_STATE();
    case 23:
      if (lookahead == 'a') ADVANCE(83);
      END_STATE();
    case 24:
      if (lookahead == 'o') ADVANCE(84);
      if (lookahead == 'u') ADVANCE(85);
      END_STATE();
    case 25:
      if (lookahead == 'b') ADVANCE(86);
      if (lookahead == 'f') ADVANCE(87);
      if (lookahead == 'n') ADVANCE(88);
      if (lookahead == 'u') ADVANCE(89);
      END_STATE();
    case 26:
      if (lookahead == 't') ADVANCE(90);
      END_STATE();
    case 27:
      if (lookahead == 'e') ADVANCE(91);
      END_STATE();
    case 28:
      if (lookahead == 'h') ADVANCE(92);
      if (lookahead == 'i') ADVANCE(93);
      if (lookahead == 's') ADVANCE(94);
      if (lookahead == 't') ADVANCE(95);
      if (lookahead == 'w') ADVANCE(96);
      END_STATE();
    case 29:
      if (lookahead == 'h') ADVANCE(97);
      if (lookahead == 'r') ADVANCE(98);
      if (lookahead == 'v') ADVANCE(99);
      if (lookahead == 'y') ADVANCE(100);
      END_STATE();
    case 30:
      if (lookahead == 'i') ADVANCE(101);
      if (lookahead == 'n') ADVANCE(102);
      END_STATE();
    case 31:
      if (lookahead == 'a') ADVANCE(103);
      if (lookahead == 'o') ADVANCE(104);
      END_STATE();
    case 32:
      if (lookahead == 'a') ADVANCE(105);
      if (lookahead == 'h') ADVANCE(106);
      END_STATE();
    case 33:
      if (lookahead == 'I') ADVANCE(107);
      END_STATE();
    case 34:
      if (lookahead == 'O') ADVANCE(108);
      END_STATE();
    case 35:
      if (lookahead == '_') ADVANCE(109);
      END_STATE();
    case 36:
      if (lookahead == '_') ADVANCE(110);
      END_STATE();
    case 37:
      if (lookahead == 'a') ADVANCE(111);
      END_STATE();
    case 38:
      if (lookahead == 'P') ADVANCE(112);
      END_STATE();
    case 39:
      if (lookahead == 'L') ADVANCE(113);
      END_STATE();
    case 40:
      if (lookahead == 'U') ADVANCE(114);
      END_STATE();
    case 41:
      if (lookahead == 'I') ADVANCE(115);
      if (lookahead == 'O') ADVANCE(116);
      if (lookahead == '_') ADVANCE(117);
      END_STATE();
    case 42:
      if (lookahead == 'P') ADVANCE(118);
      END_STATE();
    case 43:
      if (lookahead == '_') ADVANCE(119);
      END_STATE();
    case 44:
      if (lookahead == 'L') ADVANCE(120);
      END_STATE();
    case 45:
      if (lookahead == 'J') ADVANCE(121);
      END_STATE();
    case 46:
      if (lookahead == 'L') ADVANCE(122);
      END_STATE();
    case 47:
      if (lookahead == 'U') ADVANCE(123);
      END_STATE();
    case 48:
      if (lookahead == 'K') ADVANCE(124);
      if (lookahead == '_') ADVANCE(125);
      END_STATE();
    case 49:
      if (lookahead == 'A') ADVANCE(126);
      END_STATE();
    case 50:
      if (lookahead == '\n') SKIP(0);
      END_STATE();
    case 51:
      if (lookahead == 'l') ADVANCE(127);
      if (lookahead == 't') ADVANCE(128);
      END_STATE();
    case 52:
      if (lookahead == 'o') ADVANCE(129);
      END_STATE();
    case 53:
      if (lookahead == 'e') ADVANCE(130);
      END_STATE();
    case 54:
      if (lookahead == 'o') ADVANCE(131);
      if (lookahead == 'u') ADVANCE(132);
      END_STATE();
    case 55:
      ADVANCE_MAP(
        'I', 133,
        'O', 134,
        'a', 135,
        'b', 136,
        'c', 137,
        'd', 138,
        'e', 139,
        'f', 140,
        'i', 141,
        'k', 142,
        'n', 143,
        'p', 144,
        'r', 145,
        's', 146,
        't', 147,
        'u', 148,
        'v', 149,
        'w', 150,
      );
      END_STATE();
    case 56:
      if (lookahead == 'l') ADVANCE(151);
      END_STATE();
    case 57:
      if (lookahead == 'n') ADVANCE(152);
      END_STATE();
    case 58:
      if (lookahead == 'i') ADVANCE(153);
      END_STATE();
    case 59:
      if (lookahead == 'm') ADVANCE(154);
      END_STATE();
    case 60:
      if (lookahead == 't') ADVANCE(155);
      END_STATE();
    case 61:
      if (lookahead == 'a') ADVANCE(156);
      END_STATE();
    case 62:
      if (lookahead == 'o') ADVANCE(157);
      END_STATE();
    case 63:
      if (lookahead == 'e') ADVANCE(158);
      END_STATE();
    case 64:
      if (lookahead == 'c') ADVANCE(159);
      if (lookahead == 'r') ADVANCE(160);
      END_STATE();
    case 65:
      if (lookahead == 's') ADVANCE(161);
      END_STATE();
    case 66:
      if (lookahead == 'a') ADVANCE(162);
      END_STATE();
    case 67:
      if (lookahead == 'a') ADVANCE(163);
      END_STATE();
    case 68:
      if (lookahead == 'n') ADVANCE(164);
      END_STATE();
    case 69:
      if (lookahead == 'f') ADVANCE(165);
      END_STATE();
    case 70:
      ACCEPT_TOKEN(anon_sym_do);
      if (lookahead == 'u') ADVANCE(166);
      END_STATE();
    case 71:
      if (lookahead == 's') ADVANCE(167);
      END_STATE();
    case 72:
      if (lookahead == 'u') ADVANCE(168);
      END_STATE();
    case 73:
      if (lookahead == 't') ADVANCE(169);
      END_STATE();
    case 74:
      if (lookahead == 'l') ADVANCE(170);
      END_STATE();
    case 75:
      if (lookahead == 'o') ADVANCE(171);
      END_STATE();
    case 76:
      if (lookahead == 'r') ADVANCE(172);
      END_STATE();
    case 77:
      if (lookahead == 't') ADVANCE(173);
      END_STATE();
    case 78:
      ACCEPT_TOKEN(anon_sym_id);
      END_STATE();
    case 79:
      ACCEPT_TOKEN(anon_sym_if);
      END_STATE();
    case 80:
      ACCEPT_TOKEN(anon_sym_in);
      if (lookahead == 'l') ADVANCE(174);
      if (lookahead == 'o') ADVANCE(175);
      if (lookahead == 't') ADVANCE(176);
      END_STATE();
    case 81:
      if (lookahead == 's') ADVANCE(177);
      END_STATE();
    case 82:
      if (lookahead == 'n') ADVANCE(178);
      END_STATE();
    case 83:
      if (lookahead == 'c') ADVANCE(179);
      if (lookahead == 'x') ADVANCE(180);
      END_STATE();
    case 84:
      if (lookahead == 'r') ADVANCE(181);
      if (lookahead == 't') ADVANCE(182);
      END_STATE();
    case 85:
      if (lookahead == 'l') ADVANCE(183);
      END_STATE();
    case 86:
      if (lookahead == 'j') ADVANCE(184);
      END_STATE();
    case 87:
      if (lookahead == 'f') ADVANCE(185);
      END_STATE();
    case 88:
      if (lookahead == 'e') ADVANCE(186);
      END_STATE();
    case 89:
      if (lookahead == 't') ADVANCE(187);
      END_STATE();
    case 90:
      if (lookahead == 'r') ADVANCE(188);
      END_STATE();
    case 91:
      if (lookahead == 'g') ADVANCE(189);
      if (lookahead == 's') ADVANCE(190);
      if (lookahead == 't') ADVANCE(191);
      END_STATE();
    case 92:
      if (lookahead == 'o') ADVANCE(192);
      END_STATE();
    case 93:
      if (lookahead == 'g') ADVANCE(193);
      if (lookahead == 'z') ADVANCE(194);
      END_STATE();
    case 94:
      if (lookahead == 'i') ADVANCE(195);
      END_STATE();
    case 95:
      if (lookahead == 'a') ADVANCE(196);
      if (lookahead == 'r') ADVANCE(197);
      END_STATE();
    case 96:
      if (lookahead == 'i') ADVANCE(198);
      END_STATE();
    case 97:
      if (lookahead == 'r') ADVANCE(199);
      END_STATE();
    case 98:
      if (lookahead == 'u') ADVANCE(200);
      END_STATE();
    case 99:
      if (lookahead == 'o') ADVANCE(201);
      END_STATE();
    case 100:
      if (lookahead == 'p') ADVANCE(202);
      END_STATE();
    case 101:
      if (lookahead == 'n') ADVANCE(203);
      END_STATE();
    case 102:
      if (lookahead == 'i') ADVANCE(204);
      if (lookahead == 's') ADVANCE(205);
      END_STATE();
    case 103:
      if (lookahead == '_') ADVANCE(206);
      END_STATE();
    case 104:
      if (lookahead == 'i') ADVANCE(207);
      if (lookahead == 'l') ADVANCE(208);
      END_STATE();
    case 105:
      if (lookahead == 't') ADVANCE(209);
      END_STATE();
    case 106:
      if (lookahead == 'i') ADVANCE(210);
      END_STATE();
    case 107:
      if (lookahead == '_') ADVANCE(211);
      END_STATE();
    case 108:
      if (lookahead == 'L') ADVANCE(212);
      END_STATE();
    case 109:
      if (lookahead == 'F') ADVANCE(213);
      if (lookahead == 'R') ADVANCE(214);
      END_STATE();
    case 110:
      if (lookahead == 'E') ADVANCE(215);
      if (lookahead == 'I') ADVANCE(216);
      END_STATE();
    case 111:
      if (lookahead == 's') ADVANCE(217);
      END_STATE();
    case 112:
      if (lookahead == 'R') ADVANCE(218);
      END_STATE();
    case 113:
      if (lookahead == 'S') ADVANCE(219);
      END_STATE();
    case 114:
      if (lookahead == 'N') ADVANCE(220);
      END_STATE();
    case 115:
      if (lookahead == 'n') ADVANCE(221);
      END_STATE();
    case 116:
      if (lookahead == 'u') ADVANCE(222);
      END_STATE();
    case 117:
      if (lookahead == 'D') ADVANCE(223);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(anon_sym_IMP);
      END_STATE();
    case 119:
      ADVANCE_MAP(
        'A', 224,
        'C', 225,
        'D', 226,
        'E', 227,
        'F', 228,
        'I', 229,
        'R', 230,
        'S', 231,
        'U', 232,
        'V', 233,
      );
      END_STATE();
    case 120:
      if (lookahead == 'L') ADVANCE(234);
      END_STATE();
    case 121:
      if (lookahead == 'C') ADVANCE(235);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(anon_sym_SEL);
      END_STATE();
    case 123:
      if (lookahead == 'E') ADVANCE(236);
      END_STATE();
    case 124:
      if (lookahead == 'I') ADVANCE(237);
      END_STATE();
    case 125:
      if (lookahead == 'A') ADVANCE(238);
      END_STATE();
    case 126:
      if (lookahead == 'V') ADVANCE(239);
      END_STATE();
    case 127:
      if (lookahead == 'i') ADVANCE(240);
      END_STATE();
    case 128:
      if (lookahead == 'o') ADVANCE(241);
      END_STATE();
    case 129:
      if (lookahead == 'm') ADVANCE(242);
      END_STATE();
    case 130:
      if (lookahead == 'n') ADVANCE(243);
      END_STATE();
    case 131:
      if (lookahead == 'n') ADVANCE(244);
      if (lookahead == 'r') ADVANCE(245);
      END_STATE();
    case 132:
      if (lookahead == 'l') ADVANCE(246);
      END_STATE();
    case 133:
      if (lookahead == 'O') ADVANCE(247);
      END_STATE();
    case 134:
      if (lookahead == 'S') ADVANCE(248);
      END_STATE();
    case 135:
      if (lookahead == 'l') ADVANCE(249);
      if (lookahead == 's') ADVANCE(250);
      if (lookahead == 't') ADVANCE(251);
      if (lookahead == 'u') ADVANCE(252);
      END_STATE();
    case 136:
      if (lookahead == 'a') ADVANCE(253);
      if (lookahead == 'l') ADVANCE(254);
      if (lookahead == 'r') ADVANCE(255);
      if (lookahead == 'u') ADVANCE(256);
      END_STATE();
    case 137:
      if (lookahead == 'a') ADVANCE(257);
      if (lookahead == 'd') ADVANCE(258);
      if (lookahead == 'l') ADVANCE(259);
      if (lookahead == 'o') ADVANCE(260);
      END_STATE();
    case 138:
      if (lookahead == 'e') ADVANCE(261);
      END_STATE();
    case 139:
      if (lookahead == 'x') ADVANCE(262);
      END_STATE();
    case 140:
      if (lookahead == 'a') ADVANCE(263);
      if (lookahead == 'i') ADVANCE(264);
      if (lookahead == 'o') ADVANCE(265);
      END_STATE();
    case 141:
      if (lookahead == 'm') ADVANCE(266);
      if (lookahead == 'n') ADVANCE(267);
      END_STATE();
    case 142:
      if (lookahead == 'i') ADVANCE(268);
      END_STATE();
    case 143:
      if (lookahead == 'o') ADVANCE(269);
      if (lookahead == 'u') ADVANCE(270);
      END_STATE();
    case 144:
      if (lookahead == 't') ADVANCE(271);
      END_STATE();
    case 145:
      if (lookahead == 'e') ADVANCE(272);
      END_STATE();
    case 146:
      if (lookahead == 'p') ADVANCE(273);
      if (lookahead == 't') ADVANCE(274);
      END_STATE();
    case 147:
      if (lookahead == 'h') ADVANCE(275);
      if (lookahead == 'r') ADVANCE(276);
      if (lookahead == 'y') ADVANCE(277);
      END_STATE();
    case 148:
      if (lookahead == 'n') ADVANCE(278);
      if (lookahead == 'p') ADVANCE(279);
      END_STATE();
    case 149:
      if (lookahead == 'e') ADVANCE(280);
      if (lookahead == 'o') ADVANCE(281);
      END_STATE();
    case 150:
      if (lookahead == 'e') ADVANCE(282);
      END_STATE();
    case 151:
      if (lookahead == 'i') ADVANCE(283);
      END_STATE();
    case 152:
      if (lookahead == 'a') ADVANCE(284);
      END_STATE();
    case 153:
      if (lookahead == 'g') ADVANCE(285);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(anon_sym_asm);
      END_STATE();
    case 155:
      if (lookahead == 'o') ADVANCE(286);
      END_STATE();
    case 156:
      if (lookahead == 'i') ADVANCE(287);
      END_STATE();
    case 157:
      if (lookahead == 'l') ADVANCE(288);
      END_STATE();
    case 158:
      if (lookahead == 'a') ADVANCE(289);
      END_STATE();
    case 159:
      if (lookahead == 'o') ADVANCE(290);
      END_STATE();
    case 160:
      if (lookahead == 'e') ADVANCE(291);
      END_STATE();
    case 161:
      if (lookahead == 'e') ADVANCE(292);
      END_STATE();
    case 162:
      if (lookahead == 'r') ADVANCE(293);
      END_STATE();
    case 163:
      if (lookahead == 's') ADVANCE(294);
      END_STATE();
    case 164:
      if (lookahead == 's') ADVANCE(295);
      if (lookahead == 't') ADVANCE(296);
      END_STATE();
    case 165:
      if (lookahead == 'a') ADVANCE(297);
      if (lookahead == 'i') ADVANCE(298);
      END_STATE();
    case 166:
      if (lookahead == 'b') ADVANCE(299);
      END_STATE();
    case 167:
      if (lookahead == 'e') ADVANCE(300);
      END_STATE();
    case 168:
      if (lookahead == 'm') ADVANCE(301);
      END_STATE();
    case 169:
      if (lookahead == 'e') ADVANCE(302);
      END_STATE();
    case 170:
      if (lookahead == 's') ADVANCE(303);
      END_STATE();
    case 171:
      if (lookahead == 'a') ADVANCE(304);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(anon_sym_for);
      END_STATE();
    case 173:
      if (lookahead == 'o') ADVANCE(305);
      END_STATE();
    case 174:
      if (lookahead == 'i') ADVANCE(306);
      END_STATE();
    case 175:
      if (lookahead == 'u') ADVANCE(307);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(sym_primitive_type);
      if (lookahead == '1') ADVANCE(308);
      if (lookahead == '3') ADVANCE(309);
      if (lookahead == '6') ADVANCE(310);
      if (lookahead == '8') ADVANCE(311);
      if (lookahead == 'p') ADVANCE(312);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(anon_sym_ios);
      END_STATE();
    case 178:
      if (lookahead == 'g') ADVANCE(313);
      END_STATE();
    case 179:
      if (lookahead == 'o') ADVANCE(314);
      END_STATE();
    case 180:
      if (lookahead == '_') ADVANCE(315);
      END_STATE();
    case 181:
      if (lookahead == 'e') ADVANCE(316);
      END_STATE();
    case 182:
      if (lookahead == 'h') ADVANCE(317);
      END_STATE();
    case 183:
      if (lookahead == 'l') ADVANCE(318);
      END_STATE();
    case 184:
      if (lookahead == 'c') ADVANCE(319);
      END_STATE();
    case 185:
      if (lookahead == 's') ADVANCE(320);
      END_STATE();
    case 186:
      if (lookahead == 'w') ADVANCE(321);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(anon_sym_out);
      END_STATE();
    case 188:
      if (lookahead == 'd') ADVANCE(322);
      END_STATE();
    case 189:
      if (lookahead == 'i') ADVANCE(323);
      END_STATE();
    case 190:
      if (lookahead == 't') ADVANCE(324);
      END_STATE();
    case 191:
      if (lookahead == 'u') ADVANCE(325);
      END_STATE();
    case 192:
      if (lookahead == 'r') ADVANCE(326);
      END_STATE();
    case 193:
      if (lookahead == 'n') ADVANCE(327);
      END_STATE();
    case 194:
      if (lookahead == 'e') ADVANCE(328);
      END_STATE();
    case 195:
      if (lookahead == 'z') ADVANCE(329);
      END_STATE();
    case 196:
      if (lookahead == 't') ADVANCE(330);
      END_STATE();
    case 197:
      if (lookahead == 'u') ADVANCE(331);
      END_STATE();
    case 198:
      if (lookahead == 't') ADVANCE(332);
      END_STATE();
    case 199:
      if (lookahead == 'e') ADVANCE(333);
      END_STATE();
    case 200:
      if (lookahead == 'e') ADVANCE(236);
      END_STATE();
    case 201:
      if (lookahead == 's') ADVANCE(334);
      END_STATE();
    case 202:
      if (lookahead == 'e') ADVANCE(335);
      END_STATE();
    case 203:
      if (lookahead == 't') ADVANCE(336);
      END_STATE();
    case 204:
      if (lookahead == 'o') ADVANCE(337);
      END_STATE();
    case 205:
      if (lookahead == 'i') ADVANCE(338);
      END_STATE();
    case 206:
      if (lookahead == 'a') ADVANCE(339);
      END_STATE();
    case 207:
      if (lookahead == 'd') ADVANCE(288);
      END_STATE();
    case 208:
      if (lookahead == 'a') ADVANCE(340);
      END_STATE();
    case 209:
      if (lookahead == 'c') ADVANCE(341);
      END_STATE();
    case 210:
      if (lookahead == 'l') ADVANCE(342);
      END_STATE();
    case 211:
      if (lookahead == 'A') ADVANCE(343);
      if (lookahead == 'D') ADVANCE(344);
      if (lookahead == 'U') ADVANCE(345);
      END_STATE();
    case 212:
      ACCEPT_TOKEN(anon_sym_BOOL);
      END_STATE();
    case 213:
      if (lookahead == 'O') ADVANCE(346);
      END_STATE();
    case 214:
      if (lookahead == 'E') ADVANCE(347);
      END_STATE();
    case 215:
      if (lookahead == 'X') ADVANCE(348);
      END_STATE();
    case 216:
      if (lookahead == 'N') ADVANCE(349);
      END_STATE();
    case 217:
      if (lookahead == 's') ADVANCE(350);
      END_STATE();
    case 218:
      if (lookahead == 'E') ADVANCE(351);
      END_STATE();
    case 219:
      if (lookahead == 'E') ADVANCE(352);
      END_STATE();
    case 220:
      if (lookahead == 'D') ADVANCE(353);
      END_STATE();
    case 221:
      if (lookahead == 's') ADVANCE(354);
      END_STATE();
    case 222:
      if (lookahead == 't') ADVANCE(355);
      END_STATE();
    case 223:
      if (lookahead == 'E') ADVANCE(356);
      END_STATE();
    case 224:
      if (lookahead == 'U') ADVANCE(357);
      if (lookahead == 'V') ADVANCE(358);
      END_STATE();
    case 225:
      if (lookahead == 'L') ADVANCE(359);
      END_STATE();
    case 226:
      if (lookahead == 'E') ADVANCE(360);
      END_STATE();
    case 227:
      if (lookahead == 'N') ADVANCE(361);
      if (lookahead == 'X') ADVANCE(362);
      END_STATE();
    case 228:
      if (lookahead == 'O') ADVANCE(363);
      END_STATE();
    case 229:
      if (lookahead == 'N') ADVANCE(364);
      END_STATE();
    case 230:
      if (lookahead == 'E') ADVANCE(365);
      if (lookahead == 'O') ADVANCE(366);
      END_STATE();
    case 231:
      if (lookahead == 'W') ADVANCE(367);
      END_STATE();
    case 232:
      if (lookahead == 'N') ADVANCE(368);
      END_STATE();
    case 233:
      if (lookahead == 'A') ADVANCE(369);
      END_STATE();
    case 234:
      ACCEPT_TOKEN(anon_sym_NULL);
      END_STATE();
    case 235:
      if (lookahead == '_') ADVANCE(370);
      END_STATE();
    case 236:
      ACCEPT_TOKEN(sym_true);
      END_STATE();
    case 237:
      if (lookahead == 'T') ADVANCE(371);
      END_STATE();
    case 238:
      if (lookahead == 'P') ADVANCE(372);
      END_STATE();
    case 239:
      if (lookahead == 'A') ADVANCE(373);
      END_STATE();
    case 240:
      if (lookahead == 'g') ADVANCE(374);
      END_STATE();
    case 241:
      if (lookahead == 'm') ADVANCE(375);
      END_STATE();
    case 242:
      if (lookahead == 'p') ADVANCE(376);
      END_STATE();
    case 243:
      if (lookahead == 'e') ADVANCE(377);
      END_STATE();
    case 244:
      if (lookahead == 'n') ADVANCE(378);
      END_STATE();
    case 245:
      if (lookahead == 'e') ADVANCE(379);
      END_STATE();
    case 246:
      if (lookahead == 'l') ADVANCE(380);
      END_STATE();
    case 247:
      if (lookahead == 'S') ADVANCE(381);
      END_STATE();
    case 248:
      if (lookahead == 'X') ADVANCE(382);
      END_STATE();
    case 249:
      if (lookahead == 'i') ADVANCE(383);
      END_STATE();
    case 250:
      if (lookahead == 'm') ADVANCE(384);
      END_STATE();
    case 251:
      if (lookahead == 't') ADVANCE(385);
      END_STATE();
    case 252:
      if (lookahead == 't') ADVANCE(386);
      END_STATE();
    case 253:
      if (lookahead == 's') ADVANCE(387);
      END_STATE();
    case 254:
      if (lookahead == 'o') ADVANCE(388);
      END_STATE();
    case 255:
      if (lookahead == 'i') ADVANCE(389);
      END_STATE();
    case 256:
      if (lookahead == 'i') ADVANCE(390);
      END_STATE();
    case 257:
      if (lookahead == 't') ADVANCE(391);
      END_STATE();
    case 258:
      if (lookahead == 'e') ADVANCE(392);
      END_STATE();
    case 259:
      if (lookahead == 'r') ADVANCE(393);
      END_STATE();
    case 260:
      if (lookahead == 'm') ADVANCE(394);
      if (lookahead == 'n') ADVANCE(395);
      if (lookahead == 'v') ADVANCE(396);
      END_STATE();
    case 261:
      if (lookahead == 'c') ADVANCE(397);
      if (lookahead == 'p') ADVANCE(398);
      END_STATE();
    case 262:
      if (lookahead == 't') ADVANCE(399);
      END_STATE();
    case 263:
      if (lookahead == 's') ADVANCE(400);
      END_STATE();
    case 264:
      if (lookahead == 'n') ADVANCE(401);
      END_STATE();
    case 265:
      if (lookahead == 'r') ADVANCE(402);
      END_STATE();
    case 266:
      if (lookahead == 'a') ADVANCE(403);
      END_STATE();
    case 267:
      if (lookahead == 'l') ADVANCE(404);
      END_STATE();
    case 268:
      if (lookahead == 'n') ADVANCE(405);
      END_STATE();
    case 269:
      if (lookahead == 'n') ADVANCE(406);
      END_STATE();
    case 270:
      if (lookahead == 'l') ADVANCE(407);
      END_STATE();
    case 271:
      if (lookahead == 'r') ADVANCE(408);
      END_STATE();
    case 272:
      if (lookahead == 'a') ADVANCE(409);
      if (lookahead == 's') ADVANCE(410);
      END_STATE();
    case 273:
      if (lookahead == 't') ADVANCE(411);
      END_STATE();
    case 274:
      if (lookahead == 'd') ADVANCE(412);
      if (lookahead == 'r') ADVANCE(413);
      END_STATE();
    case 275:
      if (lookahead == 'i') ADVANCE(414);
      if (lookahead == 'r') ADVANCE(415);
      END_STATE();
    case 276:
      if (lookahead == 'y') ADVANCE(416);
      END_STATE();
    case 277:
      if (lookahead == 'p') ADVANCE(417);
      END_STATE();
    case 278:
      if (lookahead == 'a') ADVANCE(418);
      if (lookahead == 's') ADVANCE(419);
      if (lookahead == 'u') ADVANCE(420);
      END_STATE();
    case 279:
      if (lookahead == 't') ADVANCE(421);
      END_STATE();
    case 280:
      if (lookahead == 'c') ADVANCE(422);
      END_STATE();
    case 281:
      if (lookahead == 'l') ADVANCE(423);
      END_STATE();
    case 282:
      if (lookahead == 'a') ADVANCE(424);
      END_STATE();
    case 283:
      if (lookahead == 'g') ADVANCE(425);
      END_STATE();
    case 284:
      if (lookahead == 'l') ADVANCE(426);
      END_STATE();
    case 285:
      if (lookahead == 'n') ADVANCE(427);
      END_STATE();
    case 286:
      ACCEPT_TOKEN(anon_sym_auto);
      END_STATE();
    case 287:
      if (lookahead == 'l') ADVANCE(428);
      END_STATE();
    case 288:
      ACCEPT_TOKEN(sym_primitive_type);
      END_STATE();
    case 289:
      if (lookahead == 'k') ADVANCE(429);
      END_STATE();
    case 290:
      if (lookahead == 'p') ADVANCE(430);
      END_STATE();
    case 291:
      if (lookahead == 'f') ADVANCE(431);
      END_STATE();
    case 292:
      ACCEPT_TOKEN(anon_sym_case);
      END_STATE();
    case 293:
      ACCEPT_TOKEN(sym_primitive_type);
      if (lookahead == '1') ADVANCE(432);
      if (lookahead == '3') ADVANCE(433);
      if (lookahead == '6') ADVANCE(434);
      if (lookahead == '8') ADVANCE(435);
      if (lookahead == 'p') ADVANCE(436);
      END_STATE();
    case 294:
      if (lookahead == 's') ADVANCE(437);
      END_STATE();
    case 295:
      if (lookahead == 't') ADVANCE(438);
      END_STATE();
    case 296:
      if (lookahead == 'i') ADVANCE(439);
      END_STATE();
    case 297:
      if (lookahead == 'u') ADVANCE(440);
      END_STATE();
    case 298:
      if (lookahead == 'n') ADVANCE(441);
      END_STATE();
    case 299:
      if (lookahead == 'l') ADVANCE(442);
      END_STATE();
    case 300:
      ACCEPT_TOKEN(anon_sym_else);
      END_STATE();
    case 301:
      ACCEPT_TOKEN(anon_sym_enum);
      END_STATE();
    case 302:
      if (lookahead == 'r') ADVANCE(443);
      END_STATE();
    case 303:
      if (lookahead == 'e') ADVANCE(352);
      END_STATE();
    case 304:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 305:
      ACCEPT_TOKEN(anon_sym_goto);
      END_STATE();
    case 306:
      if (lookahead == 'n') ADVANCE(444);
      END_STATE();
    case 307:
      if (lookahead == 't') ADVANCE(445);
      END_STATE();
    case 308:
      if (lookahead == '6') ADVANCE(446);
      END_STATE();
    case 309:
      if (lookahead == '2') ADVANCE(447);
      END_STATE();
    case 310:
      if (lookahead == '4') ADVANCE(448);
      END_STATE();
    case 311:
      if (lookahead == '_') ADVANCE(449);
      END_STATE();
    case 312:
      if (lookahead == 't') ADVANCE(450);
      END_STATE();
    case 313:
      ACCEPT_TOKEN(anon_sym_long);
      END_STATE();
    case 314:
      if (lookahead == 's') ADVANCE(451);
      END_STATE();
    case 315:
      if (lookahead == 'a') ADVANCE(452);
      END_STATE();
    case 316:
      if (lookahead == 't') ADVANCE(453);
      END_STATE();
    case 317:
      if (lookahead == 'r') ADVANCE(454);
      END_STATE();
    case 318:
      if (lookahead == 'a') ADVANCE(455);
      if (lookahead == 'p') ADVANCE(456);
      END_STATE();
    case 319:
      if (lookahead == '_') ADVANCE(457);
      END_STATE();
    case 320:
      if (lookahead == 'e') ADVANCE(458);
      END_STATE();
    case 321:
      if (lookahead == 'a') ADVANCE(459);
      END_STATE();
    case 322:
      if (lookahead == 'i') ADVANCE(460);
      END_STATE();
    case 323:
      if (lookahead == 's') ADVANCE(461);
      END_STATE();
    case 324:
      if (lookahead == 'r') ADVANCE(462);
      END_STATE();
    case 325:
      if (lookahead == 'r') ADVANCE(463);
      END_STATE();
    case 326:
      if (lookahead == 't') ADVANCE(464);
      END_STATE();
    case 327:
      if (lookahead == 'e') ADVANCE(465);
      END_STATE();
    case 328:
      if (lookahead == '_') ADVANCE(466);
      if (lookahead == 'o') ADVANCE(467);
      END_STATE();
    case 329:
      if (lookahead == 'e') ADVANCE(468);
      END_STATE();
    case 330:
      if (lookahead == 'i') ADVANCE(469);
      END_STATE();
    case 331:
      if (lookahead == 'c') ADVANCE(470);
      END_STATE();
    case 332:
      if (lookahead == 'c') ADVANCE(471);
      END_STATE();
    case 333:
      if (lookahead == 'a') ADVANCE(472);
      END_STATE();
    case 334:
      ACCEPT_TOKEN(anon_sym_tvos);
      END_STATE();
    case 335:
      if (lookahead == 'd') ADVANCE(473);
      if (lookahead == 'o') ADVANCE(474);
      END_STATE();
    case 336:
      if (lookahead == '1') ADVANCE(475);
      if (lookahead == '3') ADVANCE(476);
      if (lookahead == '6') ADVANCE(477);
      if (lookahead == '8') ADVANCE(478);
      if (lookahead == 'p') ADVANCE(479);
      END_STATE();
    case 337:
      if (lookahead == 'n') ADVANCE(480);
      END_STATE();
    case 338:
      if (lookahead == 'g') ADVANCE(481);
      END_STATE();
    case 339:
      if (lookahead == 'r') ADVANCE(482);
      END_STATE();
    case 340:
      if (lookahead == 't') ADVANCE(483);
      END_STATE();
    case 341:
      if (lookahead == 'h') ADVANCE(484);
      END_STATE();
    case 342:
      if (lookahead == 'e') ADVANCE(485);
      END_STATE();
    case 343:
      if (lookahead == 'V') ADVANCE(486);
      END_STATE();
    case 344:
      if (lookahead == 'E') ADVANCE(487);
      END_STATE();
    case 345:
      if (lookahead == 'N') ADVANCE(488);
      END_STATE();
    case 346:
      if (lookahead == 'R') ADVANCE(489);
      END_STATE();
    case 347:
      if (lookahead == 'T') ADVANCE(490);
      END_STATE();
    case 348:
      if (lookahead == 'T') ADVANCE(491);
      END_STATE();
    case 349:
      if (lookahead == 'L') ADVANCE(492);
      END_STATE();
    case 350:
      ACCEPT_TOKEN(anon_sym_Class);
      END_STATE();
    case 351:
      if (lookahead == 'C') ADVANCE(493);
      END_STATE();
    case 352:
      ACCEPT_TOKEN(sym_false);
      END_STATE();
    case 353:
      if (lookahead == 'A') ADVANCE(494);
      END_STATE();
    case 354:
      if (lookahead == 'p') ADVANCE(495);
      END_STATE();
    case 355:
      if (lookahead == 'l') ADVANCE(496);
      END_STATE();
    case 356:
      if (lookahead == 'S') ADVANCE(497);
      END_STATE();
    case 357:
      if (lookahead == 'T') ADVANCE(498);
      END_STATE();
    case 358:
      if (lookahead == 'A') ADVANCE(499);
      END_STATE();
    case 359:
      if (lookahead == 'A') ADVANCE(500);
      END_STATE();
    case 360:
      if (lookahead == 'P') ADVANCE(501);
      END_STATE();
    case 361:
      if (lookahead == 'U') ADVANCE(502);
      END_STATE();
    case 362:
      if (lookahead == 'T') ADVANCE(503);
      END_STATE();
    case 363:
      if (lookahead == 'R') ADVANCE(504);
      END_STATE();
    case 364:
      if (lookahead == 'L') ADVANCE(505);
      END_STATE();
    case 365:
      if (lookahead == 'Q') ADVANCE(506);
      END_STATE();
    case 366:
      if (lookahead == 'O') ADVANCE(507);
      END_STATE();
    case 367:
      if (lookahead == 'I') ADVANCE(508);
      END_STATE();
    case 368:
      if (lookahead == 'A') ADVANCE(509);
      END_STATE();
    case 369:
      if (lookahead == 'L') ADVANCE(510);
      END_STATE();
    case 370:
      if (lookahead == 'E') ADVANCE(511);
      if (lookahead == 'R') ADVANCE(512);
      END_STATE();
    case 371:
      if (lookahead == '_') ADVANCE(513);
      END_STATE();
    case 372:
      if (lookahead == 'P') ADVANCE(514);
      END_STATE();
    case 373:
      if (lookahead == 'I') ADVANCE(515);
      END_STATE();
    case 374:
      if (lookahead == 'n') ADVANCE(516);
      END_STATE();
    case 375:
      if (lookahead == 'i') ADVANCE(517);
      END_STATE();
    case 376:
      if (lookahead == 'l') ADVANCE(518);
      END_STATE();
    case 377:
      if (lookahead == 'r') ADVANCE(519);
      END_STATE();
    case 378:
      if (lookahead == 'u') ADVANCE(520);
      END_STATE();
    case 379:
      if (lookahead == 't') ADVANCE(521);
      END_STATE();
    case 380:
      if (lookahead == '_') ADVANCE(522);
      if (lookahead == 'a') ADVANCE(523);
      END_STATE();
    case 381:
      if (lookahead == '_') ADVANCE(524);
      END_STATE();
    case 382:
      if (lookahead == '_') ADVANCE(525);
      END_STATE();
    case 383:
      if (lookahead == 'g') ADVANCE(526);
      END_STATE();
    case 384:
      ACCEPT_TOKEN(anon_sym___asm);
      if (lookahead == '_') ADVANCE(527);
      END_STATE();
    case 385:
      if (lookahead == 'r') ADVANCE(528);
      END_STATE();
    case 386:
      if (lookahead == 'o') ADVANCE(529);
      END_STATE();
    case 387:
      if (lookahead == 'e') ADVANCE(530);
      END_STATE();
    case 388:
      if (lookahead == 'c') ADVANCE(531);
      END_STATE();
    case 389:
      if (lookahead == 'd') ADVANCE(532);
      END_STATE();
    case 390:
      if (lookahead == 'l') ADVANCE(533);
      END_STATE();
    case 391:
      if (lookahead == 'c') ADVANCE(534);
      END_STATE();
    case 392:
      if (lookahead == 'c') ADVANCE(535);
      END_STATE();
    case 393:
      if (lookahead == 'c') ADVANCE(536);
      END_STATE();
    case 394:
      if (lookahead == 'p') ADVANCE(537);
      END_STATE();
    case 395:
      if (lookahead == 's') ADVANCE(538);
      if (lookahead == 't') ADVANCE(539);
      END_STATE();
    case 396:
      if (lookahead == 'a') ADVANCE(540);
      END_STATE();
    case 397:
      if (lookahead == 'l') ADVANCE(541);
      END_STATE();
    case 398:
      if (lookahead == 'r') ADVANCE(542);
      END_STATE();
    case 399:
      if (lookahead == 'e') ADVANCE(543);
      END_STATE();
    case 400:
      if (lookahead == 't') ADVANCE(544);
      END_STATE();
    case 401:
      if (lookahead == 'a') ADVANCE(545);
      END_STATE();
    case 402:
      if (lookahead == 'c') ADVANCE(546);
      END_STATE();
    case 403:
      if (lookahead == 'g') ADVANCE(547);
      END_STATE();
    case 404:
      if (lookahead == 'i') ADVANCE(548);
      END_STATE();
    case 405:
      if (lookahead == 'd') ADVANCE(549);
      END_STATE();
    case 406:
      if (lookahead == 'n') ADVANCE(550);
      END_STATE();
    case 407:
      if (lookahead == 'l') ADVANCE(551);
      END_STATE();
    case 408:
      if (lookahead == 'a') ADVANCE(552);
      END_STATE();
    case 409:
      if (lookahead == 'l') ADVANCE(553);
      END_STATE();
    case 410:
      if (lookahead == 't') ADVANCE(554);
      END_STATE();
    case 411:
      if (lookahead == 'r') ADVANCE(555);
      END_STATE();
    case 412:
      if (lookahead == 'c') ADVANCE(556);
      END_STATE();
    case 413:
      if (lookahead == 'o') ADVANCE(557);
      END_STATE();
    case 414:
      if (lookahead == 's') ADVANCE(558);
      END_STATE();
    case 415:
      if (lookahead == 'e') ADVANCE(559);
      END_STATE();
    case 416:
      ACCEPT_TOKEN(anon_sym___try);
      END_STATE();
    case 417:
      if (lookahead == 'e') ADVANCE(560);
      END_STATE();
    case 418:
      if (lookahead == 'l') ADVANCE(561);
      END_STATE();
    case 419:
      if (lookahead == 'a') ADVANCE(562);
      END_STATE();
    case 420:
      if (lookahead == 's') ADVANCE(563);
      END_STATE();
    case 421:
      if (lookahead == 'r') ADVANCE(564);
      END_STATE();
    case 422:
      if (lookahead == 't') ADVANCE(565);
      END_STATE();
    case 423:
      if (lookahead == 'a') ADVANCE(566);
      END_STATE();
    case 424:
      if (lookahead == 'k') ADVANCE(567);
      END_STATE();
    case 425:
      if (lookahead == 'n') ADVANCE(568);
      END_STATE();
    case 426:
      if (lookahead == 'i') ADVANCE(569);
      END_STATE();
    case 427:
      if (lookahead == 'a') ADVANCE(570);
      if (lookahead == 'o') ADVANCE(571);
      END_STATE();
    case 428:
      if (lookahead == 'a') ADVANCE(572);
      END_STATE();
    case 429:
      ACCEPT_TOKEN(anon_sym_break);
      END_STATE();
    case 430:
      if (lookahead == 'y') ADVANCE(573);
      END_STATE();
    case 431:
      ACCEPT_TOKEN(anon_sym_byref);
      END_STATE();
    case 432:
      if (lookahead == '6') ADVANCE(574);
      END_STATE();
    case 433:
      if (lookahead == '2') ADVANCE(575);
      END_STATE();
    case 434:
      if (lookahead == '4') ADVANCE(576);
      END_STATE();
    case 435:
      if (lookahead == '_') ADVANCE(577);
      END_STATE();
    case 436:
      if (lookahead == 't') ADVANCE(578);
      END_STATE();
    case 437:
      ACCEPT_TOKEN(anon_sym_class);
      END_STATE();
    case 438:
      ACCEPT_TOKEN(anon_sym_const);
      if (lookahead == 'e') ADVANCE(579);
      END_STATE();
    case 439:
      if (lookahead == 'n') ADVANCE(580);
      END_STATE();
    case 440:
      if (lookahead == 'l') ADVANCE(581);
      END_STATE();
    case 441:
      if (lookahead == 'e') ADVANCE(582);
      END_STATE();
    case 442:
      if (lookahead == 'e') ADVANCE(288);
      END_STATE();
    case 443:
      if (lookahead == 'n') ADVANCE(583);
      END_STATE();
    case 444:
      if (lookahead == 'e') ADVANCE(584);
      END_STATE();
    case 445:
      ACCEPT_TOKEN(anon_sym_inout);
      END_STATE();
    case 446:
      if (lookahead == '_') ADVANCE(585);
      END_STATE();
    case 447:
      if (lookahead == '_') ADVANCE(586);
      END_STATE();
    case 448:
      if (lookahead == '_') ADVANCE(587);
      END_STATE();
    case 449:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 450:
      if (lookahead == 'r') ADVANCE(588);
      END_STATE();
    case 451:
      ACCEPT_TOKEN(anon_sym_macos);
      if (lookahead == 'x') ADVANCE(589);
      END_STATE();
    case 452:
      if (lookahead == 'l') ADVANCE(590);
      END_STATE();
    case 453:
      if (lookahead == 'u') ADVANCE(591);
      END_STATE();
    case 454:
      if (lookahead == 'o') ADVANCE(592);
      END_STATE();
    case 455:
      if (lookahead == 'b') ADVANCE(593);
      END_STATE();
    case 456:
      if (lookahead == 't') ADVANCE(594);
      END_STATE();
    case 457:
      if (lookahead == 'b') ADVANCE(595);
      END_STATE();
    case 458:
      if (lookahead == 't') ADVANCE(596);
      END_STATE();
    case 459:
      if (lookahead == 'y') ADVANCE(597);
      END_STATE();
    case 460:
      if (lookahead == 'f') ADVANCE(598);
      END_STATE();
    case 461:
      if (lookahead == 't') ADVANCE(599);
      END_STATE();
    case 462:
      if (lookahead == 'i') ADVANCE(600);
      END_STATE();
    case 463:
      if (lookahead == 'n') ADVANCE(601);
      END_STATE();
    case 464:
      ACCEPT_TOKEN(anon_sym_short);
      END_STATE();
    case 465:
      if (lookahead == 'd') ADVANCE(602);
      END_STATE();
    case 466:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 467:
      if (lookahead == 'f') ADVANCE(603);
      END_STATE();
    case 468:
      if (lookahead == '_') ADVANCE(604);
      END_STATE();
    case 469:
      if (lookahead == 'c') ADVANCE(605);
      END_STATE();
    case 470:
      if (lookahead == 't') ADVANCE(606);
      END_STATE();
    case 471:
      if (lookahead == 'h') ADVANCE(607);
      END_STATE();
    case 472:
      if (lookahead == 'd') ADVANCE(608);
      END_STATE();
    case 473:
      if (lookahead == 'e') ADVANCE(609);
      END_STATE();
    case 474:
      if (lookahead == 'f') ADVANCE(610);
      END_STATE();
    case 475:
      if (lookahead == '6') ADVANCE(611);
      END_STATE();
    case 476:
      if (lookahead == '2') ADVANCE(612);
      END_STATE();
    case 477:
      if (lookahead == '4') ADVANCE(613);
      END_STATE();
    case 478:
      if (lookahead == '_') ADVANCE(614);
      END_STATE();
    case 479:
      if (lookahead == 't') ADVANCE(615);
      END_STATE();
    case 480:
      ACCEPT_TOKEN(anon_sym_union);
      END_STATE();
    case 481:
      if (lookahead == 'n') ADVANCE(616);
      END_STATE();
    case 482:
      if (lookahead == 'g') ADVANCE(617);
      END_STATE();
    case 483:
      if (lookahead == 'i') ADVANCE(618);
      END_STATE();
    case 484:
      if (lookahead == 'o') ADVANCE(619);
      END_STATE();
    case 485:
      ACCEPT_TOKEN(anon_sym_while);
      END_STATE();
    case 486:
      if (lookahead == 'A') ADVANCE(620);
      END_STATE();
    case 487:
      if (lookahead == 'P') ADVANCE(621);
      END_STATE();
    case 488:
      if (lookahead == 'A') ADVANCE(622);
      END_STATE();
    case 489:
      if (lookahead == 'M') ADVANCE(623);
      END_STATE();
    case 490:
      if (lookahead == 'U') ADVANCE(624);
      END_STATE();
    case 491:
      if (lookahead == 'E') ADVANCE(625);
      END_STATE();
    case 492:
      if (lookahead == 'I') ADVANCE(626);
      END_STATE();
    case 493:
      if (lookahead == 'A') ADVANCE(627);
      END_STATE();
    case 494:
      if (lookahead == 'T') ADVANCE(628);
      END_STATE();
    case 495:
      if (lookahead == 'e') ADVANCE(629);
      END_STATE();
    case 496:
      if (lookahead == 'e') ADVANCE(630);
      END_STATE();
    case 497:
      if (lookahead == 'I') ADVANCE(631);
      END_STATE();
    case 498:
      if (lookahead == 'O') ADVANCE(632);
      END_STATE();
    case 499:
      if (lookahead == 'I') ADVANCE(633);
      END_STATE();
    case 500:
      if (lookahead == 'S') ADVANCE(634);
      END_STATE();
    case 501:
      if (lookahead == 'R') ADVANCE(635);
      END_STATE();
    case 502:
      if (lookahead == 'M') ADVANCE(636);
      END_STATE();
    case 503:
      if (lookahead == 'E') ADVANCE(637);
      END_STATE();
    case 504:
      if (lookahead == 'M') ADVANCE(638);
      END_STATE();
    case 505:
      if (lookahead == 'I') ADVANCE(639);
      END_STATE();
    case 506:
      if (lookahead == 'U') ADVANCE(640);
      END_STATE();
    case 507:
      if (lookahead == 'T') ADVANCE(641);
      END_STATE();
    case 508:
      if (lookahead == 'F') ADVANCE(642);
      END_STATE();
    case 509:
      if (lookahead == 'V') ADVANCE(643);
      END_STATE();
    case 510:
      if (lookahead == 'I') ADVANCE(644);
      END_STATE();
    case 511:
      if (lookahead == 'X') ADVANCE(645);
      END_STATE();
    case 512:
      if (lookahead == 'O') ADVANCE(646);
      END_STATE();
    case 513:
      if (lookahead == 'E') ADVANCE(647);
      END_STATE();
    case 514:
      if (lookahead == 'E') ADVANCE(648);
      END_STATE();
    case 515:
      if (lookahead == 'L') ADVANCE(649);
      END_STATE();
    case 516:
      if (lookahead == 'a') ADVANCE(650);
      if (lookahead == 'o') ADVANCE(651);
      END_STATE();
    case 517:
      if (lookahead == 'c') ADVANCE(652);
      END_STATE();
    case 518:
      if (lookahead == 'e') ADVANCE(653);
      END_STATE();
    case 519:
      if (lookahead == 'i') ADVANCE(654);
      END_STATE();
    case 520:
      if (lookahead == 'l') ADVANCE(655);
      END_STATE();
    case 521:
      if (lookahead == 'u') ADVANCE(656);
      END_STATE();
    case 522:
      if (lookahead == 'u') ADVANCE(657);
      END_STATE();
    case 523:
      if (lookahead == 'b') ADVANCE(658);
      END_STATE();
    case 524:
      if (lookahead == 'A') ADVANCE(659);
      END_STATE();
    case 525:
      if (lookahead == 'A') ADVANCE(660);
      END_STATE();
    case 526:
      if (lookahead == 'n') ADVANCE(661);
      END_STATE();
    case 527:
      if (lookahead == '_') ADVANCE(662);
      END_STATE();
    case 528:
      if (lookahead == 'i') ADVANCE(663);
      END_STATE();
    case 529:
      if (lookahead == 'r') ADVANCE(664);
      END_STATE();
    case 530:
      if (lookahead == 'd') ADVANCE(665);
      END_STATE();
    case 531:
      if (lookahead == 'k') ADVANCE(666);
      END_STATE();
    case 532:
      if (lookahead == 'g') ADVANCE(667);
      END_STATE();
    case 533:
      if (lookahead == 't') ADVANCE(668);
      END_STATE();
    case 534:
      if (lookahead == 'h') ADVANCE(669);
      END_STATE();
    case 535:
      if (lookahead == 'l') ADVANCE(670);
      END_STATE();
    case 536:
      if (lookahead == 'a') ADVANCE(671);
      END_STATE();
    case 537:
      if (lookahead == 'l') ADVANCE(672);
      END_STATE();
    case 538:
      if (lookahead == 't') ADVANCE(673);
      END_STATE();
    case 539:
      if (lookahead == 'r') ADVANCE(674);
      END_STATE();
    case 540:
      if (lookahead == 'r') ADVANCE(675);
      END_STATE();
    case 541:
      if (lookahead == 's') ADVANCE(676);
      END_STATE();
    case 542:
      if (lookahead == 'e') ADVANCE(677);
      END_STATE();
    case 543:
      if (lookahead == 'n') ADVANCE(678);
      END_STATE();
    case 544:
      if (lookahead == 'c') ADVANCE(679);
      END_STATE();
    case 545:
      if (lookahead == 'l') ADVANCE(680);
      END_STATE();
    case 546:
      if (lookahead == 'e') ADVANCE(681);
      END_STATE();
    case 547:
      ACCEPT_TOKEN(anon_sym___imag);
      END_STATE();
    case 548:
      if (lookahead == 'n') ADVANCE(682);
      END_STATE();
    case 549:
      if (lookahead == 'o') ADVANCE(683);
      END_STATE();
    case 550:
      if (lookahead == 'u') ADVANCE(684);
      END_STATE();
    case 551:
      if (lookahead == 'a') ADVANCE(685);
      END_STATE();
    case 552:
      if (lookahead == 'u') ADVANCE(686);
      END_STATE();
    case 553:
      ACCEPT_TOKEN(anon_sym___real);
      END_STATE();
    case 554:
      if (lookahead == 'r') ADVANCE(687);
      END_STATE();
    case 555:
      ACCEPT_TOKEN(sym_ms_signed_ptr_modifier);
      END_STATE();
    case 556:
      if (lookahead == 'a') ADVANCE(688);
      END_STATE();
    case 557:
      if (lookahead == 'n') ADVANCE(689);
      END_STATE();
    case 558:
      if (lookahead == 'c') ADVANCE(690);
      END_STATE();
    case 559:
      if (lookahead == 'a') ADVANCE(691);
      END_STATE();
    case 560:
      if (lookahead == 'o') ADVANCE(692);
      END_STATE();
    case 561:
      if (lookahead == 'i') ADVANCE(693);
      END_STATE();
    case 562:
      if (lookahead == 'f') ADVANCE(694);
      END_STATE();
    case 563:
      if (lookahead == 'e') ADVANCE(695);
      END_STATE();
    case 564:
      ACCEPT_TOKEN(sym_ms_unsigned_ptr_modifier);
      END_STATE();
    case 565:
      if (lookahead == 'o') ADVANCE(696);
      END_STATE();
    case 566:
      if (lookahead == 't') ADVANCE(697);
      END_STATE();
    case 567:
      ACCEPT_TOKEN(anon_sym___weak);
      END_STATE();
    case 568:
      if (lookahead == 'o') ADVANCE(698);
      END_STATE();
    case 569:
      if (lookahead == 'g') ADVANCE(699);
      END_STATE();
    case 570:
      if (lookahead == 's') ADVANCE(700);
      END_STATE();
    case 571:
      if (lookahead == 'f') ADVANCE(701);
      END_STATE();
    case 572:
      if (lookahead == 'b') ADVANCE(702);
      END_STATE();
    case 573:
      ACCEPT_TOKEN(anon_sym_bycopy);
      END_STATE();
    case 574:
      if (lookahead == '_') ADVANCE(703);
      END_STATE();
    case 575:
      if (lookahead == '_') ADVANCE(704);
      END_STATE();
    case 576:
      if (lookahead == '_') ADVANCE(705);
      END_STATE();
    case 577:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 578:
      if (lookahead == 'r') ADVANCE(706);
      END_STATE();
    case 579:
      if (lookahead == 'x') ADVANCE(707);
      END_STATE();
    case 580:
      if (lookahead == 'u') ADVANCE(708);
      END_STATE();
    case 581:
      if (lookahead == 't') ADVANCE(709);
      END_STATE();
    case 582:
      if (lookahead == 'd') ADVANCE(710);
      END_STATE();
    case 583:
      ACCEPT_TOKEN(anon_sym_extern);
      END_STATE();
    case 584:
      ACCEPT_TOKEN(anon_sym_inline);
      END_STATE();
    case 585:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 586:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 587:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 588:
      if (lookahead == '_') ADVANCE(711);
      END_STATE();
    case 589:
      ACCEPT_TOKEN(anon_sym_macosx);
      END_STATE();
    case 590:
      if (lookahead == 'i') ADVANCE(712);
      END_STATE();
    case 591:
      if (lookahead == 'r') ADVANCE(713);
      END_STATE();
    case 592:
      if (lookahead == 'w') ADVANCE(714);
      END_STATE();
    case 593:
      if (lookahead == 'l') ADVANCE(715);
      END_STATE();
    case 594:
      if (lookahead == 'r') ADVANCE(716);
      END_STATE();
    case 595:
      if (lookahead == 'r') ADVANCE(717);
      END_STATE();
    case 596:
      if (lookahead == 'o') ADVANCE(718);
      END_STATE();
    case 597:
      ACCEPT_TOKEN(anon_sym_oneway);
      END_STATE();
    case 598:
      if (lookahead == 'f') ADVANCE(719);
      END_STATE();
    case 599:
      if (lookahead == 'e') ADVANCE(720);
      END_STATE();
    case 600:
      if (lookahead == 'c') ADVANCE(721);
      END_STATE();
    case 601:
      ACCEPT_TOKEN(anon_sym_return);
      END_STATE();
    case 602:
      ACCEPT_TOKEN(anon_sym_signed);
      END_STATE();
    case 603:
      ACCEPT_TOKEN(anon_sym_sizeof);
      END_STATE();
    case 604:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 605:
      ACCEPT_TOKEN(anon_sym_static);
      END_STATE();
    case 606:
      ACCEPT_TOKEN(anon_sym_struct);
      END_STATE();
    case 607:
      ACCEPT_TOKEN(anon_sym_switch);
      END_STATE();
    case 608:
      if (lookahead == '_') ADVANCE(722);
      END_STATE();
    case 609:
      if (lookahead == 'f') ADVANCE(723);
      END_STATE();
    case 610:
      ACCEPT_TOKEN(anon_sym_typeof);
      END_STATE();
    case 611:
      if (lookahead == '_') ADVANCE(724);
      END_STATE();
    case 612:
      if (lookahead == '_') ADVANCE(725);
      END_STATE();
    case 613:
      if (lookahead == '_') ADVANCE(726);
      END_STATE();
    case 614:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 615:
      if (lookahead == 'r') ADVANCE(727);
      END_STATE();
    case 616:
      if (lookahead == 'e') ADVANCE(728);
      END_STATE();
    case 617:
      ACCEPT_TOKEN(anon_sym_va_arg);
      END_STATE();
    case 618:
      if (lookahead == 'l') ADVANCE(729);
      END_STATE();
    case 619:
      if (lookahead == 's') ADVANCE(730);
      END_STATE();
    case 620:
      if (lookahead == 'I') ADVANCE(731);
      END_STATE();
    case 621:
      if (lookahead == 'R') ADVANCE(732);
      END_STATE();
    case 622:
      if (lookahead == 'V') ADVANCE(733);
      END_STATE();
    case 623:
      if (lookahead == 'A') ADVANCE(734);
      END_STATE();
    case 624:
      if (lookahead == 'R') ADVANCE(735);
      END_STATE();
    case 625:
      if (lookahead == 'R') ADVANCE(736);
      END_STATE();
    case 626:
      if (lookahead == 'N') ADVANCE(737);
      END_STATE();
    case 627:
      if (lookahead == 'T') ADVANCE(738);
      END_STATE();
    case 628:
      if (lookahead == 'I') ADVANCE(739);
      END_STATE();
    case 629:
      if (lookahead == 'c') ADVANCE(740);
      END_STATE();
    case 630:
      if (lookahead == 't') ADVANCE(741);
      END_STATE();
    case 631:
      if (lookahead == 'G') ADVANCE(742);
      END_STATE();
    case 632:
      if (lookahead == 'M') ADVANCE(743);
      END_STATE();
    case 633:
      if (lookahead == 'L') ADVANCE(744);
      END_STATE();
    case 634:
      if (lookahead == 'S') ADVANCE(745);
      END_STATE();
    case 635:
      if (lookahead == 'E') ADVANCE(746);
      END_STATE();
    case 636:
      if (lookahead == '_') ADVANCE(747);
      END_STATE();
    case 637:
      if (lookahead == 'N') ADVANCE(748);
      END_STATE();
    case 638:
      if (lookahead == 'A') ADVANCE(749);
      END_STATE();
    case 639:
      if (lookahead == 'N') ADVANCE(750);
      END_STATE();
    case 640:
      if (lookahead == 'I') ADVANCE(751);
      END_STATE();
    case 641:
      if (lookahead == '_') ADVANCE(752);
      END_STATE();
    case 642:
      if (lookahead == 'T') ADVANCE(753);
      END_STATE();
    case 643:
      if (lookahead == 'A') ADVANCE(754);
      END_STATE();
    case 644:
      if (lookahead == 'D') ADVANCE(755);
      END_STATE();
    case 645:
      if (lookahead == 'P') ADVANCE(756);
      END_STATE();
    case 646:
      if (lookahead == 'O') ADVANCE(757);
      END_STATE();
    case 647:
      if (lookahead == 'X') ADVANCE(758);
      END_STATE();
    case 648:
      if (lookahead == 'A') ADVANCE(759);
      END_STATE();
    case 649:
      if (lookahead == 'A') ADVANCE(760);
      END_STATE();
    case 650:
      if (lookahead == 's') ADVANCE(761);
      END_STATE();
    case 651:
      if (lookahead == 'f') ADVANCE(762);
      END_STATE();
    case 652:
      ACCEPT_TOKEN(anon_sym__Atomic);
      END_STATE();
    case 653:
      if (lookahead == 'x') ADVANCE(763);
      END_STATE();
    case 654:
      if (lookahead == 'c') ADVANCE(764);
      END_STATE();
    case 655:
      if (lookahead == 'l') ADVANCE(765);
      END_STATE();
    case 656:
      if (lookahead == 'r') ADVANCE(766);
      END_STATE();
    case 657:
      if (lookahead == 'n') ADVANCE(767);
      END_STATE();
    case 658:
      if (lookahead == 'l') ADVANCE(768);
      END_STATE();
    case 659:
      if (lookahead == 'V') ADVANCE(769);
      END_STATE();
    case 660:
      if (lookahead == 'V') ADVANCE(770);
      END_STATE();
    case 661:
      if (lookahead == 'o') ADVANCE(771);
      END_STATE();
    case 662:
      ACCEPT_TOKEN(anon_sym___asm__);
      END_STATE();
    case 663:
      if (lookahead == 'b') ADVANCE(772);
      END_STATE();
    case 664:
      if (lookahead == 'e') ADVANCE(773);
      END_STATE();
    case 665:
      ACCEPT_TOKEN(anon_sym___based);
      END_STATE();
    case 666:
      ACCEPT_TOKEN(anon_sym___block);
      END_STATE();
    case 667:
      if (lookahead == 'e') ADVANCE(774);
      END_STATE();
    case 668:
      if (lookahead == 'i') ADVANCE(775);
      END_STATE();
    case 669:
      ACCEPT_TOKEN(anon_sym___catch);
      END_STATE();
    case 670:
      ACCEPT_TOKEN(anon_sym___cdecl);
      END_STATE();
    case 671:
      if (lookahead == 'l') ADVANCE(776);
      END_STATE();
    case 672:
      if (lookahead == 'e') ADVANCE(777);
      END_STATE();
    case 673:
      ACCEPT_TOKEN(anon_sym___const);
      END_STATE();
    case 674:
      if (lookahead == 'a') ADVANCE(778);
      END_STATE();
    case 675:
      if (lookahead == 'i') ADVANCE(779);
      END_STATE();
    case 676:
      if (lookahead == 'p') ADVANCE(780);
      END_STATE();
    case 677:
      if (lookahead == 'c') ADVANCE(781);
      END_STATE();
    case 678:
      if (lookahead == 's') ADVANCE(782);
      END_STATE();
    case 679:
      if (lookahead == 'a') ADVANCE(783);
      END_STATE();
    case 680:
      if (lookahead == 'l') ADVANCE(784);
      END_STATE();
    case 681:
      if (lookahead == 'i') ADVANCE(785);
      END_STATE();
    case 682:
      if (lookahead == 'e') ADVANCE(786);
      END_STATE();
    case 683:
      if (lookahead == 'f') ADVANCE(787);
      END_STATE();
    case 684:
      if (lookahead == 'l') ADVANCE(788);
      END_STATE();
    case 685:
      if (lookahead == 'b') ADVANCE(789);
      END_STATE();
    case 686:
      if (lookahead == 't') ADVANCE(790);
      END_STATE();
    case 687:
      if (lookahead == 'i') ADVANCE(791);
      END_STATE();
    case 688:
      if (lookahead == 'l') ADVANCE(792);
      END_STATE();
    case 689:
      if (lookahead == 'g') ADVANCE(793);
      END_STATE();
    case 690:
      if (lookahead == 'a') ADVANCE(794);
      END_STATE();
    case 691:
      if (lookahead == 'd') ADVANCE(795);
      END_STATE();
    case 692:
      if (lookahead == 'f') ADVANCE(796);
      END_STATE();
    case 693:
      if (lookahead == 'g') ADVANCE(797);
      END_STATE();
    case 694:
      if (lookahead == 'e') ADVANCE(798);
      END_STATE();
    case 695:
      if (lookahead == 'd') ADVANCE(799);
      END_STATE();
    case 696:
      if (lookahead == 'r') ADVANCE(800);
      END_STATE();
    case 697:
      if (lookahead == 'i') ADVANCE(801);
      END_STATE();
    case 698:
      if (lookahead == 'f') ADVANCE(802);
      END_STATE();
    case 699:
      if (lookahead == 'n') ADVANCE(803);
      END_STATE();
    case 700:
      ACCEPT_TOKEN(anon_sym_alignas);
      END_STATE();
    case 701:
      ACCEPT_TOKEN(anon_sym_alignof);
      END_STATE();
    case 702:
      if (lookahead == 'i') ADVANCE(804);
      END_STATE();
    case 703:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 704:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 705:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 706:
      if (lookahead == '_') ADVANCE(805);
      END_STATE();
    case 707:
      if (lookahead == 'p') ADVANCE(806);
      END_STATE();
    case 708:
      if (lookahead == 'e') ADVANCE(807);
      END_STATE();
    case 709:
      ACCEPT_TOKEN(anon_sym_default);
      END_STATE();
    case 710:
      ACCEPT_TOKEN(anon_sym_defined);
      END_STATE();
    case 711:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 712:
      if (lookahead == 'g') ADVANCE(808);
      END_STATE();
    case 713:
      if (lookahead == 'n') ADVANCE(809);
      END_STATE();
    case 714:
      ACCEPT_TOKEN(anon_sym_nothrow);
      END_STATE();
    case 715:
      if (lookahead == 'e') ADVANCE(810);
      END_STATE();
    case 716:
      ACCEPT_TOKEN(anon_sym_nullptr);
      if (lookahead == '_') ADVANCE(811);
      END_STATE();
    case 717:
      if (lookahead == 'i') ADVANCE(812);
      END_STATE();
    case 718:
      if (lookahead == 'f') ADVANCE(813);
      END_STATE();
    case 719:
      if (lookahead == '_') ADVANCE(814);
      END_STATE();
    case 720:
      if (lookahead == 'r') ADVANCE(815);
      END_STATE();
    case 721:
      if (lookahead == 't') ADVANCE(816);
      END_STATE();
    case 722:
      if (lookahead == 'l') ADVANCE(817);
      END_STATE();
    case 723:
      ACCEPT_TOKEN(anon_sym_typedef);
      END_STATE();
    case 724:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 725:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 726:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 727:
      if (lookahead == '_') ADVANCE(818);
      END_STATE();
    case 728:
      if (lookahead == 'd') ADVANCE(819);
      END_STATE();
    case 729:
      if (lookahead == 'e') ADVANCE(820);
      END_STATE();
    case 730:
      ACCEPT_TOKEN(anon_sym_watchos);
      END_STATE();
    case 731:
      if (lookahead == 'L') ADVANCE(821);
      END_STATE();
    case 732:
      if (lookahead == 'E') ADVANCE(822);
      END_STATE();
    case 733:
      if (lookahead == 'A') ADVANCE(823);
      END_STATE();
    case 734:
      if (lookahead == 'T') ADVANCE(824);
      END_STATE();
    case 735:
      if (lookahead == 'N') ADVANCE(825);
      END_STATE();
    case 736:
      if (lookahead == 'N') ADVANCE(826);
      END_STATE();
    case 737:
      if (lookahead == 'E') ADVANCE(827);
      END_STATE();
    case 738:
      if (lookahead == 'E') ADVANCE(828);
      END_STATE();
    case 739:
      if (lookahead == 'O') ADVANCE(829);
      END_STATE();
    case 740:
      if (lookahead == 't') ADVANCE(830);
      END_STATE();
    case 741:
      ACCEPT_TOKEN(anon_sym_IBOutlet);
      END_STATE();
    case 742:
      if (lookahead == 'N') ADVANCE(831);
      END_STATE();
    case 743:
      if (lookahead == 'A') ADVANCE(832);
      END_STATE();
    case 744:
      if (lookahead == 'A') ADVANCE(833);
      END_STATE();
    case 745:
      if (lookahead == '_') ADVANCE(834);
      END_STATE();
    case 746:
      if (lookahead == 'C') ADVANCE(835);
      END_STATE();
    case 747:
      if (lookahead == 'A') ADVANCE(836);
      if (lookahead == 'D') ADVANCE(837);
      END_STATE();
    case 748:
      if (lookahead == 'S') ADVANCE(838);
      END_STATE();
    case 749:
      if (lookahead == 'T') ADVANCE(839);
      END_STATE();
    case 750:
      if (lookahead == 'E') ADVANCE(840);
      END_STATE();
    case 751:
      if (lookahead == 'R') ADVANCE(841);
      END_STATE();
    case 752:
      if (lookahead == 'C') ADVANCE(842);
      END_STATE();
    case 753:
      if (lookahead == '_') ADVANCE(843);
      END_STATE();
    case 754:
      if (lookahead == 'I') ADVANCE(844);
      END_STATE();
    case 755:
      if (lookahead == '_') ADVANCE(845);
      END_STATE();
    case 756:
      if (lookahead == 'O') ADVANCE(846);
      END_STATE();
    case 757:
      if (lookahead == 'T') ADVANCE(847);
      END_STATE();
    case 758:
      if (lookahead == 'T') ADVANCE(848);
      END_STATE();
    case 759:
      if (lookahead == 'R') ADVANCE(849);
      END_STATE();
    case 760:
      if (lookahead == 'B') ADVANCE(850);
      END_STATE();
    case 761:
      ACCEPT_TOKEN(anon_sym__Alignas);
      END_STATE();
    case 762:
      ACCEPT_TOKEN(anon_sym__Alignof);
      END_STATE();
    case 763:
      ACCEPT_TOKEN(anon_sym__Complex);
      END_STATE();
    case 764:
      ACCEPT_TOKEN(anon_sym__Generic);
      END_STATE();
    case 765:
      ACCEPT_TOKEN(anon_sym__Nonnull);
      END_STATE();
    case 766:
      if (lookahead == 'n') ADVANCE(851);
      END_STATE();
    case 767:
      if (lookahead == 's') ADVANCE(852);
      END_STATE();
    case 768:
      if (lookahead == 'e') ADVANCE(853);
      END_STATE();
    case 769:
      if (lookahead == 'A') ADVANCE(854);
      END_STATE();
    case 770:
      if (lookahead == 'A') ADVANCE(855);
      END_STATE();
    case 771:
      if (lookahead == 'f') ADVANCE(856);
      END_STATE();
    case 772:
      if (lookahead == 'u') ADVANCE(857);
      END_STATE();
    case 773:
      if (lookahead == 'l') ADVANCE(858);
      END_STATE();
    case 774:
      ACCEPT_TOKEN(anon_sym___bridge);
      if (lookahead == '_') ADVANCE(859);
      END_STATE();
    case 775:
      if (lookahead == 'n') ADVANCE(860);
      END_STATE();
    case 776:
      if (lookahead == 'l') ADVANCE(861);
      END_STATE();
    case 777:
      if (lookahead == 'x') ADVANCE(862);
      END_STATE();
    case 778:
      if (lookahead == 'v') ADVANCE(863);
      END_STATE();
    case 779:
      if (lookahead == 'a') ADVANCE(864);
      END_STATE();
    case 780:
      if (lookahead == 'e') ADVANCE(865);
      END_STATE();
    case 781:
      if (lookahead == 'a') ADVANCE(866);
      END_STATE();
    case 782:
      if (lookahead == 'i') ADVANCE(867);
      END_STATE();
    case 783:
      if (lookahead == 'l') ADVANCE(868);
      END_STATE();
    case 784:
      if (lookahead == 'y') ADVANCE(869);
      END_STATE();
    case 785:
      if (lookahead == 'n') ADVANCE(870);
      END_STATE();
    case 786:
      ACCEPT_TOKEN(anon_sym___inline);
      if (lookahead == '_') ADVANCE(871);
      END_STATE();
    case 787:
      ACCEPT_TOKEN(anon_sym___kindof);
      END_STATE();
    case 788:
      if (lookahead == 'l') ADVANCE(872);
      END_STATE();
    case 789:
      if (lookahead == 'l') ADVANCE(873);
      END_STATE();
    case 790:
      if (lookahead == 'h') ADVANCE(874);
      END_STATE();
    case 791:
      if (lookahead == 'c') ADVANCE(875);
      END_STATE();
    case 792:
      if (lookahead == 'l') ADVANCE(876);
      END_STATE();
    case 793:
      ACCEPT_TOKEN(anon_sym___strong);
      END_STATE();
    case 794:
      if (lookahead == 'l') ADVANCE(877);
      END_STATE();
    case 795:
      ACCEPT_TOKEN(anon_sym___thread);
      END_STATE();
    case 796:
      ACCEPT_TOKEN(anon_sym___typeof);
      if (lookahead == '_') ADVANCE(878);
      END_STATE();
    case 797:
      if (lookahead == 'n') ADVANCE(879);
      END_STATE();
    case 798:
      if (lookahead == '_') ADVANCE(880);
      END_STATE();
    case 799:
      ACCEPT_TOKEN(anon_sym___unused);
      END_STATE();
    case 800:
      if (lookahead == 'c') ADVANCE(881);
      END_STATE();
    case 801:
      if (lookahead == 'l') ADVANCE(882);
      END_STATE();
    case 802:
      ACCEPT_TOKEN(anon_sym__alignof);
      END_STATE();
    case 803:
      if (lookahead == 'e') ADVANCE(883);
      END_STATE();
    case 804:
      if (lookahead == 'l') ADVANCE(884);
      END_STATE();
    case 805:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 806:
      if (lookahead == 'r') ADVANCE(885);
      END_STATE();
    case 807:
      ACCEPT_TOKEN(anon_sym_continue);
      END_STATE();
    case 808:
      if (lookahead == 'n') ADVANCE(886);
      END_STATE();
    case 809:
      ACCEPT_TOKEN(anon_sym_noreturn);
      END_STATE();
    case 810:
      ACCEPT_TOKEN(anon_sym_nullable);
      END_STATE();
    case 811:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 812:
      if (lookahead == 'd') ADVANCE(887);
      END_STATE();
    case 813:
      ACCEPT_TOKEN(anon_sym_offsetof);
      END_STATE();
    case 814:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 815:
      ACCEPT_TOKEN(anon_sym_register);
      END_STATE();
    case 816:
      ACCEPT_TOKEN(anon_sym_restrict);
      END_STATE();
    case 817:
      if (lookahead == 'o') ADVANCE(888);
      END_STATE();
    case 818:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 819:
      ACCEPT_TOKEN(anon_sym_unsigned);
      END_STATE();
    case 820:
      ACCEPT_TOKEN(anon_sym_volatile);
      END_STATE();
    case 821:
      if (lookahead == 'A') ADVANCE(889);
      END_STATE();
    case 822:
      if (lookahead == 'C') ADVANCE(890);
      END_STATE();
    case 823:
      if (lookahead == 'I') ADVANCE(891);
      END_STATE();
    case 824:
      if (lookahead == '_') ADVANCE(892);
      END_STATE();
    case 825:
      if (lookahead == 'S') ADVANCE(893);
      END_STATE();
    case 826:
      ACCEPT_TOKEN(anon_sym_CG_EXTERN);
      END_STATE();
    case 827:
      ACCEPT_TOKEN(anon_sym_CG_INLINE);
      END_STATE();
    case 828:
      if (lookahead == 'D') ADVANCE(894);
      END_STATE();
    case 829:
      if (lookahead == 'N') ADVANCE(895);
      END_STATE();
    case 830:
      if (lookahead == 'a') ADVANCE(896);
      END_STATE();
    case 831:
      if (lookahead == 'A') ADVANCE(897);
      END_STATE();
    case 832:
      if (lookahead == 'T') ADVANCE(898);
      END_STATE();
    case 833:
      if (lookahead == 'B') ADVANCE(899);
      END_STATE();
    case 834:
      if (lookahead == 'A') ADVANCE(900);
      if (lookahead == 'D') ADVANCE(901);
      END_STATE();
    case 835:
      if (lookahead == 'A') ADVANCE(902);
      END_STATE();
    case 836:
      if (lookahead == 'V') ADVANCE(903);
      END_STATE();
    case 837:
      if (lookahead == 'E') ADVANCE(904);
      END_STATE();
    case 838:
      if (lookahead == 'I') ADVANCE(905);
      END_STATE();
    case 839:
      if (lookahead == '_') ADVANCE(906);
      END_STATE();
    case 840:
      ACCEPT_TOKEN(anon_sym_NS_INLINE);
      END_STATE();
    case 841:
      if (lookahead == 'E') ADVANCE(907);
      END_STATE();
    case 842:
      if (lookahead == 'L') ADVANCE(908);
      END_STATE();
    case 843:
      if (lookahead == 'N') ADVANCE(909);
      if (lookahead == 'U') ADVANCE(910);
      END_STATE();
    case 844:
      if (lookahead == 'L') ADVANCE(911);
      END_STATE();
    case 845:
      if (lookahead == 'U') ADVANCE(912);
      END_STATE();
    case 846:
      if (lookahead == 'R') ADVANCE(913);
      END_STATE();
    case 847:
      if (lookahead == '_') ADVANCE(914);
      END_STATE();
    case 848:
      if (lookahead == 'E') ADVANCE(915);
      END_STATE();
    case 849:
      if (lookahead == 'A') ADVANCE(916);
      END_STATE();
    case 850:
      if (lookahead == 'L') ADVANCE(917);
      END_STATE();
    case 851:
      ACCEPT_TOKEN(anon_sym__Noreturn);
      END_STATE();
    case 852:
      if (lookahead == 'p') ADVANCE(918);
      END_STATE();
    case 853:
      ACCEPT_TOKEN(anon_sym__Nullable);
      if (lookahead == '_') ADVANCE(919);
      END_STATE();
    case 854:
      if (lookahead == 'I') ADVANCE(920);
      END_STATE();
    case 855:
      if (lookahead == 'I') ADVANCE(921);
      END_STATE();
    case 856:
      ACCEPT_TOKEN(anon_sym___alignof);
      if (lookahead == '_') ADVANCE(922);
      END_STATE();
    case 857:
      if (lookahead == 't') ADVANCE(923);
      END_STATE();
    case 858:
      if (lookahead == 'e') ADVANCE(924);
      END_STATE();
    case 859:
      if (lookahead == 'r') ADVANCE(925);
      if (lookahead == 't') ADVANCE(926);
      END_STATE();
    case 860:
      if (lookahead == '_') ADVANCE(927);
      END_STATE();
    case 861:
      ACCEPT_TOKEN(anon_sym___clrcall);
      END_STATE();
    case 862:
      ACCEPT_TOKEN(anon_sym___complex);
      END_STATE();
    case 863:
      if (lookahead == 'a') ADVANCE(928);
      END_STATE();
    case 864:
      if (lookahead == 'n') ADVANCE(929);
      END_STATE();
    case 865:
      if (lookahead == 'c') ADVANCE(930);
      END_STATE();
    case 866:
      if (lookahead == 't') ADVANCE(931);
      END_STATE();
    case 867:
      if (lookahead == 'o') ADVANCE(932);
      END_STATE();
    case 868:
      if (lookahead == 'l') ADVANCE(933);
      END_STATE();
    case 869:
      ACCEPT_TOKEN(anon_sym___finally);
      END_STATE();
    case 870:
      if (lookahead == 'l') ADVANCE(934);
      END_STATE();
    case 871:
      if (lookahead == '_') ADVANCE(935);
      END_STATE();
    case 872:
      ACCEPT_TOKEN(anon_sym___nonnull);
      END_STATE();
    case 873:
      if (lookahead == 'e') ADVANCE(936);
      END_STATE();
    case 874:
      if (lookahead == '_') ADVANCE(937);
      END_STATE();
    case 875:
      if (lookahead == 't') ADVANCE(938);
      END_STATE();
    case 876:
      ACCEPT_TOKEN(anon_sym___stdcall);
      END_STATE();
    case 877:
      if (lookahead == 'l') ADVANCE(939);
      END_STATE();
    case 878:
      if (lookahead == '_') ADVANCE(940);
      END_STATE();
    case 879:
      if (lookahead == 'e') ADVANCE(941);
      END_STATE();
    case 880:
      if (lookahead == 'u') ADVANCE(942);
      END_STATE();
    case 881:
      if (lookahead == 'a') ADVANCE(943);
      END_STATE();
    case 882:
      if (lookahead == 'e') ADVANCE(944);
      END_STATE();
    case 883:
      if (lookahead == 'd') ADVANCE(945);
      END_STATE();
    case 884:
      if (lookahead == 'i') ADVANCE(946);
      END_STATE();
    case 885:
      ACCEPT_TOKEN(anon_sym_constexpr);
      END_STATE();
    case 886:
      if (lookahead == '_') ADVANCE(947);
      END_STATE();
    case 887:
      if (lookahead == 'g') ADVANCE(948);
      END_STATE();
    case 888:
      if (lookahead == 'c') ADVANCE(949);
      END_STATE();
    case 889:
      if (lookahead == 'B') ADVANCE(950);
      END_STATE();
    case 890:
      if (lookahead == 'A') ADVANCE(951);
      END_STATE();
    case 891:
      if (lookahead == 'L') ADVANCE(952);
      END_STATE();
    case 892:
      if (lookahead == 'F') ADVANCE(953);
      END_STATE();
    case 893:
      if (lookahead == '_') ADVANCE(954);
      END_STATE();
    case 894:
      if (lookahead == '_') ADVANCE(955);
      END_STATE();
    case 895:
      if (lookahead == '_') ADVANCE(956);
      END_STATE();
    case 896:
      if (lookahead == 'b') ADVANCE(957);
      END_STATE();
    case 897:
      if (lookahead == 'B') ADVANCE(958);
      END_STATE();
    case 898:
      if (lookahead == 'E') ADVANCE(959);
      END_STATE();
    case 899:
      if (lookahead == 'L') ADVANCE(960);
      END_STATE();
    case 900:
      if (lookahead == 'V') ADVANCE(961);
      END_STATE();
    case 901:
      if (lookahead == 'E') ADVANCE(962);
      END_STATE();
    case 902:
      if (lookahead == 'T') ADVANCE(963);
      END_STATE();
    case 903:
      if (lookahead == 'A') ADVANCE(964);
      END_STATE();
    case 904:
      if (lookahead == 'P') ADVANCE(965);
      END_STATE();
    case 905:
      if (lookahead == 'O') ADVANCE(966);
      END_STATE();
    case 906:
      if (lookahead == 'F') ADVANCE(967);
      END_STATE();
    case 907:
      if (lookahead == 'S') ADVANCE(968);
      END_STATE();
    case 908:
      if (lookahead == 'A') ADVANCE(969);
      END_STATE();
    case 909:
      if (lookahead == 'A') ADVANCE(970);
      END_STATE();
    case 910:
      if (lookahead == 'N') ADVANCE(971);
      END_STATE();
    case 911:
      if (lookahead == 'A') ADVANCE(972);
      END_STATE();
    case 912:
      if (lookahead == 'N') ADVANCE(973);
      END_STATE();
    case 913:
      if (lookahead == 'T') ADVANCE(974);
      END_STATE();
    case 914:
      if (lookahead == 'C') ADVANCE(975);
      END_STATE();
    case 915:
      if (lookahead == 'R') ADVANCE(976);
      END_STATE();
    case 916:
      if (lookahead == 'N') ADVANCE(977);
      END_STATE();
    case 917:
      if (lookahead == 'E') ADVANCE(978);
      END_STATE();
    case 918:
      if (lookahead == 'e') ADVANCE(979);
      END_STATE();
    case 919:
      if (lookahead == 'r') ADVANCE(980);
      END_STATE();
    case 920:
      if (lookahead == 'L') ADVANCE(981);
      END_STATE();
    case 921:
      if (lookahead == 'L') ADVANCE(982);
      END_STATE();
    case 922:
      if (lookahead == '_') ADVANCE(983);
      END_STATE();
    case 923:
      if (lookahead == 'e') ADVANCE(984);
      END_STATE();
    case 924:
      if (lookahead == 'a') ADVANCE(985);
      END_STATE();
    case 925:
      if (lookahead == 'e') ADVANCE(986);
      END_STATE();
    case 926:
      if (lookahead == 'r') ADVANCE(987);
      END_STATE();
    case 927:
      if (lookahead == 'a') ADVANCE(988);
      END_STATE();
    case 928:
      if (lookahead == 'r') ADVANCE(989);
      END_STATE();
    case 929:
      if (lookahead == 't') ADVANCE(990);
      END_STATE();
    case 930:
      ACCEPT_TOKEN(anon_sym___declspec);
      END_STATE();
    case 931:
      if (lookahead == 'e') ADVANCE(991);
      END_STATE();
    case 932:
      if (lookahead == 'n') ADVANCE(992);
      END_STATE();
    case 933:
      ACCEPT_TOKEN(anon_sym___fastcall);
      END_STATE();
    case 934:
      if (lookahead == 'i') ADVANCE(993);
      END_STATE();
    case 935:
      ACCEPT_TOKEN(anon_sym___inline__);
      END_STATE();
    case 936:
      ACCEPT_TOKEN(anon_sym___nullable);
      END_STATE();
    case 937:
      if (lookahead == 'o') ADVANCE(994);
      END_STATE();
    case 938:
      ACCEPT_TOKEN(sym_ms_restrict_modifier);
      if (lookahead == '_') ADVANCE(995);
      END_STATE();
    case 939:
      ACCEPT_TOKEN(anon_sym___thiscall);
      END_STATE();
    case 940:
      ACCEPT_TOKEN(anon_sym___typeof__);
      END_STATE();
    case 941:
      if (lookahead == 'd') ADVANCE(996);
      END_STATE();
    case 942:
      if (lookahead == 'n') ADVANCE(997);
      END_STATE();
    case 943:
      if (lookahead == 'l') ADVANCE(998);
      END_STATE();
    case 944:
      if (lookahead == '_') ADVANCE(999);
      END_STATE();
    case 945:
      ACCEPT_TOKEN(anon_sym__unaligned);
      END_STATE();
    case 946:
      if (lookahead == 't') ADVANCE(1000);
      END_STATE();
    case 947:
      if (lookahead == 't') ADVANCE(288);
      END_STATE();
    case 948:
      if (lookahead == 'e') ADVANCE(1001);
      END_STATE();
    case 949:
      if (lookahead == 'a') ADVANCE(1002);
      END_STATE();
    case 950:
      if (lookahead == 'L') ADVANCE(1003);
      END_STATE();
    case 951:
      if (lookahead == 'T') ADVANCE(1004);
      END_STATE();
    case 952:
      if (lookahead == 'A') ADVANCE(1005);
      END_STATE();
    case 953:
      if (lookahead == 'U') ADVANCE(1006);
      END_STATE();
    case 954:
      if (lookahead == 'N') ADVANCE(1007);
      if (lookahead == 'R') ADVANCE(1008);
      END_STATE();
    case 955:
      if (lookahead == 'A') ADVANCE(1009);
      if (lookahead == 'M') ADVANCE(1010);
      END_STATE();
    case 956:
      if (lookahead == 'E') ADVANCE(1011);
      if (lookahead == 'S') ADVANCE(1012);
      END_STATE();
    case 957:
      if (lookahead == 'l') ADVANCE(1013);
      END_STATE();
    case 958:
      if (lookahead == 'L') ADVANCE(1014);
      END_STATE();
    case 959:
      if (lookahead == 'D') ADVANCE(1015);
      END_STATE();
    case 960:
      if (lookahead == 'E') ADVANCE(1016);
      END_STATE();
    case 961:
      if (lookahead == 'A') ADVANCE(1017);
      END_STATE();
    case 962:
      if (lookahead == 'P') ADVANCE(1018);
      END_STATE();
    case 963:
      if (lookahead == 'E') ADVANCE(1019);
      END_STATE();
    case 964:
      if (lookahead == 'I') ADVANCE(1020);
      END_STATE();
    case 965:
      if (lookahead == 'R') ADVANCE(1021);
      END_STATE();
    case 966:
      if (lookahead == 'N') ADVANCE(1022);
      END_STATE();
    case 967:
      if (lookahead == 'U') ADVANCE(1023);
      END_STATE();
    case 968:
      if (lookahead == '_') ADVANCE(1024);
      END_STATE();
    case 969:
      if (lookahead == 'S') ADVANCE(1025);
      END_STATE();
    case 970:
      if (lookahead == 'M') ADVANCE(1026);
      END_STATE();
    case 971:
      if (lookahead == 'A') ADVANCE(1027);
      END_STATE();
    case 972:
      if (lookahead == 'B') ADVANCE(1028);
      END_STATE();
    case 973:
      if (lookahead == 'T') ADVANCE(1029);
      END_STATE();
    case 974:
      ACCEPT_TOKEN(anon_sym_OBJC_EXPORT);
      END_STATE();
    case 975:
      if (lookahead == 'L') ADVANCE(1030);
      END_STATE();
    case 976:
      if (lookahead == 'N') ADVANCE(1031);
      END_STATE();
    case 977:
      if (lookahead == 'C') ADVANCE(1032);
      END_STATE();
    case 978:
      if (lookahead == '_') ADVANCE(1033);
      END_STATE();
    case 979:
      if (lookahead == 'c') ADVANCE(1034);
      END_STATE();
    case 980:
      if (lookahead == 'e') ADVANCE(1035);
      END_STATE();
    case 981:
      if (lookahead == 'A') ADVANCE(1036);
      END_STATE();
    case 982:
      if (lookahead == 'A') ADVANCE(1037);
      END_STATE();
    case 983:
      ACCEPT_TOKEN(anon_sym___alignof__);
      END_STATE();
    case 984:
      ACCEPT_TOKEN(anon_sym___attribute);
      if (lookahead == '_') ADVANCE(1038);
      END_STATE();
    case 985:
      if (lookahead == 's') ADVANCE(1039);
      END_STATE();
    case 986:
      if (lookahead == 't') ADVANCE(1040);
      END_STATE();
    case 987:
      if (lookahead == 'a') ADVANCE(1041);
      END_STATE();
    case 988:
      if (lookahead == 'v') ADVANCE(1042);
      END_STATE();
    case 989:
      if (lookahead == 'i') ADVANCE(1043);
      END_STATE();
    case 990:
      ACCEPT_TOKEN(anon_sym___covariant);
      END_STATE();
    case 991:
      if (lookahead == 'd') ADVANCE(1044);
      END_STATE();
    case 992:
      if (lookahead == '_') ADVANCE(1045);
      END_STATE();
    case 993:
      if (lookahead == 'n') ADVANCE(1046);
      END_STATE();
    case 994:
      if (lookahead == 'b') ADVANCE(1047);
      END_STATE();
    case 995:
      if (lookahead == '_') ADVANCE(1048);
      END_STATE();
    case 996:
      ACCEPT_TOKEN(anon_sym___unaligned);
      END_STATE();
    case 997:
      if (lookahead == 'r') ADVANCE(1049);
      END_STATE();
    case 998:
      if (lookahead == 'l') ADVANCE(1050);
      END_STATE();
    case 999:
      if (lookahead == '_') ADVANCE(1051);
      END_STATE();
    case 1000:
      if (lookahead == 'y') ADVANCE(1052);
      END_STATE();
    case 1001:
      if (lookahead == '_') ADVANCE(1053);
      END_STATE();
    case 1002:
      if (lookahead == 'l') ADVANCE(1054);
      END_STATE();
    case 1003:
      if (lookahead == 'E') ADVANCE(1055);
      END_STATE();
    case 1004:
      if (lookahead == 'E') ADVANCE(1056);
      END_STATE();
    case 1005:
      if (lookahead == 'B') ADVANCE(1057);
      END_STATE();
    case 1006:
      if (lookahead == 'N') ADVANCE(1058);
      END_STATE();
    case 1007:
      if (lookahead == 'O') ADVANCE(1059);
      END_STATE();
    case 1008:
      if (lookahead == 'E') ADVANCE(1060);
      END_STATE();
    case 1009:
      if (lookahead == 'T') ADVANCE(1061);
      END_STATE();
    case 1010:
      if (lookahead == 'S') ADVANCE(1062);
      END_STATE();
    case 1011:
      if (lookahead == 'X') ADVANCE(1063);
      END_STATE();
    case 1012:
      if (lookahead == 'T') ADVANCE(1064);
      END_STATE();
    case 1013:
      if (lookahead == 'e') ADVANCE(1065);
      END_STATE();
    case 1014:
      if (lookahead == 'E') ADVANCE(1066);
      END_STATE();
    case 1015:
      if (lookahead == '_') ADVANCE(1067);
      END_STATE();
    case 1016:
      ACCEPT_TOKEN(anon_sym_NS_AVAILABLE);
      if (lookahead == '_') ADVANCE(1068);
      END_STATE();
    case 1017:
      if (lookahead == 'I') ADVANCE(1069);
      END_STATE();
    case 1018:
      if (lookahead == 'R') ADVANCE(1070);
      END_STATE();
    case 1019:
      if (lookahead == 'D') ADVANCE(1071);
      END_STATE();
    case 1020:
      if (lookahead == 'L') ADVANCE(1072);
      END_STATE();
    case 1021:
      if (lookahead == 'E') ADVANCE(1073);
      END_STATE();
    case 1022:
      if (lookahead == '_') ADVANCE(1074);
      END_STATE();
    case 1023:
      if (lookahead == 'N') ADVANCE(1075);
      END_STATE();
    case 1024:
      if (lookahead == 'N') ADVANCE(1076);
      END_STATE();
    case 1025:
      if (lookahead == 'S') ADVANCE(1077);
      END_STATE();
    case 1026:
      if (lookahead == 'E') ADVANCE(1078);
      END_STATE();
    case 1027:
      if (lookahead == 'V') ADVANCE(1079);
      END_STATE();
    case 1028:
      if (lookahead == 'L') ADVANCE(1080);
      END_STATE();
    case 1029:
      if (lookahead == 'I') ADVANCE(1081);
      END_STATE();
    case 1030:
      if (lookahead == 'A') ADVANCE(1082);
      END_STATE();
    case 1031:
      ACCEPT_TOKEN(anon_sym_UIKIT_EXTERN);
      END_STATE();
    case 1032:
      if (lookahead == 'E') ADVANCE(1083);
      END_STATE();
    case 1033:
      if (lookahead == 'A') ADVANCE(1084);
      END_STATE();
    case 1034:
      if (lookahead == 'i') ADVANCE(1085);
      END_STATE();
    case 1035:
      if (lookahead == 's') ADVANCE(1086);
      END_STATE();
    case 1036:
      if (lookahead == 'B') ADVANCE(1087);
      END_STATE();
    case 1037:
      if (lookahead == 'B') ADVANCE(1088);
      END_STATE();
    case 1038:
      if (lookahead == '_') ADVANCE(1089);
      END_STATE();
    case 1039:
      if (lookahead == 'i') ADVANCE(1090);
      END_STATE();
    case 1040:
      if (lookahead == 'a') ADVANCE(1091);
      END_STATE();
    case 1041:
      if (lookahead == 'n') ADVANCE(1092);
      END_STATE();
    case 1042:
      if (lookahead == 'a') ADVANCE(1093);
      END_STATE();
    case 1043:
      if (lookahead == 'a') ADVANCE(1094);
      END_STATE();
    case 1044:
      if (lookahead == '_') ADVANCE(1095);
      END_STATE();
    case 1045:
      if (lookahead == '_') ADVANCE(1096);
      END_STATE();
    case 1046:
      if (lookahead == 'e') ADVANCE(1097);
      END_STATE();
    case 1047:
      if (lookahead == 'j') ADVANCE(1098);
      END_STATE();
    case 1048:
      ACCEPT_TOKEN(anon_sym___restrict__);
      END_STATE();
    case 1049:
      if (lookahead == 'e') ADVANCE(1099);
      END_STATE();
    case 1050:
      ACCEPT_TOKEN(anon_sym___vectorcall);
      END_STATE();
    case 1051:
      ACCEPT_TOKEN(anon_sym___volatile__);
      END_STATE();
    case 1052:
      ACCEPT_TOKEN(anon_sym_availability);
      END_STATE();
    case 1053:
      if (lookahead == 'r') ADVANCE(1100);
      END_STATE();
    case 1054:
      ACCEPT_TOKEN(anon_sym_thread_local);
      END_STATE();
    case 1055:
      ACCEPT_TOKEN(anon_sym_API_AVAILABLE);
      END_STATE();
    case 1056:
      if (lookahead == 'D') ADVANCE(1101);
      END_STATE();
    case 1057:
      if (lookahead == 'L') ADVANCE(1102);
      END_STATE();
    case 1058:
      if (lookahead == 'C') ADVANCE(1103);
      END_STATE();
    case 1059:
      if (lookahead == 'T') ADVANCE(1104);
      END_STATE();
    case 1060:
      if (lookahead == 'T') ADVANCE(1105);
      END_STATE();
    case 1061:
      if (lookahead == 'T') ADVANCE(1106);
      END_STATE();
    case 1062:
      if (lookahead == 'G') ADVANCE(1107);
      END_STATE();
    case 1063:
      if (lookahead == 'P') ADVANCE(1108);
      if (lookahead == 'T') ADVANCE(1109);
      END_STATE();
    case 1064:
      if (lookahead == 'A') ADVANCE(1110);
      END_STATE();
    case 1065:
      ACCEPT_TOKEN(anon_sym_IBInspectable);
      END_STATE();
    case 1066:
      ACCEPT_TOKEN(anon_sym_IB_DESIGNABLE);
      END_STATE();
    case 1067:
      if (lookahead == 'R') ADVANCE(1111);
      END_STATE();
    case 1068:
      if (lookahead == 'I') ADVANCE(1112);
      END_STATE();
    case 1069:
      if (lookahead == 'L') ADVANCE(1113);
      END_STATE();
    case 1070:
      if (lookahead == 'E') ADVANCE(1114);
      END_STATE();
    case 1071:
      if (lookahead == '_') ADVANCE(1115);
      END_STATE();
    case 1072:
      if (lookahead == 'A') ADVANCE(1116);
      END_STATE();
    case 1073:
      if (lookahead == 'C') ADVANCE(1117);
      END_STATE();
    case 1074:
      if (lookahead == 'U') ADVANCE(1118);
      END_STATE();
    case 1075:
      if (lookahead == 'C') ADVANCE(1119);
      END_STATE();
    case 1076:
      if (lookahead == 'I') ADVANCE(1120);
      END_STATE();
    case 1077:
      ACCEPT_TOKEN(anon_sym_NS_ROOT_CLASS);
      END_STATE();
    case 1078:
      ACCEPT_TOKEN(anon_sym_NS_SWIFT_NAME);
      END_STATE();
    case 1079:
      if (lookahead == 'A') ADVANCE(1121);
      END_STATE();
    case 1080:
      if (lookahead == 'E') ADVANCE(1122);
      END_STATE();
    case 1081:
      if (lookahead == 'L') ADVANCE(1123);
      END_STATE();
    case 1082:
      if (lookahead == 'S') ADVANCE(1124);
      END_STATE();
    case 1083:
      if (lookahead == '_') ADVANCE(1125);
      END_STATE();
    case 1084:
      if (lookahead == 'T') ADVANCE(1126);
      END_STATE();
    case 1085:
      if (lookahead == 'f') ADVANCE(1127);
      END_STATE();
    case 1086:
      if (lookahead == 'u') ADVANCE(1128);
      END_STATE();
    case 1087:
      if (lookahead == 'L') ADVANCE(1129);
      END_STATE();
    case 1088:
      if (lookahead == 'L') ADVANCE(1130);
      END_STATE();
    case 1089:
      ACCEPT_TOKEN(anon_sym___attribute__);
      END_STATE();
    case 1090:
      if (lookahead == 'n') ADVANCE(1131);
      END_STATE();
    case 1091:
      if (lookahead == 'i') ADVANCE(1132);
      END_STATE();
    case 1092:
      if (lookahead == 's') ADVANCE(1133);
      END_STATE();
    case 1093:
      if (lookahead == 'i') ADVANCE(1134);
      END_STATE();
    case 1094:
      if (lookahead == 'n') ADVANCE(1135);
      END_STATE();
    case 1095:
      if (lookahead == 'e') ADVANCE(1136);
      if (lookahead == 'm') ADVANCE(1137);
      END_STATE();
    case 1096:
      ACCEPT_TOKEN(anon_sym___extension__);
      END_STATE();
    case 1097:
      ACCEPT_TOKEN(anon_sym___forceinline);
      END_STATE();
    case 1098:
      if (lookahead == 'c') ADVANCE(1138);
      END_STATE();
    case 1099:
      if (lookahead == 't') ADVANCE(1139);
      END_STATE();
    case 1100:
      if (lookahead == 'e') ADVANCE(1140);
      END_STATE();
    case 1101:
      ACCEPT_TOKEN(anon_sym_API_DEPRECATED);
      END_STATE();
    case 1102:
      if (lookahead == 'E') ADVANCE(1141);
      END_STATE();
    case 1103:
      if (lookahead == 'T') ADVANCE(1142);
      END_STATE();
    case 1104:
      if (lookahead == '_') ADVANCE(1143);
      END_STATE();
    case 1105:
      if (lookahead == 'A') ADVANCE(1144);
      END_STATE();
    case 1106:
      if (lookahead == 'R') ADVANCE(1145);
      END_STATE();
    case 1107:
      if (lookahead == '_') ADVANCE(1146);
      END_STATE();
    case 1108:
      if (lookahead == 'O') ADVANCE(1147);
      END_STATE();
    case 1109:
      if (lookahead == 'E') ADVANCE(1148);
      END_STATE();
    case 1110:
      if (lookahead == 'T') ADVANCE(1149);
      END_STATE();
    case 1111:
      if (lookahead == 'E') ADVANCE(1150);
      END_STATE();
    case 1112:
      if (lookahead == 'O') ADVANCE(1151);
      END_STATE();
    case 1113:
      if (lookahead == 'A') ADVANCE(1152);
      END_STATE();
    case 1114:
      if (lookahead == 'C') ADVANCE(1153);
      END_STATE();
    case 1115:
      if (lookahead == 'I') ADVANCE(1154);
      END_STATE();
    case 1116:
      if (lookahead == 'B') ADVANCE(1155);
      END_STATE();
    case 1117:
      if (lookahead == 'A') ADVANCE(1156);
      END_STATE();
    case 1118:
      if (lookahead == 'N') ADVANCE(1157);
      END_STATE();
    case 1119:
      if (lookahead == 'T') ADVANCE(1158);
      END_STATE();
    case 1120:
      if (lookahead == 'L') ADVANCE(1159);
      END_STATE();
    case 1121:
      if (lookahead == 'I') ADVANCE(1160);
      END_STATE();
    case 1122:
      ACCEPT_TOKEN(anon_sym_NS_UNAVAILABLE);
      END_STATE();
    case 1123:
      if (lookahead == '_') ADVANCE(1161);
      END_STATE();
    case 1124:
      if (lookahead == 'S') ADVANCE(1162);
      END_STATE();
    case 1125:
      if (lookahead == 'S') ADVANCE(1163);
      END_STATE();
    case 1126:
      if (lookahead == 'T') ADVANCE(1164);
      END_STATE();
    case 1127:
      if (lookahead == 'i') ADVANCE(1165);
      END_STATE();
    case 1128:
      if (lookahead == 'l') ADVANCE(1166);
      END_STATE();
    case 1129:
      if (lookahead == 'E') ADVANCE(1167);
      END_STATE();
    case 1130:
      if (lookahead == 'E') ADVANCE(1168);
      END_STATE();
    case 1131:
      if (lookahead == 'g') ADVANCE(1169);
      END_STATE();
    case 1132:
      if (lookahead == 'n') ADVANCE(1170);
      END_STATE();
    case 1133:
      if (lookahead == 'f') ADVANCE(1171);
      END_STATE();
    case 1134:
      if (lookahead == 'l') ADVANCE(1172);
      END_STATE();
    case 1135:
      if (lookahead == 't') ADVANCE(1173);
      END_STATE();
    case 1136:
      if (lookahead == 'n') ADVANCE(1174);
      END_STATE();
    case 1137:
      if (lookahead == 's') ADVANCE(1175);
      END_STATE();
    case 1138:
      if (lookahead == '_') ADVANCE(1176);
      END_STATE();
    case 1139:
      if (lookahead == 'a') ADVANCE(1177);
      END_STATE();
    case 1140:
      if (lookahead == 'l') ADVANCE(1178);
      END_STATE();
    case 1141:
      ACCEPT_TOKEN(anon_sym_API_UNAVAILABLE);
      END_STATE();
    case 1142:
      if (lookahead == 'I') ADVANCE(1179);
      END_STATE();
    case 1143:
      if (lookahead == 'R') ADVANCE(1180);
      END_STATE();
    case 1144:
      if (lookahead == 'I') ADVANCE(1181);
      END_STATE();
    case 1145:
      if (lookahead == 'I') ADVANCE(1182);
      END_STATE();
    case 1146:
      if (lookahead == 'A') ADVANCE(1183);
      END_STATE();
    case 1147:
      if (lookahead == 'R') ADVANCE(1184);
      END_STATE();
    case 1148:
      if (lookahead == 'R') ADVANCE(1185);
      END_STATE();
    case 1149:
      if (lookahead == 'I') ADVANCE(1186);
      END_STATE();
    case 1150:
      if (lookahead == 'F') ADVANCE(1187);
      END_STATE();
    case 1151:
      if (lookahead == 'S') ADVANCE(1188);
      END_STATE();
    case 1152:
      if (lookahead == 'B') ADVANCE(1189);
      END_STATE();
    case 1153:
      if (lookahead == 'A') ADVANCE(1190);
      END_STATE();
    case 1154:
      if (lookahead == 'O') ADVANCE(1191);
      END_STATE();
    case 1155:
      if (lookahead == 'L') ADVANCE(1192);
      END_STATE();
    case 1156:
      if (lookahead == 'T') ADVANCE(1193);
      END_STATE();
    case 1157:
      if (lookahead == 'A') ADVANCE(1194);
      END_STATE();
    case 1158:
      if (lookahead == 'I') ADVANCE(1195);
      END_STATE();
    case 1159:
      if (lookahead == '_') ADVANCE(1196);
      END_STATE();
    case 1160:
      if (lookahead == 'L') ADVANCE(1197);
      END_STATE();
    case 1161:
      if (lookahead == 'E') ADVANCE(1198);
      END_STATE();
    case 1162:
      ACCEPT_TOKEN(anon_sym_OBJC_ROOT_CLASS);
      END_STATE();
    case 1163:
      if (lookahead == 'E') ADVANCE(1199);
      END_STATE();
    case 1164:
      if (lookahead == 'R') ADVANCE(1200);
      END_STATE();
    case 1165:
      if (lookahead == 'e') ADVANCE(1201);
      END_STATE();
    case 1166:
      if (lookahead == 't') ADVANCE(1202);
      END_STATE();
    case 1167:
      ACCEPT_TOKEN(anon_sym___IOS_AVAILABLE);
      END_STATE();
    case 1168:
      if (lookahead == '_') ADVANCE(1203);
      END_STATE();
    case 1169:
      ACCEPT_TOKEN(anon_sym___autoreleasing);
      END_STATE();
    case 1170:
      if (lookahead == 'e') ADVANCE(1204);
      END_STATE();
    case 1171:
      if (lookahead == 'e') ADVANCE(1205);
      END_STATE();
    case 1172:
      if (lookahead == 'a') ADVANCE(1206);
      END_STATE();
    case 1173:
      ACCEPT_TOKEN(anon_sym___contravariant);
      END_STATE();
    case 1174:
      if (lookahead == 'u') ADVANCE(1207);
      END_STATE();
    case 1175:
      if (lookahead == 'g') ADVANCE(1208);
      END_STATE();
    case 1176:
      if (lookahead == 'c') ADVANCE(1209);
      if (lookahead == 'i') ADVANCE(1210);
      if (lookahead == 's') ADVANCE(1211);
      END_STATE();
    case 1177:
      if (lookahead == 'i') ADVANCE(1212);
      END_STATE();
    case 1178:
      if (lookahead == 'a') ADVANCE(1213);
      END_STATE();
    case 1179:
      if (lookahead == 'O') ADVANCE(1214);
      END_STATE();
    case 1180:
      if (lookahead == 'E') ADVANCE(1215);
      END_STATE();
    case 1181:
      if (lookahead == 'N') ADVANCE(1216);
      END_STATE();
    case 1182:
      if (lookahead == 'B') ADVANCE(1217);
      END_STATE();
    case 1183:
      if (lookahead == 'T') ADVANCE(1218);
      END_STATE();
    case 1184:
      if (lookahead == 'T') ADVANCE(1219);
      END_STATE();
    case 1185:
      if (lookahead == 'N') ADVANCE(1220);
      END_STATE();
    case 1186:
      if (lookahead == 'C') ADVANCE(1221);
      END_STATE();
    case 1187:
      if (lookahead == 'C') ADVANCE(1222);
      END_STATE();
    case 1188:
      ACCEPT_TOKEN(anon_sym_NS_AVAILABLE_IOS);
      END_STATE();
    case 1189:
      if (lookahead == 'L') ADVANCE(1223);
      END_STATE();
    case 1190:
      if (lookahead == 'T') ADVANCE(1224);
      END_STATE();
    case 1191:
      if (lookahead == 'S') ADVANCE(1225);
      END_STATE();
    case 1192:
      if (lookahead == 'E') ADVANCE(1226);
      END_STATE();
    case 1193:
      if (lookahead == 'E') ADVANCE(1227);
      END_STATE();
    case 1194:
      if (lookahead == 'V') ADVANCE(1228);
      END_STATE();
    case 1195:
      if (lookahead == 'O') ADVANCE(1229);
      END_STATE();
    case 1196:
      if (lookahead == 'T') ADVANCE(1230);
      END_STATE();
    case 1197:
      if (lookahead == 'A') ADVANCE(1231);
      END_STATE();
    case 1198:
      if (lookahead == 'N') ADVANCE(1232);
      END_STATE();
    case 1199:
      if (lookahead == 'L') ADVANCE(1233);
      END_STATE();
    case 1200:
      if (lookahead == 'I') ADVANCE(1234);
      END_STATE();
    case 1201:
      if (lookahead == 'd') ADVANCE(1235);
      END_STATE();
    case 1202:
      ACCEPT_TOKEN(anon_sym__Nullable_result);
      END_STATE();
    case 1203:
      if (lookahead == 'S') ADVANCE(1236);
      END_STATE();
    case 1204:
      if (lookahead == 'd') ADVANCE(1237);
      END_STATE();
    case 1205:
      if (lookahead == 'r') ADVANCE(1238);
      END_STATE();
    case 1206:
      if (lookahead == 'b') ADVANCE(1239);
      END_STATE();
    case 1207:
      if (lookahead == 'm') ADVANCE(1240);
      END_STATE();
    case 1208:
      ACCEPT_TOKEN(anon_sym___deprecated_msg);
      END_STATE();
    case 1209:
      if (lookahead == 'l') ADVANCE(1241);
      END_STATE();
    case 1210:
      if (lookahead == 's') ADVANCE(1242);
      END_STATE();
    case 1211:
      if (lookahead == 'u') ADVANCE(1243);
      END_STATE();
    case 1212:
      if (lookahead == 'n') ADVANCE(1244);
      END_STATE();
    case 1213:
      if (lookahead == 't') ADVANCE(1245);
      END_STATE();
    case 1214:
      if (lookahead == 'N') ADVANCE(1246);
      END_STATE();
    case 1215:
      if (lookahead == 'T') ADVANCE(1247);
      END_STATE();
    case 1216:
      if (lookahead == 'E') ADVANCE(1248);
      END_STATE();
    case 1217:
      if (lookahead == 'U') ADVANCE(1249);
      END_STATE();
    case 1218:
      if (lookahead == 'T') ADVANCE(1250);
      END_STATE();
    case 1219:
      ACCEPT_TOKEN(anon_sym_FOUNDATION_EXPORT);
      END_STATE();
    case 1220:
      ACCEPT_TOKEN(anon_sym_FOUNDATION_EXTERN);
      END_STATE();
    case 1221:
      if (lookahead == '_') ADVANCE(1251);
      END_STATE();
    case 1222:
      if (lookahead == 'O') ADVANCE(1252);
      END_STATE();
    case 1223:
      if (lookahead == 'E') ADVANCE(1253);
      END_STATE();
    case 1224:
      if (lookahead == 'E') ADVANCE(1254);
      END_STATE();
    case 1225:
      ACCEPT_TOKEN(anon_sym_NS_DEPRECATED_IOS);
      END_STATE();
    case 1226:
      if (lookahead == '_') ADVANCE(1255);
      END_STATE();
    case 1227:
      if (lookahead == 'D') ADVANCE(1256);
      END_STATE();
    case 1228:
      if (lookahead == 'A') ADVANCE(1257);
      END_STATE();
    case 1229:
      if (lookahead == 'N') ADVANCE(1258);
      END_STATE();
    case 1230:
      if (lookahead == 'E') ADVANCE(1259);
      END_STATE();
    case 1231:
      if (lookahead == 'B') ADVANCE(1260);
      END_STATE();
    case 1232:
      if (lookahead == 'D') ADVANCE(1261);
      END_STATE();
    case 1233:
      if (lookahead == 'E') ADVANCE(1262);
      END_STATE();
    case 1234:
      if (lookahead == 'B') ADVANCE(1263);
      END_STATE();
    case 1235:
      ACCEPT_TOKEN(anon_sym__Null_unspecified);
      END_STATE();
    case 1236:
      if (lookahead == 'T') ADVANCE(1264);
      END_STATE();
    case 1237:
      ACCEPT_TOKEN(anon_sym___bridge_retained);
      END_STATE();
    case 1238:
      ACCEPT_TOKEN(anon_sym___bridge_transfer);
      END_STATE();
    case 1239:
      if (lookahead == 'l') ADVANCE(1265);
      END_STATE();
    case 1240:
      if (lookahead == '_') ADVANCE(1266);
      END_STATE();
    case 1241:
      if (lookahead == 'a') ADVANCE(1267);
      END_STATE();
    case 1242:
      if (lookahead == 'a') ADVANCE(1268);
      END_STATE();
    case 1243:
      if (lookahead == 'p') ADVANCE(1269);
      END_STATE();
    case 1244:
      if (lookahead == 'e') ADVANCE(1270);
      END_STATE();
    case 1245:
      if (lookahead == 'e') ADVANCE(1271);
      END_STATE();
    case 1246:
      ACCEPT_TOKEN(anon_sym_CF_FORMAT_FUNCTION);
      END_STATE();
    case 1247:
      if (lookahead == 'A') ADVANCE(1272);
      END_STATE();
    case 1248:
      if (lookahead == 'D') ADVANCE(1273);
      END_STATE();
    case 1249:
      if (lookahead == 'T') ADVANCE(1274);
      END_STATE();
    case 1250:
      if (lookahead == 'R') ADVANCE(1275);
      END_STATE();
    case 1251:
      if (lookahead == 'I') ADVANCE(1276);
      END_STATE();
    case 1252:
      if (lookahead == 'U') ADVANCE(1277);
      END_STATE();
    case 1253:
      if (lookahead == '_') ADVANCE(1278);
      END_STATE();
    case 1254:
      if (lookahead == 'D') ADVANCE(1279);
      END_STATE();
    case 1255:
      if (lookahead == 'I') ADVANCE(1280);
      END_STATE();
    case 1256:
      if (lookahead == '_') ADVANCE(1281);
      END_STATE();
    case 1257:
      if (lookahead == 'I') ADVANCE(1282);
      END_STATE();
    case 1258:
      ACCEPT_TOKEN(anon_sym_NS_FORMAT_FUNCTION);
      END_STATE();
    case 1259:
      if (lookahead == 'R') ADVANCE(1283);
      END_STATE();
    case 1260:
      if (lookahead == 'L') ADVANCE(1284);
      END_STATE();
    case 1261:
      if (lookahead == '_') ADVANCE(1285);
      END_STATE();
    case 1262:
      if (lookahead == 'C') ADVANCE(1286);
      END_STATE();
    case 1263:
      if (lookahead == 'U') ADVANCE(1287);
      END_STATE();
    case 1264:
      if (lookahead == 'A') ADVANCE(1288);
      END_STATE();
    case 1265:
      if (lookahead == 'e') ADVANCE(1289);
      END_STATE();
    case 1266:
      if (lookahead == 'm') ADVANCE(1290);
      END_STATE();
    case 1267:
      if (lookahead == 's') ADVANCE(1291);
      END_STATE();
    case 1268:
      if (lookahead == '_') ADVANCE(1292);
      END_STATE();
    case 1269:
      if (lookahead == 'e') ADVANCE(1293);
      END_STATE();
    case 1270:
      if (lookahead == 'd') ADVANCE(1294);
      END_STATE();
    case 1271:
      if (lookahead == 'd') ADVANCE(1295);
      END_STATE();
    case 1272:
      if (lookahead == 'I') ADVANCE(1296);
      END_STATE();
    case 1273:
      ACCEPT_TOKEN(anon_sym_CF_RETURNS_RETAINED);
      END_STATE();
    case 1274:
      if (lookahead == 'E') ADVANCE(1297);
      END_STATE();
    case 1275:
      if (lookahead == 'I') ADVANCE(1298);
      END_STATE();
    case 1276:
      if (lookahead == 'N') ADVANCE(1299);
      END_STATE();
    case 1277:
      if (lookahead == 'N') ADVANCE(1300);
      END_STATE();
    case 1278:
      if (lookahead == 'I') ADVANCE(1301);
      END_STATE();
    case 1279:
      if (lookahead == '_') ADVANCE(1302);
      END_STATE();
    case 1280:
      if (lookahead == 'O') ADVANCE(1303);
      END_STATE();
    case 1281:
      if (lookahead == 'I') ADVANCE(1304);
      END_STATE();
    case 1282:
      if (lookahead == 'L') ADVANCE(1305);
      END_STATE();
    case 1283:
      if (lookahead == 'M') ADVANCE(1306);
      END_STATE();
    case 1284:
      if (lookahead == 'E') ADVANCE(1307);
      END_STATE();
    case 1285:
      if (lookahead == 'O') ADVANCE(1308);
      END_STATE();
    case 1286:
      if (lookahead == 'T') ADVANCE(1309);
      END_STATE();
    case 1287:
      if (lookahead == 'T') ADVANCE(1310);
      END_STATE();
    case 1288:
      if (lookahead == 'R') ADVANCE(1311);
      END_STATE();
    case 1289:
      ACCEPT_TOKEN(anon_sym___builtin_available);
      END_STATE();
    case 1290:
      if (lookahead == 's') ADVANCE(1312);
      END_STATE();
    case 1291:
      if (lookahead == 's') ADVANCE(1313);
      END_STATE();
    case 1292:
      if (lookahead == 'p') ADVANCE(1314);
      END_STATE();
    case 1293:
      if (lookahead == 'r') ADVANCE(1315);
      END_STATE();
    case 1294:
      ACCEPT_TOKEN(anon_sym___unsafe_unretained);
      END_STATE();
    case 1295:
      ACCEPT_TOKEN(anon_sym_objc_bridge_related);
      END_STATE();
    case 1296:
      if (lookahead == 'N') ADVANCE(1316);
      END_STATE();
    case 1297:
      ACCEPT_TOKEN(anon_sym_DEPRECATED_ATTRIBUTE);
      END_STATE();
    case 1298:
      if (lookahead == 'B') ADVANCE(1317);
      END_STATE();
    case 1299:
      if (lookahead == 'L') ADVANCE(1318);
      END_STATE();
    case 1300:
      if (lookahead == 'T') ADVANCE(1319);
      END_STATE();
    case 1301:
      if (lookahead == 'O') ADVANCE(1320);
      END_STATE();
    case 1302:
      if (lookahead == 'I') ADVANCE(1321);
      END_STATE();
    case 1303:
      if (lookahead == 'S') ADVANCE(1322);
      END_STATE();
    case 1304:
      if (lookahead == 'O') ADVANCE(1323);
      END_STATE();
    case 1305:
      if (lookahead == 'A') ADVANCE(1324);
      END_STATE();
    case 1306:
      if (lookahead == 'I') ADVANCE(1325);
      END_STATE();
    case 1307:
      ACCEPT_TOKEN(anon_sym_NS_SWIFT_UNAVAILABLE);
      END_STATE();
    case 1308:
      if (lookahead == 'F') ADVANCE(1326);
      END_STATE();
    case 1309:
      if (lookahead == 'O') ADVANCE(1327);
      END_STATE();
    case 1310:
      if (lookahead == 'E') ADVANCE(1328);
      END_STATE();
    case 1311:
      if (lookahead == 'T') ADVANCE(1329);
      END_STATE();
    case 1312:
      if (lookahead == 'g') ADVANCE(1330);
      END_STATE();
    case 1313:
      if (lookahead == '_') ADVANCE(1331);
      END_STATE();
    case 1314:
      if (lookahead == 'o') ADVANCE(1332);
      END_STATE();
    case 1315:
      if (lookahead == '_') ADVANCE(1333);
      END_STATE();
    case 1316:
      if (lookahead == 'E') ADVANCE(1334);
      END_STATE();
    case 1317:
      if (lookahead == 'U') ADVANCE(1335);
      END_STATE();
    case 1318:
      if (lookahead == 'I') ADVANCE(1336);
      END_STATE();
    case 1319:
      if (lookahead == '_') ADVANCE(1337);
      END_STATE();
    case 1320:
      if (lookahead == 'S') ADVANCE(1338);
      END_STATE();
    case 1321:
      if (lookahead == 'O') ADVANCE(1339);
      END_STATE();
    case 1322:
      ACCEPT_TOKEN(anon_sym_NS_ENUM_AVAILABLE_IOS);
      END_STATE();
    case 1323:
      if (lookahead == 'S') ADVANCE(1340);
      END_STATE();
    case 1324:
      if (lookahead == 'B') ADVANCE(1341);
      END_STATE();
    case 1325:
      if (lookahead == 'N') ADVANCE(1342);
      END_STATE();
    case 1326:
      if (lookahead == '_') ADVANCE(1343);
      END_STATE();
    case 1327:
      if (lookahead == 'R') ADVANCE(1344);
      END_STATE();
    case 1328:
      ACCEPT_TOKEN(anon_sym_UNAVAILABLE_ATTRIBUTE);
      END_STATE();
    case 1329:
      if (lookahead == 'I') ADVANCE(1345);
      END_STATE();
    case 1330:
      ACCEPT_TOKEN(anon_sym___deprecated_enum_msg);
      END_STATE();
    case 1331:
      if (lookahead == 'r') ADVANCE(1346);
      END_STATE();
    case 1332:
      if (lookahead == 'i') ADVANCE(1347);
      END_STATE();
    case 1333:
      if (lookahead == 'p') ADVANCE(1348);
      END_STATE();
    case 1334:
      if (lookahead == 'D') ADVANCE(1349);
      END_STATE();
    case 1335:
      if (lookahead == 'T') ADVANCE(1350);
      END_STATE();
    case 1336:
      if (lookahead == 'N') ADVANCE(1351);
      END_STATE();
    case 1337:
      if (lookahead == 'U') ADVANCE(1352);
      END_STATE();
    case 1338:
      ACCEPT_TOKEN(anon_sym_NS_CLASS_AVAILABLE_IOS);
      END_STATE();
    case 1339:
      if (lookahead == 'S') ADVANCE(1353);
      END_STATE();
    case 1340:
      ACCEPT_TOKEN(anon_sym_NS_ENUM_DEPRECATED_IOS);
      END_STATE();
    case 1341:
      if (lookahead == 'L') ADVANCE(1354);
      END_STATE();
    case 1342:
      if (lookahead == 'A') ADVANCE(1355);
      END_STATE();
    case 1343:
      if (lookahead == 'S') ADVANCE(1356);
      END_STATE();
    case 1344:
      ACCEPT_TOKEN(anon_sym_UI_APPEARANCE_SELECTOR);
      END_STATE();
    case 1345:
      if (lookahead == 'N') ADVANCE(1357);
      END_STATE();
    case 1346:
      if (lookahead == 'o') ADVANCE(1358);
      END_STATE();
    case 1347:
      if (lookahead == 'n') ADVANCE(1359);
      END_STATE();
    case 1348:
      if (lookahead == 'o') ADVANCE(1360);
      END_STATE();
    case 1349:
      ACCEPT_TOKEN(anon_sym_CF_RETURNS_NOT_RETAINED);
      END_STATE();
    case 1350:
      if (lookahead == 'E') ADVANCE(1361);
      END_STATE();
    case 1351:
      if (lookahead == 'E') ADVANCE(1362);
      END_STATE();
    case 1352:
      if (lookahead == 'N') ADVANCE(1363);
      END_STATE();
    case 1353:
      ACCEPT_TOKEN(anon_sym_NS_CLASS_DEPRECATED_IOS);
      END_STATE();
    case 1354:
      if (lookahead == 'E') ADVANCE(1364);
      END_STATE();
    case 1355:
      if (lookahead == 'T') ADVANCE(1365);
      END_STATE();
    case 1356:
      if (lookahead == 'C') ADVANCE(1366);
      END_STATE();
    case 1357:
      if (lookahead == 'G') ADVANCE(1367);
      END_STATE();
    case 1358:
      ACCEPT_TOKEN(anon_sym___ptrauth_objc_class_ro);
      END_STATE();
    case 1359:
      if (lookahead == 't') ADVANCE(1368);
      END_STATE();
    case 1360:
      if (lookahead == 'i') ADVANCE(1369);
      END_STATE();
    case 1361:
      ACCEPT_TOKEN(anon_sym_DEPRECATED_MSG_ATTRIBUTE);
      END_STATE();
    case 1362:
      ACCEPT_TOKEN(anon_sym_FOUNDATION_STATIC_INLINE);
      END_STATE();
    case 1363:
      if (lookahead == 'A') ADVANCE(1370);
      END_STATE();
    case 1364:
      if (lookahead == '_') ADVANCE(1371);
      END_STATE();
    case 1365:
      if (lookahead == 'I') ADVANCE(1372);
      END_STATE();
    case 1366:
      if (lookahead == 'O') ADVANCE(1373);
      END_STATE();
    case 1367:
      ACCEPT_TOKEN(anon_sym___OSX_AVAILABLE_STARTING);
      END_STATE();
    case 1368:
      if (lookahead == 'e') ADVANCE(1374);
      END_STATE();
    case 1369:
      if (lookahead == 'n') ADVANCE(1375);
      END_STATE();
    case 1370:
      if (lookahead == 'V') ADVANCE(1376);
      END_STATE();
    case 1371:
      if (lookahead == 'I') ADVANCE(1377);
      END_STATE();
    case 1372:
      if (lookahead == 'O') ADVANCE(1378);
      END_STATE();
    case 1373:
      if (lookahead == 'P') ADVANCE(1379);
      END_STATE();
    case 1374:
      if (lookahead == 'r') ADVANCE(1380);
      END_STATE();
    case 1375:
      if (lookahead == 't') ADVANCE(1381);
      END_STATE();
    case 1376:
      if (lookahead == 'A') ADVANCE(1382);
      END_STATE();
    case 1377:
      if (lookahead == 'O') ADVANCE(1383);
      END_STATE();
    case 1378:
      if (lookahead == 'N') ADVANCE(1384);
      END_STATE();
    case 1379:
      if (lookahead == 'E') ADVANCE(1385);
      END_STATE();
    case 1380:
      ACCEPT_TOKEN(anon_sym___ptrauth_objc_isa_pointer);
      END_STATE();
    case 1381:
      if (lookahead == 'e') ADVANCE(1386);
      END_STATE();
    case 1382:
      if (lookahead == 'I') ADVANCE(1387);
      END_STATE();
    case 1383:
      if (lookahead == 'S') ADVANCE(1388);
      END_STATE();
    case 1384:
      ACCEPT_TOKEN(anon_sym_NS_REQUIRES_NIL_TERMINATION);
      END_STATE();
    case 1385:
      ACCEPT_TOKEN(anon_sym_NS_VALID_UNTIL_END_OF_SCOPE);
      END_STATE();
    case 1386:
      if (lookahead == 'r') ADVANCE(1389);
      END_STATE();
    case 1387:
      if (lookahead == 'L') ADVANCE(1390);
      END_STATE();
    case 1388:
      ACCEPT_TOKEN(anon_sym_NS_EXTENSION_UNAVAILABLE_IOS);
      END_STATE();
    case 1389:
      ACCEPT_TOKEN(anon_sym___ptrauth_objc_super_pointer);
      END_STATE();
    case 1390:
      if (lookahead == 'A') ADVANCE(1391);
      END_STATE();
    case 1391:
      if (lookahead == 'B') ADVANCE(1392);
      END_STATE();
    case 1392:
      if (lookahead == 'L') ADVANCE(1393);
      END_STATE();
    case 1393:
      if (lookahead == 'E') ADVANCE(1394);
      END_STATE();
    case 1394:
      ACCEPT_TOKEN(anon_sym_NS_AUTOMATED_REFCOUNT_UNAVAILABLE);
      END_STATE();
    default:
      return false;
  }
}

/* ts_lex_modes: moved to App/Resources/Grammars/TreeSitterObjectiveC.grammar by Tools/pack-grammar.py */

/* ts_parse_table: moved to App/Resources/Grammars/TreeSitterObjectiveC.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table: moved to App/Resources/Grammars/TreeSitterObjectiveC.grammar by Tools/pack-grammar.py */

/* ts_small_parse_table_map: moved to App/Resources/Grammars/TreeSitterObjectiveC.grammar by Tools/pack-grammar.py */

/* ts_parse_actions: moved to App/Resources/Grammars/TreeSitterObjectiveC.grammar by Tools/pack-grammar.py */

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

static TSLanguage *eof_language;
static int eof_ok;
static void eof_fill(void) {
  const uint8_t *base = eof_grammar_tables("TreeSitterObjectiveC", 6);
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

TS_PUBLIC const TSLanguage *tree_sitter_objc(void) {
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
    .keyword_capture_token = sym_identifier,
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
