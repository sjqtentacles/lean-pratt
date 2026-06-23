// Lean compiler output
// Module: DemoMain
// Imports: public import Init public meta import Init public import Pratt.Defs public import Pratt.Spec public import Pratt.Proofs
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_List_replicateTR___redArg(lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_parse(lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Std_Format_joinSep___at___00Lean_Syntax_formatStxAux_spec__2(lean_object*, lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_tokenize(lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_parseTokens(lean_object*);
uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(lean_object*, lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_print(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00header_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00header_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00header_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00header_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_header___closed__0___boxed__const__1;
static lean_once_cell_t lp_lean_x2dpratt_header___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_header___closed__0;
static lean_once_cell_t lp_lean_x2dpratt_header___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_header___closed__1;
static const lean_string_object lp_lean_x2dpratt_header___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* lp_lean_x2dpratt_header___closed__2 = (const lean_object*)&lp_lean_x2dpratt_header___closed__2_value;
static lean_once_cell_t lp_lean_x2dpratt_header___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_header___closed__3;
static const lean_string_object lp_lean_x2dpratt_header___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\n  "};
static const lean_object* lp_lean_x2dpratt_header___closed__4 = (const lean_object*)&lp_lean_x2dpratt_header___closed__4_value;
static lean_once_cell_t lp_lean_x2dpratt_header___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_header___closed__5;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_header(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_header___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_showExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "  "};
static const lean_object* lp_lean_x2dpratt_showExpr___closed__0 = (const lean_object*)&lp_lean_x2dpratt_showExpr___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_showExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* lp_lean_x2dpratt_showExpr___closed__1 = (const lean_object*)&lp_lean_x2dpratt_showExpr___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_showExpr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "   ("};
static const lean_object* lp_lean_x2dpratt_showExpr___closed__2 = (const lean_object*)&lp_lean_x2dpratt_showExpr___closed__2_value;
static const lean_string_object lp_lean_x2dpratt_showExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_lean_x2dpratt_showExpr___closed__3 = (const lean_object*)&lp_lean_x2dpratt_showExpr___closed__3_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_showExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_showExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__1 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__2 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__2_value;
static const lean_ctor_object lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__2_value)}};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__3 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__3_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4_spec__5_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__0 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__1 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__2 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__2_value;
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__3 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__3_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__3_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__4 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__4_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__5 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__5_value;
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__6 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__6_value;
static lean_once_cell_t lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__7;
static lean_once_cell_t lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__8;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__2_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__9 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__9_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__6_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__10 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg(lean_object*);
static const lean_string_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__0_value;
static lean_once_cell_t lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__1;
static lean_once_cell_t lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__2;
static const lean_ctor_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__3_value;
static const lean_ctor_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_showExpr___closed__3_value)}};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__4_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "  FAIL "};
static const lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0 = (const lean_object*)&lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "  OK  "};
static const lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__1 = (const lean_object*)&lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "  parse "};
static const lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0 = (const lean_object*)&lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " = "};
static const lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__1 = (const lean_object*)&lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__1_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "lean-pratt: arithmetic expression parser/printer"};
static const lean_object* lp_lean_x2dpratt_main___closed__0 = (const lean_object*)&lp_lean_x2dpratt_main___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_lean_x2dpratt_main___closed__1 = (const lean_object*)&lp_lean_x2dpratt_main___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Grammar (fully parenthesized):"};
static const lean_object* lp_lean_x2dpratt_main___closed__2 = (const lean_object*)&lp_lean_x2dpratt_main___closed__2_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "  E ::= N | '(' E '+' E ')' | '(' E '*' E ')' | '(' '-' E ')'"};
static const lean_object* lp_lean_x2dpratt_main___closed__3 = (const lean_object*)&lp_lean_x2dpratt_main___closed__3_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Expression examples"};
static const lean_object* lp_lean_x2dpratt_main___closed__4 = (const lean_object*)&lp_lean_x2dpratt_main___closed__4_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* lp_lean_x2dpratt_main___closed__5 = (const lean_object*)&lp_lean_x2dpratt_main___closed__5_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__6 = (const lean_object*)&lp_lean_x2dpratt_main___closed__6_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__5_value),((lean_object*)&lp_lean_x2dpratt_main___closed__6_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__7 = (const lean_object*)&lp_lean_x2dpratt_main___closed__7_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* lp_lean_x2dpratt_main___closed__8 = (const lean_object*)&lp_lean_x2dpratt_main___closed__8_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__9 = (const lean_object*)&lp_lean_x2dpratt_main___closed__9_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__10 = (const lean_object*)&lp_lean_x2dpratt_main___closed__10_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__9_value),((lean_object*)&lp_lean_x2dpratt_main___closed__10_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__11 = (const lean_object*)&lp_lean_x2dpratt_main___closed__11_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__8_value),((lean_object*)&lp_lean_x2dpratt_main___closed__11_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__12 = (const lean_object*)&lp_lean_x2dpratt_main___closed__12_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mul"};
static const lean_object* lp_lean_x2dpratt_main___closed__13 = (const lean_object*)&lp_lean_x2dpratt_main___closed__13_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__14 = (const lean_object*)&lp_lean_x2dpratt_main___closed__14_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__15 = (const lean_object*)&lp_lean_x2dpratt_main___closed__15_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__14_value),((lean_object*)&lp_lean_x2dpratt_main___closed__15_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__16 = (const lean_object*)&lp_lean_x2dpratt_main___closed__16_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__13_value),((lean_object*)&lp_lean_x2dpratt_main___closed__16_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__17 = (const lean_object*)&lp_lean_x2dpratt_main___closed__17_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* lp_lean_x2dpratt_main___closed__18 = (const lean_object*)&lp_lean_x2dpratt_main___closed__18_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__19 = (const lean_object*)&lp_lean_x2dpratt_main___closed__19_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__19_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__20 = (const lean_object*)&lp_lean_x2dpratt_main___closed__20_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__18_value),((lean_object*)&lp_lean_x2dpratt_main___closed__20_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__21 = (const lean_object*)&lp_lean_x2dpratt_main___closed__21_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nested"};
static const lean_object* lp_lean_x2dpratt_main___closed__22 = (const lean_object*)&lp_lean_x2dpratt_main___closed__22_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__10_value),((lean_object*)&lp_lean_x2dpratt_main___closed__14_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__23 = (const lean_object*)&lp_lean_x2dpratt_main___closed__23_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__9_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__24 = (const lean_object*)&lp_lean_x2dpratt_main___closed__24_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__23_value),((lean_object*)&lp_lean_x2dpratt_main___closed__24_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__25 = (const lean_object*)&lp_lean_x2dpratt_main___closed__25_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__22_value),((lean_object*)&lp_lean_x2dpratt_main___closed__25_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__26 = (const lean_object*)&lp_lean_x2dpratt_main___closed__26_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "deep"};
static const lean_object* lp_lean_x2dpratt_main___closed__27 = (const lean_object*)&lp_lean_x2dpratt_main___closed__27_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__14_value),((lean_object*)&lp_lean_x2dpratt_main___closed__15_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__28 = (const lean_object*)&lp_lean_x2dpratt_main___closed__28_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__11_value),((lean_object*)&lp_lean_x2dpratt_main___closed__28_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__29 = (const lean_object*)&lp_lean_x2dpratt_main___closed__29_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__27_value),((lean_object*)&lp_lean_x2dpratt_main___closed__29_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__30 = (const lean_object*)&lp_lean_x2dpratt_main___closed__30_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__30_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__31 = (const lean_object*)&lp_lean_x2dpratt_main___closed__31_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__26_value),((lean_object*)&lp_lean_x2dpratt_main___closed__31_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__32 = (const lean_object*)&lp_lean_x2dpratt_main___closed__32_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__21_value),((lean_object*)&lp_lean_x2dpratt_main___closed__32_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__33 = (const lean_object*)&lp_lean_x2dpratt_main___closed__33_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__17_value),((lean_object*)&lp_lean_x2dpratt_main___closed__33_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__34 = (const lean_object*)&lp_lean_x2dpratt_main___closed__34_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__12_value),((lean_object*)&lp_lean_x2dpratt_main___closed__34_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__35 = (const lean_object*)&lp_lean_x2dpratt_main___closed__35_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__7_value),((lean_object*)&lp_lean_x2dpratt_main___closed__35_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__36 = (const lean_object*)&lp_lean_x2dpratt_main___closed__36_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "String parsing (lex then parse)"};
static const lean_object* lp_lean_x2dpratt_main___closed__37 = (const lean_object*)&lp_lean_x2dpratt_main___closed__37_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "42"};
static const lean_object* lp_lean_x2dpratt_main___closed__38 = (const lean_object*)&lp_lean_x2dpratt_main___closed__38_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "(1+2)"};
static const lean_object* lp_lean_x2dpratt_main___closed__39 = (const lean_object*)&lp_lean_x2dpratt_main___closed__39_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "(3*4)"};
static const lean_object* lp_lean_x2dpratt_main___closed__40 = (const lean_object*)&lp_lean_x2dpratt_main___closed__40_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "(-7)"};
static const lean_object* lp_lean_x2dpratt_main___closed__41 = (const lean_object*)&lp_lean_x2dpratt_main___closed__41_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "((2*3)+(-1))"};
static const lean_object* lp_lean_x2dpratt_main___closed__42 = (const lean_object*)&lp_lean_x2dpratt_main___closed__42_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "((1+2)*(3+4))"};
static const lean_object* lp_lean_x2dpratt_main___closed__43 = (const lean_object*)&lp_lean_x2dpratt_main___closed__43_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* lp_lean_x2dpratt_main___closed__44 = (const lean_object*)&lp_lean_x2dpratt_main___closed__44_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "(1+)"};
static const lean_object* lp_lean_x2dpratt_main___closed__45 = (const lean_object*)&lp_lean_x2dpratt_main___closed__45_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "(1"};
static const lean_object* lp_lean_x2dpratt_main___closed__46 = (const lean_object*)&lp_lean_x2dpratt_main___closed__46_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "(1+2+3)"};
static const lean_object* lp_lean_x2dpratt_main___closed__47 = (const lean_object*)&lp_lean_x2dpratt_main___closed__47_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__47_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__48 = (const lean_object*)&lp_lean_x2dpratt_main___closed__48_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__46_value),((lean_object*)&lp_lean_x2dpratt_main___closed__48_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__49 = (const lean_object*)&lp_lean_x2dpratt_main___closed__49_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__45_value),((lean_object*)&lp_lean_x2dpratt_main___closed__49_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__50 = (const lean_object*)&lp_lean_x2dpratt_main___closed__50_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__44_value),((lean_object*)&lp_lean_x2dpratt_main___closed__50_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__51 = (const lean_object*)&lp_lean_x2dpratt_main___closed__51_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__43_value),((lean_object*)&lp_lean_x2dpratt_main___closed__51_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__52 = (const lean_object*)&lp_lean_x2dpratt_main___closed__52_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__42_value),((lean_object*)&lp_lean_x2dpratt_main___closed__52_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__53 = (const lean_object*)&lp_lean_x2dpratt_main___closed__53_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__41_value),((lean_object*)&lp_lean_x2dpratt_main___closed__53_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__54 = (const lean_object*)&lp_lean_x2dpratt_main___closed__54_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__40_value),((lean_object*)&lp_lean_x2dpratt_main___closed__54_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__55 = (const lean_object*)&lp_lean_x2dpratt_main___closed__55_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__39_value),((lean_object*)&lp_lean_x2dpratt_main___closed__55_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__56 = (const lean_object*)&lp_lean_x2dpratt_main___closed__56_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__38_value),((lean_object*)&lp_lean_x2dpratt_main___closed__56_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__57 = (const lean_object*)&lp_lean_x2dpratt_main___closed__57_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Verified theorems (all sorry-free)"};
static const lean_object* lp_lean_x2dpratt_main___closed__58 = (const lean_object*)&lp_lean_x2dpratt_main___closed__58_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "  1. roundTrip (e : Expr) :"};
static const lean_object* lp_lean_x2dpratt_main___closed__59 = (const lean_object*)&lp_lean_x2dpratt_main___closed__59_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "       parseTokens (tokenize e) = some (e, [])"};
static const lean_object* lp_lean_x2dpratt_main___closed__60 = (const lean_object*)&lp_lean_x2dpratt_main___closed__60_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "  2. unambiguous_parseTokens :"};
static const lean_object* lp_lean_x2dpratt_main___closed__61 = (const lean_object*)&lp_lean_x2dpratt_main___closed__61_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 39, .m_data = "       parseTokens ts = some (e1, r1) →"};
static const lean_object* lp_lean_x2dpratt_main___closed__62 = (const lean_object*)&lp_lean_x2dpratt_main___closed__62_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 57, .m_data = "       parseTokens ts = some (e2, r2) → e1 = e2 ∧ r1 = r2"};
static const lean_object* lp_lean_x2dpratt_main___closed__63 = (const lean_object*)&lp_lean_x2dpratt_main___closed__63_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "  3. parse_tokenize_prefix (e : Expr) (rest) (f) (hf) :"};
static const lean_object* lp_lean_x2dpratt_main___closed__64 = (const lean_object*)&lp_lean_x2dpratt_main___closed__64_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "       parseExprFuel f (tokenize e ++ rest) = some (e, rest)"};
static const lean_object* lp_lean_x2dpratt_main___closed__65 = (const lean_object*)&lp_lean_x2dpratt_main___closed__65_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "Axiom check (should be only propext, funext, Classical.choice, Quot.sound):"};
static const lean_object* lp_lean_x2dpratt_main___closed__66 = (const lean_object*)&lp_lean_x2dpratt_main___closed__66_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "  #print axioms Pratt.Proofs.roundTrip"};
static const lean_object* lp_lean_x2dpratt_main___closed__67 = (const lean_object*)&lp_lean_x2dpratt_main___closed__67_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Token lists (tokenize)"};
static const lean_object* lp_lean_x2dpratt_main___closed__68 = (const lean_object*)&lp_lean_x2dpratt_main___closed__68_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Round-trip parse(tokenize(e)) = some (e, [])"};
static const lean_object* lp_lean_x2dpratt_main___closed__69 = (const lean_object*)&lp_lean_x2dpratt_main___closed__69_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "\n  All round-trips verified!"};
static const lean_object* lp_lean_x2dpratt_main___closed__70 = (const lean_object*)&lp_lean_x2dpratt_main___closed__70_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00header_spec__0_spec__0(lean_object* v_s_1_){
_start:
{
lean_object* v___x_3_; lean_object* v_putStr_4_; lean_object* v___x_5_; 
v___x_3_ = lean_get_stdout();
v_putStr_4_ = lean_ctor_get(v___x_3_, 4);
lean_inc_ref(v_putStr_4_);
lean_dec_ref(v___x_3_);
v___x_5_ = lean_apply_2(v_putStr_4_, v_s_1_, lean_box(0));
return v___x_5_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00header_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = lp_lean_x2dpratt_IO_print___at___00IO_println___at___00header_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00header_spec__0(lean_object* v_s_9_){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = 10;
v___x_12_ = lean_string_push(v_s_9_, v___x_11_);
v___x_13_ = lp_lean_x2dpratt_IO_print___at___00IO_println___at___00header_spec__0_spec__0(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00header_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v_s_14_);
return v_res_16_;
}
}
static lean_object* _init_lp_lean_x2dpratt_header___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_17_; lean_object* v___x_18_; 
v___x_17_ = 9472;
v___x_18_ = lean_box_uint32(v___x_17_);
return v___x_18_;
}
}
static lean_object* _init_lp_lean_x2dpratt_header___closed__0(void){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_19_ = lean_unsigned_to_nat(60u);
v___x_20_ = lp_lean_x2dpratt_header___closed__0___boxed__const__1;
v___x_21_ = l_List_replicateTR___redArg(v___x_19_, v___x_20_);
return v___x_21_;
}
}
static lean_object* _init_lp_lean_x2dpratt_header___closed__1(void){
_start:
{
lean_object* v___x_22_; lean_object* v_line_23_; 
v___x_22_ = lean_obj_once(&lp_lean_x2dpratt_header___closed__0, &lp_lean_x2dpratt_header___closed__0_once, _init_lp_lean_x2dpratt_header___closed__0);
v_line_23_ = lean_string_mk(v___x_22_);
return v_line_23_;
}
}
static lean_object* _init_lp_lean_x2dpratt_header___closed__3(void){
_start:
{
lean_object* v_line_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v_line_25_ = lean_obj_once(&lp_lean_x2dpratt_header___closed__1, &lp_lean_x2dpratt_header___closed__1_once, _init_lp_lean_x2dpratt_header___closed__1);
v___x_26_ = ((lean_object*)(lp_lean_x2dpratt_header___closed__2));
v___x_27_ = lean_string_append(v___x_26_, v_line_25_);
return v___x_27_;
}
}
static lean_object* _init_lp_lean_x2dpratt_header___closed__5(void){
_start:
{
lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_29_ = ((lean_object*)(lp_lean_x2dpratt_header___closed__4));
v___x_30_ = lean_obj_once(&lp_lean_x2dpratt_header___closed__3, &lp_lean_x2dpratt_header___closed__3_once, _init_lp_lean_x2dpratt_header___closed__3);
v___x_31_ = lean_string_append(v___x_30_, v___x_29_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_header(lean_object* v_title_32_){
_start:
{
lean_object* v_line_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v_line_34_ = lean_obj_once(&lp_lean_x2dpratt_header___closed__1, &lp_lean_x2dpratt_header___closed__1_once, _init_lp_lean_x2dpratt_header___closed__1);
v___x_35_ = ((lean_object*)(lp_lean_x2dpratt_header___closed__2));
v___x_36_ = lean_obj_once(&lp_lean_x2dpratt_header___closed__5, &lp_lean_x2dpratt_header___closed__5_once, _init_lp_lean_x2dpratt_header___closed__5);
v___x_37_ = lean_string_append(v___x_36_, v_title_32_);
v___x_38_ = lean_string_append(v___x_37_, v___x_35_);
v___x_39_ = lean_string_append(v___x_38_, v_line_34_);
v___x_40_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_header___boxed(lean_object* v_title_41_, lean_object* v_a_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = lp_lean_x2dpratt_header(v_title_41_);
lean_dec_ref(v_title_41_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_showExpr(lean_object* v_name_48_, lean_object* v_e_49_){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_51_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__0));
v___x_52_ = lean_string_append(v___x_51_, v_name_48_);
v___x_53_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__1));
v___x_54_ = lean_string_append(v___x_52_, v___x_53_);
lean_inc_ref(v_e_49_);
v___x_55_ = lp_lean_x2dpratt_Pratt_print(v_e_49_);
v___x_56_ = lean_string_append(v___x_54_, v___x_55_);
lean_dec_ref(v___x_55_);
v___x_57_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__2));
v___x_58_ = lean_string_append(v___x_56_, v___x_57_);
v___x_59_ = lean_unsigned_to_nat(0u);
v___x_60_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_e_49_, v___x_59_);
v___x_61_ = lean_unsigned_to_nat(120u);
v___x_62_ = l_Std_Format_pretty(v___x_60_, v___x_61_, v___x_59_, v___x_59_);
v___x_63_ = lean_string_append(v___x_58_, v___x_62_);
lean_dec_ref(v___x_62_);
v___x_64_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__3));
v___x_65_ = lean_string_append(v___x_63_, v___x_64_);
v___x_66_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_showExpr___boxed(lean_object* v_name_67_, lean_object* v_e_68_, lean_object* v_a_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = lp_lean_x2dpratt_showExpr(v_name_67_, v_e_68_);
lean_dec_ref(v_name_67_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1(lean_object* v_x_77_, lean_object* v_x_78_){
_start:
{
if (lean_obj_tag(v_x_77_) == 0)
{
lean_object* v___x_79_; 
v___x_79_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__1));
return v___x_79_;
}
else
{
lean_object* v_val_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v_val_80_ = lean_ctor_get(v_x_77_, 0);
lean_inc(v_val_80_);
lean_dec_ref_known(v_x_77_, 1);
v___x_81_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__3));
v___x_82_ = lean_unsigned_to_nat(1024u);
v___x_83_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_val_80_, v___x_82_);
v___x_84_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_81_);
lean_ctor_set(v___x_84_, 1, v___x_83_);
v___x_85_ = l_Repr_addAppParen(v___x_84_, v_x_78_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___boxed(lean_object* v_x_86_, lean_object* v_x_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__1(v_x_86_, v_x_87_);
lean_dec(v_x_87_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4___lam__0(lean_object* v___y_89_){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_90_ = lean_unsigned_to_nat(0u);
v___x_91_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v___y_89_, v___x_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4_spec__5_spec__9(lean_object* v_x_92_, lean_object* v_x_93_, lean_object* v_x_94_){
_start:
{
if (lean_obj_tag(v_x_94_) == 0)
{
lean_dec(v_x_92_);
return v_x_93_;
}
else
{
lean_object* v_head_95_; lean_object* v_tail_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_107_; 
v_head_95_ = lean_ctor_get(v_x_94_, 0);
v_tail_96_ = lean_ctor_get(v_x_94_, 1);
v_isSharedCheck_107_ = !lean_is_exclusive(v_x_94_);
if (v_isSharedCheck_107_ == 0)
{
v___x_98_ = v_x_94_;
v_isShared_99_ = v_isSharedCheck_107_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_tail_96_);
lean_inc(v_head_95_);
lean_dec(v_x_94_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_107_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_101_; 
lean_inc(v_x_92_);
if (v_isShared_99_ == 0)
{
lean_ctor_set_tag(v___x_98_, 5);
lean_ctor_set(v___x_98_, 1, v_x_92_);
lean_ctor_set(v___x_98_, 0, v_x_93_);
v___x_101_ = v___x_98_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v_x_93_);
lean_ctor_set(v_reuseFailAlloc_106_, 1, v_x_92_);
v___x_101_ = v_reuseFailAlloc_106_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_102_ = lean_unsigned_to_nat(0u);
v___x_103_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v_head_95_, v___x_102_);
v___x_104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_104_, 0, v___x_101_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v_x_93_ = v___x_104_;
v_x_94_ = v_tail_96_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4_spec__5(lean_object* v_x_108_, lean_object* v_x_109_, lean_object* v_x_110_){
_start:
{
if (lean_obj_tag(v_x_110_) == 0)
{
lean_dec(v_x_108_);
return v_x_109_;
}
else
{
lean_object* v_head_111_; lean_object* v_tail_112_; lean_object* v___x_114_; uint8_t v_isShared_115_; uint8_t v_isSharedCheck_123_; 
v_head_111_ = lean_ctor_get(v_x_110_, 0);
v_tail_112_ = lean_ctor_get(v_x_110_, 1);
v_isSharedCheck_123_ = !lean_is_exclusive(v_x_110_);
if (v_isSharedCheck_123_ == 0)
{
v___x_114_ = v_x_110_;
v_isShared_115_ = v_isSharedCheck_123_;
goto v_resetjp_113_;
}
else
{
lean_inc(v_tail_112_);
lean_inc(v_head_111_);
lean_dec(v_x_110_);
v___x_114_ = lean_box(0);
v_isShared_115_ = v_isSharedCheck_123_;
goto v_resetjp_113_;
}
v_resetjp_113_:
{
lean_object* v___x_117_; 
lean_inc(v_x_108_);
if (v_isShared_115_ == 0)
{
lean_ctor_set_tag(v___x_114_, 5);
lean_ctor_set(v___x_114_, 1, v_x_108_);
lean_ctor_set(v___x_114_, 0, v_x_109_);
v___x_117_ = v___x_114_;
goto v_reusejp_116_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_x_109_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_x_108_);
v___x_117_ = v_reuseFailAlloc_122_;
goto v_reusejp_116_;
}
v_reusejp_116_:
{
lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_118_ = lean_unsigned_to_nat(0u);
v___x_119_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v_head_111_, v___x_118_);
v___x_120_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_120_, 0, v___x_117_);
lean_ctor_set(v___x_120_, 1, v___x_119_);
v___x_121_ = lp_lean_x2dpratt_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4_spec__5_spec__9(v_x_108_, v___x_120_, v_tail_112_);
return v___x_121_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4(lean_object* v_x_124_, lean_object* v_x_125_){
_start:
{
if (lean_obj_tag(v_x_124_) == 0)
{
lean_object* v___x_126_; 
lean_dec(v_x_125_);
v___x_126_ = lean_box(0);
return v___x_126_;
}
else
{
lean_object* v_tail_127_; 
v_tail_127_ = lean_ctor_get(v_x_124_, 1);
if (lean_obj_tag(v_tail_127_) == 0)
{
lean_object* v_head_128_; lean_object* v___x_129_; 
lean_dec(v_x_125_);
v_head_128_ = lean_ctor_get(v_x_124_, 0);
lean_inc(v_head_128_);
lean_dec_ref_known(v_x_124_, 2);
v___x_129_ = lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4___lam__0(v_head_128_);
return v___x_129_;
}
else
{
lean_object* v_head_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
lean_inc(v_tail_127_);
v_head_130_ = lean_ctor_get(v_x_124_, 0);
lean_inc(v_head_130_);
lean_dec_ref_known(v_x_124_, 2);
v___x_131_ = lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4___lam__0(v_head_130_);
v___x_132_ = lp_lean_x2dpratt_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4_spec__5(v_x_125_, v___x_131_, v_tail_127_);
return v___x_132_;
}
}
}
}
static lean_object* _init_lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__7(void){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__2));
v___x_145_ = lean_string_length(v___x_144_);
return v___x_145_;
}
}
static lean_object* _init_lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__8(void){
_start:
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = lean_obj_once(&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__7, &lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__7_once, _init_lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__7);
v___x_147_ = lean_nat_to_int(v___x_146_);
return v___x_147_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg(lean_object* v_a_152_){
_start:
{
if (lean_obj_tag(v_a_152_) == 0)
{
lean_object* v___x_153_; 
v___x_153_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__1));
return v___x_153_;
}
else
{
lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; lean_object* v___x_163_; 
v___x_154_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__5));
v___x_155_ = lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__3_spec__4(v_a_152_, v___x_154_);
v___x_156_ = lean_obj_once(&lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__8, &lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__8_once, _init_lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__8);
v___x_157_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__9));
v___x_158_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_158_, 0, v___x_157_);
lean_ctor_set(v___x_158_, 1, v___x_155_);
v___x_159_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__10));
v___x_160_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_158_);
lean_ctor_set(v___x_160_, 1, v___x_159_);
v___x_161_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_161_, 0, v___x_156_);
lean_ctor_set(v___x_161_, 1, v___x_160_);
v___x_162_ = 0;
v___x_163_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_163_, 0, v___x_161_);
lean_ctor_set_uint8(v___x_163_, sizeof(void*)*1, v___x_162_);
return v___x_163_;
}
}
}
static lean_object* _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__1(void){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_165_ = ((lean_object*)(lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__0));
v___x_166_ = lean_string_length(v___x_165_);
return v___x_166_;
}
}
static lean_object* _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_obj_once(&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__1, &lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__1_once, _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__1);
v___x_168_ = lean_nat_to_int(v___x_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg(lean_object* v_x_173_){
_start:
{
lean_object* v_fst_174_; lean_object* v_snd_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_198_; 
v_fst_174_ = lean_ctor_get(v_x_173_, 0);
v_snd_175_ = lean_ctor_get(v_x_173_, 1);
v_isSharedCheck_198_ = !lean_is_exclusive(v_x_173_);
if (v_isSharedCheck_198_ == 0)
{
v___x_177_ = v_x_173_;
v_isShared_178_ = v_isSharedCheck_198_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_snd_175_);
lean_inc(v_fst_174_);
lean_dec(v_x_173_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_198_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_183_; 
v___x_179_ = lean_unsigned_to_nat(0u);
v___x_180_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_fst_174_, v___x_179_);
v___x_181_ = lean_box(0);
if (v_isShared_178_ == 0)
{
lean_ctor_set_tag(v___x_177_, 1);
lean_ctor_set(v___x_177_, 1, v___x_181_);
lean_ctor_set(v___x_177_, 0, v___x_180_);
v___x_183_ = v___x_177_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v___x_180_);
lean_ctor_set(v_reuseFailAlloc_197_, 1, v___x_181_);
v___x_183_ = v_reuseFailAlloc_197_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; uint8_t v___x_195_; lean_object* v___x_196_; 
v___x_184_ = lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg(v_snd_175_);
v___x_185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_185_, 0, v___x_184_);
lean_ctor_set(v___x_185_, 1, v___x_183_);
v___x_186_ = l_List_reverse___redArg(v___x_185_);
v___x_187_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg___closed__5));
v___x_188_ = l_Std_Format_joinSep___at___00Lean_Syntax_formatStxAux_spec__2(v___x_186_, v___x_187_);
v___x_189_ = lean_obj_once(&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__2, &lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__2_once, _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__2);
v___x_190_ = ((lean_object*)(lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__3));
v___x_191_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_191_, 0, v___x_190_);
lean_ctor_set(v___x_191_, 1, v___x_188_);
v___x_192_ = ((lean_object*)(lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg___closed__4));
v___x_193_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_193_, 0, v___x_191_);
lean_ctor_set(v___x_193_, 1, v___x_192_);
v___x_194_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_189_);
lean_ctor_set(v___x_194_, 1, v___x_193_);
v___x_195_ = 0;
v___x_196_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_196_, 0, v___x_194_);
lean_ctor_set_uint8(v___x_196_, sizeof(void*)*1, v___x_195_);
return v___x_196_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0(lean_object* v_x_199_, lean_object* v_x_200_){
_start:
{
if (lean_obj_tag(v_x_199_) == 0)
{
lean_object* v___x_201_; 
v___x_201_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__1));
return v___x_201_;
}
else
{
lean_object* v_val_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v_val_202_ = lean_ctor_get(v_x_199_, 0);
lean_inc(v_val_202_);
lean_dec_ref_known(v_x_199_, 1);
v___x_203_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__1___closed__3));
v___x_204_ = lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg(v_val_202_);
v___x_205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_205_, 0, v___x_203_);
lean_ctor_set(v___x_205_, 1, v___x_204_);
v___x_206_ = l_Repr_addAppParen(v___x_205_, v_x_200_);
return v___x_206_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___boxed(lean_object* v_x_207_, lean_object* v_x_208_){
_start:
{
lean_object* v_res_209_; 
v_res_209_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__0(v_x_207_, v_x_208_);
lean_dec(v_x_208_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg(lean_object* v_as_x27_212_, uint8_t v_b_213_){
_start:
{
if (lean_obj_tag(v_as_x27_212_) == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_215_ = lean_box(v_b_213_);
v___x_216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_216_, 0, v___x_215_);
return v___x_216_;
}
else
{
lean_object* v_head_217_; lean_object* v_tail_218_; lean_object* v_fst_219_; lean_object* v_snd_220_; lean_object* v_r_222_; lean_object* v___x_243_; lean_object* v___x_244_; 
v_head_217_ = lean_ctor_get(v_as_x27_212_, 0);
v_tail_218_ = lean_ctor_get(v_as_x27_212_, 1);
v_fst_219_ = lean_ctor_get(v_head_217_, 0);
v_snd_220_ = lean_ctor_get(v_head_217_, 1);
lean_inc(v_snd_220_);
v___x_243_ = lp_lean_x2dpratt_Pratt_tokenize(v_snd_220_);
v___x_244_ = lp_lean_x2dpratt_Pratt_parseTokens(v___x_243_);
if (lean_obj_tag(v___x_244_) == 1)
{
lean_object* v_val_245_; lean_object* v_snd_246_; 
v_val_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_val_245_);
v_snd_246_ = lean_ctor_get(v_val_245_, 1);
if (lean_obj_tag(v_snd_246_) == 0)
{
lean_object* v_fst_247_; uint8_t v___x_248_; 
lean_dec_ref_known(v___x_244_, 1);
v_fst_247_ = lean_ctor_get(v_val_245_, 0);
lean_inc(v_fst_247_);
lean_dec(v_val_245_);
v___x_248_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(v_snd_220_, v_fst_247_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_249_ = ((lean_object*)(lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0));
v___x_250_ = lean_string_append(v___x_249_, v_fst_219_);
v___x_251_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__1));
v___x_252_ = lean_string_append(v___x_250_, v___x_251_);
v___x_253_ = lean_unsigned_to_nat(0u);
v___x_254_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_fst_247_, v___x_253_);
v___x_255_ = lean_unsigned_to_nat(120u);
v___x_256_ = l_Std_Format_pretty(v___x_254_, v___x_255_, v___x_253_, v___x_253_);
v___x_257_ = lean_string_append(v___x_252_, v___x_256_);
lean_dec_ref(v___x_256_);
v___x_258_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_257_);
if (lean_obj_tag(v___x_258_) == 0)
{
lean_dec_ref_known(v___x_258_, 1);
v_as_x27_212_ = v_tail_218_;
v_b_213_ = v___x_248_;
goto _start;
}
else
{
lean_object* v_a_260_; lean_object* v___x_262_; uint8_t v_isShared_263_; uint8_t v_isSharedCheck_267_; 
v_a_260_ = lean_ctor_get(v___x_258_, 0);
v_isSharedCheck_267_ = !lean_is_exclusive(v___x_258_);
if (v_isSharedCheck_267_ == 0)
{
v___x_262_ = v___x_258_;
v_isShared_263_ = v_isSharedCheck_267_;
goto v_resetjp_261_;
}
else
{
lean_inc(v_a_260_);
lean_dec(v___x_258_);
v___x_262_ = lean_box(0);
v_isShared_263_ = v_isSharedCheck_267_;
goto v_resetjp_261_;
}
v_resetjp_261_:
{
lean_object* v___x_265_; 
if (v_isShared_263_ == 0)
{
v___x_265_ = v___x_262_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_a_260_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
}
}
else
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec(v_fst_247_);
v___x_268_ = ((lean_object*)(lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__1));
v___x_269_ = lean_string_append(v___x_268_, v_fst_219_);
v___x_270_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_269_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_dec_ref_known(v___x_270_, 1);
v_as_x27_212_ = v_tail_218_;
goto _start;
}
else
{
lean_object* v_a_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_279_; 
v_a_272_ = lean_ctor_get(v___x_270_, 0);
v_isSharedCheck_279_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_279_ == 0)
{
v___x_274_ = v___x_270_;
v_isShared_275_ = v_isSharedCheck_279_;
goto v_resetjp_273_;
}
else
{
lean_inc(v_a_272_);
lean_dec(v___x_270_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_279_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v___x_277_; 
if (v_isShared_275_ == 0)
{
v___x_277_ = v___x_274_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_278_; 
v_reuseFailAlloc_278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_278_, 0, v_a_272_);
v___x_277_ = v_reuseFailAlloc_278_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
return v___x_277_;
}
}
}
}
}
else
{
lean_dec(v_val_245_);
v_r_222_ = v___x_244_;
goto v___jp_221_;
}
}
else
{
v_r_222_ = v___x_244_;
goto v___jp_221_;
}
v___jp_221_:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_223_ = ((lean_object*)(lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___closed__0));
v___x_224_ = lean_string_append(v___x_223_, v_fst_219_);
v___x_225_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__1));
v___x_226_ = lean_string_append(v___x_224_, v___x_225_);
v___x_227_ = lean_unsigned_to_nat(0u);
v___x_228_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__0(v_r_222_, v___x_227_);
v___x_229_ = lean_unsigned_to_nat(120u);
v___x_230_ = l_Std_Format_pretty(v___x_228_, v___x_229_, v___x_227_, v___x_227_);
v___x_231_ = lean_string_append(v___x_226_, v___x_230_);
lean_dec_ref(v___x_230_);
v___x_232_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
uint8_t v___x_233_; 
lean_dec_ref_known(v___x_232_, 1);
v___x_233_ = 0;
v_as_x27_212_ = v_tail_218_;
v_b_213_ = v___x_233_;
goto _start;
}
else
{
lean_object* v_a_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_242_; 
v_a_235_ = lean_ctor_get(v___x_232_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v___x_232_);
if (v_isSharedCheck_242_ == 0)
{
v___x_237_ = v___x_232_;
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_a_235_);
lean_dec(v___x_232_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_242_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v___x_240_; 
if (v_isShared_238_ == 0)
{
v___x_240_ = v___x_237_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_a_235_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg___boxed(lean_object* v_as_x27_280_, lean_object* v_b_281_, lean_object* v___y_282_){
_start:
{
uint8_t v_b_boxed_283_; lean_object* v_res_284_; 
v_b_boxed_283_ = lean_unbox(v_b_281_);
v_res_284_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg(v_as_x27_280_, v_b_boxed_283_);
lean_dec(v_as_x27_280_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg(lean_object* v_as_x27_285_, lean_object* v_b_286_){
_start:
{
if (lean_obj_tag(v_as_x27_285_) == 0)
{
lean_object* v___x_288_; 
v___x_288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_288_, 0, v_b_286_);
return v___x_288_;
}
else
{
lean_object* v_head_289_; lean_object* v_tail_290_; lean_object* v_fst_291_; lean_object* v_snd_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v_head_289_ = lean_ctor_get(v_as_x27_285_, 0);
v_tail_290_ = lean_ctor_get(v_as_x27_285_, 1);
v_fst_291_ = lean_ctor_get(v_head_289_, 0);
v_snd_292_ = lean_ctor_get(v_head_289_, 1);
v___x_293_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__0));
v___x_294_ = lean_string_append(v___x_293_, v_fst_291_);
v___x_295_ = ((lean_object*)(lp_lean_x2dpratt_showExpr___closed__1));
v___x_296_ = lean_string_append(v___x_294_, v___x_295_);
lean_inc(v_snd_292_);
v___x_297_ = lp_lean_x2dpratt_Pratt_tokenize(v_snd_292_);
v___x_298_ = lean_unsigned_to_nat(0u);
v___x_299_ = lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg(v___x_297_);
v___x_300_ = lean_unsigned_to_nat(120u);
v___x_301_ = l_Std_Format_pretty(v___x_299_, v___x_300_, v___x_298_, v___x_298_);
v___x_302_ = lean_string_append(v___x_296_, v___x_301_);
lean_dec_ref(v___x_301_);
v___x_303_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_302_);
if (lean_obj_tag(v___x_303_) == 0)
{
lean_object* v___x_304_; 
lean_dec_ref_known(v___x_303_, 1);
v___x_304_ = lean_box(0);
v_as_x27_285_ = v_tail_290_;
v_b_286_ = v___x_304_;
goto _start;
}
else
{
return v___x_303_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg___boxed(lean_object* v_as_x27_306_, lean_object* v_b_307_, lean_object* v___y_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg(v_as_x27_306_, v_b_307_);
lean_dec(v_as_x27_306_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg(lean_object* v_as_x27_312_, lean_object* v_b_313_){
_start:
{
if (lean_obj_tag(v_as_x27_312_) == 0)
{
lean_object* v___x_315_; 
v___x_315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_315_, 0, v_b_313_);
return v___x_315_;
}
else
{
lean_object* v_head_316_; lean_object* v_tail_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v_head_316_ = lean_ctor_get(v_as_x27_312_, 0);
v_tail_317_ = lean_ctor_get(v_as_x27_312_, 1);
v___x_318_ = ((lean_object*)(lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__0));
lean_inc_n(v_head_316_, 2);
v___x_319_ = l_String_quote(v_head_316_);
v___x_320_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
v___x_321_ = lean_unsigned_to_nat(120u);
v___x_322_ = lean_unsigned_to_nat(0u);
v___x_323_ = l_Std_Format_pretty(v___x_320_, v___x_321_, v___x_322_, v___x_322_);
v___x_324_ = lean_string_append(v___x_318_, v___x_323_);
lean_dec_ref(v___x_323_);
v___x_325_ = ((lean_object*)(lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___closed__1));
v___x_326_ = lean_string_append(v___x_324_, v___x_325_);
v___x_327_ = lp_lean_x2dpratt_Pratt_parse(v_head_316_);
v___x_328_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__1(v___x_327_, v___x_322_);
v___x_329_ = l_Std_Format_pretty(v___x_328_, v___x_321_, v___x_322_, v___x_322_);
v___x_330_ = lean_string_append(v___x_326_, v___x_329_);
lean_dec_ref(v___x_329_);
v___x_331_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_330_);
if (lean_obj_tag(v___x_331_) == 0)
{
lean_object* v___x_332_; 
lean_dec_ref_known(v___x_331_, 1);
v___x_332_ = lean_box(0);
v_as_x27_312_ = v_tail_317_;
v_b_313_ = v___x_332_;
goto _start;
}
else
{
return v___x_331_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg___boxed(lean_object* v_as_x27_334_, lean_object* v_b_335_, lean_object* v___y_336_){
_start:
{
lean_object* v_res_337_; 
v_res_337_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg(v_as_x27_334_, v_b_335_);
lean_dec(v_as_x27_334_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg(lean_object* v_as_x27_338_, lean_object* v_b_339_){
_start:
{
if (lean_obj_tag(v_as_x27_338_) == 0)
{
lean_object* v___x_341_; 
v___x_341_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_341_, 0, v_b_339_);
return v___x_341_;
}
else
{
lean_object* v_head_342_; lean_object* v_tail_343_; lean_object* v_fst_344_; lean_object* v_snd_345_; lean_object* v___x_346_; 
v_head_342_ = lean_ctor_get(v_as_x27_338_, 0);
v_tail_343_ = lean_ctor_get(v_as_x27_338_, 1);
v_fst_344_ = lean_ctor_get(v_head_342_, 0);
v_snd_345_ = lean_ctor_get(v_head_342_, 1);
lean_inc(v_snd_345_);
v___x_346_ = lp_lean_x2dpratt_showExpr(v_fst_344_, v_snd_345_);
if (lean_obj_tag(v___x_346_) == 0)
{
lean_object* v___x_347_; 
lean_dec_ref_known(v___x_346_, 1);
v___x_347_ = lean_box(0);
v_as_x27_338_ = v_tail_343_;
v_b_339_ = v___x_347_;
goto _start;
}
else
{
return v___x_346_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg___boxed(lean_object* v_as_x27_349_, lean_object* v_b_350_, lean_object* v___y_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg(v_as_x27_349_, v_b_350_);
lean_dec(v_as_x27_349_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_489_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__0));
v___x_490_ = lp_lean_x2dpratt_header(v___x_489_);
if (lean_obj_tag(v___x_490_) == 0)
{
lean_object* v___x_491_; lean_object* v___x_492_; 
lean_dec_ref_known(v___x_490_, 1);
v___x_491_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__1));
v___x_492_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_491_);
if (lean_obj_tag(v___x_492_) == 0)
{
lean_object* v___x_493_; lean_object* v___x_494_; 
lean_dec_ref_known(v___x_492_, 1);
v___x_493_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__2));
v___x_494_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_493_);
if (lean_obj_tag(v___x_494_) == 0)
{
lean_object* v___x_495_; lean_object* v___x_496_; 
lean_dec_ref_known(v___x_494_, 1);
v___x_495_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__3));
v___x_496_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_495_);
if (lean_obj_tag(v___x_496_) == 0)
{
lean_object* v___x_497_; lean_object* v___x_498_; 
lean_dec_ref_known(v___x_496_, 1);
v___x_497_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__4));
v___x_498_ = lp_lean_x2dpratt_header(v___x_497_);
if (lean_obj_tag(v___x_498_) == 0)
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_527_; 
lean_dec_ref_known(v___x_498_, 1);
v___x_499_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__36));
v___x_500_ = lean_box(0);
v___x_527_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg(v___x_499_, v___x_500_);
if (lean_obj_tag(v___x_527_) == 0)
{
lean_object* v___x_528_; lean_object* v___x_529_; 
lean_dec_ref_known(v___x_527_, 1);
v___x_528_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__68));
v___x_529_ = lp_lean_x2dpratt_header(v___x_528_);
if (lean_obj_tag(v___x_529_) == 0)
{
lean_object* v___x_530_; 
lean_dec_ref_known(v___x_529_, 1);
v___x_530_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg(v___x_499_, v___x_500_);
if (lean_obj_tag(v___x_530_) == 0)
{
lean_object* v___x_531_; lean_object* v___x_532_; 
lean_dec_ref_known(v___x_530_, 1);
v___x_531_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__69));
v___x_532_ = lp_lean_x2dpratt_header(v___x_531_);
if (lean_obj_tag(v___x_532_) == 0)
{
uint8_t v___x_533_; lean_object* v___x_534_; 
lean_dec_ref_known(v___x_532_, 1);
v___x_533_ = 1;
v___x_534_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg(v___x_499_, v___x_533_);
if (lean_obj_tag(v___x_534_) == 0)
{
lean_object* v_a_535_; uint8_t v___x_536_; 
v_a_535_ = lean_ctor_get(v___x_534_, 0);
lean_inc(v_a_535_);
lean_dec_ref_known(v___x_534_, 1);
v___x_536_ = lean_unbox(v_a_535_);
lean_dec(v_a_535_);
if (v___x_536_ == 0)
{
goto v___jp_501_;
}
else
{
lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_537_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__70));
v___x_538_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_537_);
if (lean_obj_tag(v___x_538_) == 0)
{
lean_dec_ref_known(v___x_538_, 1);
goto v___jp_501_;
}
else
{
return v___x_538_;
}
}
}
else
{
lean_object* v_a_539_; lean_object* v___x_541_; uint8_t v_isShared_542_; uint8_t v_isSharedCheck_546_; 
v_a_539_ = lean_ctor_get(v___x_534_, 0);
v_isSharedCheck_546_ = !lean_is_exclusive(v___x_534_);
if (v_isSharedCheck_546_ == 0)
{
v___x_541_ = v___x_534_;
v_isShared_542_ = v_isSharedCheck_546_;
goto v_resetjp_540_;
}
else
{
lean_inc(v_a_539_);
lean_dec(v___x_534_);
v___x_541_ = lean_box(0);
v_isShared_542_ = v_isSharedCheck_546_;
goto v_resetjp_540_;
}
v_resetjp_540_:
{
lean_object* v___x_544_; 
if (v_isShared_542_ == 0)
{
v___x_544_ = v___x_541_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v_a_539_);
v___x_544_ = v_reuseFailAlloc_545_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
return v___x_544_;
}
}
}
}
else
{
return v___x_532_;
}
}
else
{
return v___x_530_;
}
}
else
{
return v___x_529_;
}
}
else
{
return v___x_527_;
}
v___jp_501_:
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__37));
v___x_503_ = lp_lean_x2dpratt_header(v___x_502_);
if (lean_obj_tag(v___x_503_) == 0)
{
lean_object* v___x_504_; lean_object* v___x_505_; 
lean_dec_ref_known(v___x_503_, 1);
v___x_504_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__57));
v___x_505_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg(v___x_504_, v___x_500_);
if (lean_obj_tag(v___x_505_) == 0)
{
lean_object* v___x_506_; lean_object* v___x_507_; 
lean_dec_ref_known(v___x_505_, 1);
v___x_506_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__58));
v___x_507_ = lp_lean_x2dpratt_header(v___x_506_);
if (lean_obj_tag(v___x_507_) == 0)
{
lean_object* v___x_508_; lean_object* v___x_509_; 
lean_dec_ref_known(v___x_507_, 1);
v___x_508_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__59));
v___x_509_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_508_);
if (lean_obj_tag(v___x_509_) == 0)
{
lean_object* v___x_510_; lean_object* v___x_511_; 
lean_dec_ref_known(v___x_509_, 1);
v___x_510_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__60));
v___x_511_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_510_);
if (lean_obj_tag(v___x_511_) == 0)
{
lean_object* v___x_512_; lean_object* v___x_513_; 
lean_dec_ref_known(v___x_511_, 1);
v___x_512_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__61));
v___x_513_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_512_);
if (lean_obj_tag(v___x_513_) == 0)
{
lean_object* v___x_514_; lean_object* v___x_515_; 
lean_dec_ref_known(v___x_513_, 1);
v___x_514_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__62));
v___x_515_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_514_);
if (lean_obj_tag(v___x_515_) == 0)
{
lean_object* v___x_516_; lean_object* v___x_517_; 
lean_dec_ref_known(v___x_515_, 1);
v___x_516_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__63));
v___x_517_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_516_);
if (lean_obj_tag(v___x_517_) == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; 
lean_dec_ref_known(v___x_517_, 1);
v___x_518_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__64));
v___x_519_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_518_);
if (lean_obj_tag(v___x_519_) == 0)
{
lean_object* v___x_520_; lean_object* v___x_521_; 
lean_dec_ref_known(v___x_519_, 1);
v___x_520_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__65));
v___x_521_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_520_);
if (lean_obj_tag(v___x_521_) == 0)
{
lean_object* v___x_522_; 
lean_dec_ref_known(v___x_521_, 1);
v___x_522_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_491_);
if (lean_obj_tag(v___x_522_) == 0)
{
lean_object* v___x_523_; lean_object* v___x_524_; 
lean_dec_ref_known(v___x_522_, 1);
v___x_523_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__66));
v___x_524_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_523_);
if (lean_obj_tag(v___x_524_) == 0)
{
lean_object* v___x_525_; lean_object* v___x_526_; 
lean_dec_ref_known(v___x_524_, 1);
v___x_525_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__67));
v___x_526_ = lp_lean_x2dpratt_IO_println___at___00header_spec__0(v___x_525_);
return v___x_526_;
}
else
{
return v___x_524_;
}
}
else
{
return v___x_522_;
}
}
else
{
return v___x_521_;
}
}
else
{
return v___x_519_;
}
}
else
{
return v___x_517_;
}
}
else
{
return v___x_515_;
}
}
else
{
return v___x_513_;
}
}
else
{
return v___x_511_;
}
}
else
{
return v___x_509_;
}
}
else
{
return v___x_507_;
}
}
else
{
return v___x_505_;
}
}
else
{
return v___x_503_;
}
}
}
else
{
return v___x_498_;
}
}
else
{
return v___x_496_;
}
}
else
{
return v___x_494_;
}
}
else
{
return v___x_492_;
}
}
else
{
return v___x_490_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___boxed(lean_object* v_a_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = _lean_main();
return v_res_548_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2(lean_object* v_as_549_, lean_object* v_as_x27_550_, lean_object* v_b_551_, lean_object* v_a_552_){
_start:
{
lean_object* v___x_554_; 
v___x_554_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___redArg(v_as_x27_550_, v_b_551_);
return v___x_554_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2___boxed(lean_object* v_as_555_, lean_object* v_as_x27_556_, lean_object* v_b_557_, lean_object* v_a_558_, lean_object* v___y_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__2(v_as_555_, v_as_x27_556_, v_b_557_, v_a_558_);
lean_dec(v_as_x27_556_);
lean_dec(v_as_555_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3(lean_object* v_a_561_, lean_object* v_n_562_){
_start:
{
lean_object* v___x_563_; 
v___x_563_ = lp_lean_x2dpratt_List_repr___at___00main_spec__3___redArg(v_a_561_);
return v___x_563_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__3___boxed(lean_object* v_a_564_, lean_object* v_n_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = lp_lean_x2dpratt_List_repr___at___00main_spec__3(v_a_564_, v_n_565_);
lean_dec(v_n_565_);
return v_res_566_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4(lean_object* v_as_567_, lean_object* v_as_x27_568_, lean_object* v_b_569_, lean_object* v_a_570_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___redArg(v_as_x27_568_, v_b_569_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4___boxed(lean_object* v_as_573_, lean_object* v_as_x27_574_, lean_object* v_b_575_, lean_object* v_a_576_, lean_object* v___y_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__4(v_as_573_, v_as_x27_574_, v_b_575_, v_a_576_);
lean_dec(v_as_x27_574_);
lean_dec(v_as_573_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5(lean_object* v_as_579_, lean_object* v_as_x27_580_, lean_object* v_b_581_, lean_object* v_a_582_){
_start:
{
lean_object* v___x_584_; 
v___x_584_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___redArg(v_as_x27_580_, v_b_581_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5___boxed(lean_object* v_as_585_, lean_object* v_as_x27_586_, lean_object* v_b_587_, lean_object* v_a_588_, lean_object* v___y_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__5(v_as_585_, v_as_x27_586_, v_b_587_, v_a_588_);
lean_dec(v_as_x27_586_);
lean_dec(v_as_585_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6(lean_object* v_as_591_, lean_object* v_as_x27_592_, uint8_t v_b_593_, lean_object* v_a_594_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___redArg(v_as_x27_592_, v_b_593_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6___boxed(lean_object* v_as_597_, lean_object* v_as_x27_598_, lean_object* v_b_599_, lean_object* v_a_600_, lean_object* v___y_601_){
_start:
{
uint8_t v_b_boxed_602_; lean_object* v_res_603_; 
v_b_boxed_602_ = lean_unbox(v_b_599_);
v_res_603_ = lp_lean_x2dpratt_List_forIn_x27_loop___at___00main_spec__6(v_as_597_, v_as_x27_598_, v_b_boxed_602_, v_a_600_);
lean_dec(v_as_x27_598_);
lean_dec(v_as_597_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0(lean_object* v_x_604_, lean_object* v_x_605_){
_start:
{
lean_object* v___x_606_; 
v___x_606_ = lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___redArg(v_x_604_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0___boxed(lean_object* v_x_607_, lean_object* v_x_608_){
_start:
{
lean_object* v_res_609_; 
v_res_609_ = lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__0_spec__0(v_x_607_, v_x_608_);
lean_dec(v_x_608_);
return v_res_609_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Spec(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dpratt_DemoMain(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dpratt_Pratt_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dpratt_Pratt_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dpratt_Pratt_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_lean_x2dpratt_header___closed__0___boxed__const__1 = _init_lp_lean_x2dpratt_header___closed__0___boxed__const__1();
lean_mark_persistent(lp_lean_x2dpratt_header___closed__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
void lean_initialize_runtime_module();
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  lean_initialize_runtime_module();
  res = initialize_lean_x2dpratt_DemoMain(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
