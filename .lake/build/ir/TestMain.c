// Lean compiler output
// Module: TestMain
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
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr(lean_object*, lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Std_Format_joinSep___at___00Lean_Syntax_formatStxAux_spec__2(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lp_lean_x2dpratt_Pratt_tokenize(lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_parseTokens(lean_object*);
uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_print(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lp_lean_x2dpratt_Pratt_parse(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_checkEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "FAIL  "};
static const lean_object* lp_lean_x2dpratt_checkEq___closed__0 = (const lean_object*)&lp_lean_x2dpratt_checkEq___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_checkEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ": got "};
static const lean_object* lp_lean_x2dpratt_checkEq___closed__1 = (const lean_object*)&lp_lean_x2dpratt_checkEq___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_checkEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", expected "};
static const lean_object* lp_lean_x2dpratt_checkEq___closed__2 = (const lean_object*)&lp_lean_x2dpratt_checkEq___closed__2_value;
static const lean_string_object lp_lean_x2dpratt_checkEq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "test failed: "};
static const lean_object* lp_lean_x2dpratt_checkEq___closed__3 = (const lean_object*)&lp_lean_x2dpratt_checkEq___closed__3_value;
static const lean_string_object lp_lean_x2dpratt_checkEq___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "PASS  "};
static const lean_object* lp_lean_x2dpratt_checkEq___closed__4 = (const lean_object*)&lp_lean_x2dpratt_checkEq___closed__4_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_checkEq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_checkEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__1 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__2 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__2_value;
static const lean_ctor_object lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__2_value)}};
static const lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__3 = (const lean_object*)&lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__3_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__0 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__1 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__2 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__2_value;
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__3 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__3_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__3_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__4 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__4_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__5 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__5_value;
static const lean_string_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__6 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__6_value;
static lean_once_cell_t lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__7;
static lean_once_cell_t lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__8;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__2_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__9 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__9_value;
static const lean_ctor_object lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__6_value)}};
static const lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__10 = (const lean_object*)&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__10_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg(lean_object*);
static const lean_string_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__1 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__1_value;
static lean_once_cell_t lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__2;
static lean_once_cell_t lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__3;
static const lean_ctor_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__4 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__4_value;
static const lean_ctor_object lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__1_value)}};
static const lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__5 = (const lean_object*)&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__5_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_main___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "FAIL  roundtrip "};
static const lean_object* lp_lean_x2dpratt_main___lam__0___closed__0 = (const lean_object*)&lp_lean_x2dpratt_main___lam__0___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_main___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "PASS  roundtrip "};
static const lean_object* lp_lean_x2dpratt_main___lam__0___closed__1 = (const lean_object*)&lp_lean_x2dpratt_main___lam__0___closed__1_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_main___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "parse "};
static const lean_object* lp_lean_x2dpratt_main___lam__1___closed__0 = (const lean_object*)&lp_lean_x2dpratt_main___lam__1___closed__0_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "print num"};
static const lean_object* lp_lean_x2dpratt_main___closed__0 = (const lean_object*)&lp_lean_x2dpratt_main___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__1 = (const lean_object*)&lp_lean_x2dpratt_main___closed__1_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__2;
static const lean_string_object lp_lean_x2dpratt_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "5"};
static const lean_object* lp_lean_x2dpratt_main___closed__3 = (const lean_object*)&lp_lean_x2dpratt_main___closed__3_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "print add"};
static const lean_object* lp_lean_x2dpratt_main___closed__4 = (const lean_object*)&lp_lean_x2dpratt_main___closed__4_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__5 = (const lean_object*)&lp_lean_x2dpratt_main___closed__5_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__6 = (const lean_object*)&lp_lean_x2dpratt_main___closed__6_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__5_value),((lean_object*)&lp_lean_x2dpratt_main___closed__6_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__7 = (const lean_object*)&lp_lean_x2dpratt_main___closed__7_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__8;
static const lean_string_object lp_lean_x2dpratt_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "(1+2)"};
static const lean_object* lp_lean_x2dpratt_main___closed__9 = (const lean_object*)&lp_lean_x2dpratt_main___closed__9_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "print mul"};
static const lean_object* lp_lean_x2dpratt_main___closed__10 = (const lean_object*)&lp_lean_x2dpratt_main___closed__10_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(3) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__11 = (const lean_object*)&lp_lean_x2dpratt_main___closed__11_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(4) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__12 = (const lean_object*)&lp_lean_x2dpratt_main___closed__12_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__11_value),((lean_object*)&lp_lean_x2dpratt_main___closed__12_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__13 = (const lean_object*)&lp_lean_x2dpratt_main___closed__13_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__14;
static const lean_string_object lp_lean_x2dpratt_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "(3*4)"};
static const lean_object* lp_lean_x2dpratt_main___closed__15 = (const lean_object*)&lp_lean_x2dpratt_main___closed__15_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "print neg"};
static const lean_object* lp_lean_x2dpratt_main___closed__16 = (const lean_object*)&lp_lean_x2dpratt_main___closed__16_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(7) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__17 = (const lean_object*)&lp_lean_x2dpratt_main___closed__17_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__17_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__18 = (const lean_object*)&lp_lean_x2dpratt_main___closed__18_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__19;
static const lean_string_object lp_lean_x2dpratt_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "(-7)"};
static const lean_object* lp_lean_x2dpratt_main___closed__20 = (const lean_object*)&lp_lean_x2dpratt_main___closed__20_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "print nested"};
static const lean_object* lp_lean_x2dpratt_main___closed__21 = (const lean_object*)&lp_lean_x2dpratt_main___closed__21_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__6_value),((lean_object*)&lp_lean_x2dpratt_main___closed__11_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__22 = (const lean_object*)&lp_lean_x2dpratt_main___closed__22_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__5_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__23 = (const lean_object*)&lp_lean_x2dpratt_main___closed__23_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__22_value),((lean_object*)&lp_lean_x2dpratt_main___closed__23_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__24 = (const lean_object*)&lp_lean_x2dpratt_main___closed__24_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__25;
static const lean_string_object lp_lean_x2dpratt_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "((2*3)+(-1))"};
static const lean_object* lp_lean_x2dpratt_main___closed__26 = (const lean_object*)&lp_lean_x2dpratt_main___closed__26_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "tokenize num"};
static const lean_object* lp_lean_x2dpratt_main___closed__27 = (const lean_object*)&lp_lean_x2dpratt_main___closed__27_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__28;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__29;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__30;
static const lean_string_object lp_lean_x2dpratt_main___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "[Pratt.Token.num 5]"};
static const lean_object* lp_lean_x2dpratt_main___closed__31 = (const lean_object*)&lp_lean_x2dpratt_main___closed__31_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "tokenize length"};
static const lean_object* lp_lean_x2dpratt_main___closed__32 = (const lean_object*)&lp_lean_x2dpratt_main___closed__32_value;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__33;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__34;
static lean_once_cell_t lp_lean_x2dpratt_main___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_main___closed__35;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(42) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_main___closed__36 = (const lean_object*)&lp_lean_x2dpratt_main___closed__36_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* lp_lean_x2dpratt_main___closed__37 = (const lean_object*)&lp_lean_x2dpratt_main___closed__37_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* lp_lean_x2dpratt_main___closed__38 = (const lean_object*)&lp_lean_x2dpratt_main___closed__38_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__12_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__39 = (const lean_object*)&lp_lean_x2dpratt_main___closed__39_value;
static const lean_ctor_object lp_lean_x2dpratt_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_main___closed__11_value),((lean_object*)&lp_lean_x2dpratt_main___closed__39_value)}};
static const lean_object* lp_lean_x2dpratt_main___closed__40 = (const lean_object*)&lp_lean_x2dpratt_main___closed__40_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mul*neg"};
static const lean_object* lp_lean_x2dpratt_main___closed__41 = (const lean_object*)&lp_lean_x2dpratt_main___closed__41_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nested"};
static const lean_object* lp_lean_x2dpratt_main___closed__42 = (const lean_object*)&lp_lean_x2dpratt_main___closed__42_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "42"};
static const lean_object* lp_lean_x2dpratt_main___closed__43 = (const lean_object*)&lp_lean_x2dpratt_main___closed__43_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "some (Pratt.Expr.num 42)"};
static const lean_object* lp_lean_x2dpratt_main___closed__44 = (const lean_object*)&lp_lean_x2dpratt_main___closed__44_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "some (Pratt.Expr.add (Pratt.Expr.num 1) (Pratt.Expr.num 2))"};
static const lean_object* lp_lean_x2dpratt_main___closed__45 = (const lean_object*)&lp_lean_x2dpratt_main___closed__45_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "some (Pratt.Expr.mul (Pratt.Expr.num 3) (Pratt.Expr.num 4))"};
static const lean_object* lp_lean_x2dpratt_main___closed__46 = (const lean_object*)&lp_lean_x2dpratt_main___closed__46_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "some (Pratt.Expr.neg (Pratt.Expr.num 7))"};
static const lean_object* lp_lean_x2dpratt_main___closed__47 = (const lean_object*)&lp_lean_x2dpratt_main___closed__47_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "invalid"};
static const lean_object* lp_lean_x2dpratt_main___closed__48 = (const lean_object*)&lp_lean_x2dpratt_main___closed__48_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* lp_lean_x2dpratt_main___closed__49 = (const lean_object*)&lp_lean_x2dpratt_main___closed__49_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* lp_lean_x2dpratt_main___closed__50 = (const lean_object*)&lp_lean_x2dpratt_main___closed__50_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "(1+)"};
static const lean_object* lp_lean_x2dpratt_main___closed__51 = (const lean_object*)&lp_lean_x2dpratt_main___closed__51_value;
static const lean_string_object lp_lean_x2dpratt_main___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "All tests passed."};
static const lean_object* lp_lean_x2dpratt_main___closed__52 = (const lean_object*)&lp_lean_x2dpratt_main___closed__52_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(lean_object* v_s_1_){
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
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0___boxed(lean_object* v_s_6_, lean_object* v_a_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = lp_lean_x2dpratt_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(v_s_6_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(lean_object* v_s_9_){
_start:
{
uint32_t v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = 10;
v___x_12_ = lean_string_push(v_s_9_, v___x_11_);
v___x_13_ = lp_lean_x2dpratt_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0___boxed(lean_object* v_s_14_, lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v_s_14_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_checkEq(lean_object* v_desc_22_, lean_object* v_a_23_, lean_object* v_b_24_){
_start:
{
uint8_t v___x_26_; 
v___x_26_ = lean_string_dec_eq(v_a_23_, v_b_24_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_27_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__0));
v___x_28_ = lean_string_append(v___x_27_, v_desc_22_);
v___x_29_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__1));
v___x_30_ = lean_string_append(v___x_28_, v___x_29_);
v___x_31_ = lean_string_append(v___x_30_, v_a_23_);
v___x_32_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__2));
v___x_33_ = lean_string_append(v___x_31_, v___x_32_);
v___x_34_ = lean_string_append(v___x_33_, v_b_24_);
v___x_35_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v___x_34_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_45_; 
v_isSharedCheck_45_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_45_ == 0)
{
lean_object* v_unused_46_; 
v_unused_46_ = lean_ctor_get(v___x_35_, 0);
lean_dec(v_unused_46_);
v___x_37_ = v___x_35_;
v_isShared_38_ = v_isSharedCheck_45_;
goto v_resetjp_36_;
}
else
{
lean_dec(v___x_35_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_45_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_43_; 
v___x_39_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__3));
v___x_40_ = lean_string_append(v___x_39_, v_desc_22_);
v___x_41_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_41_, 0, v___x_40_);
if (v_isShared_38_ == 0)
{
lean_ctor_set_tag(v___x_37_, 1);
lean_ctor_set(v___x_37_, 0, v___x_41_);
v___x_43_ = v___x_37_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v___x_41_);
v___x_43_ = v_reuseFailAlloc_44_;
goto v_reusejp_42_;
}
v_reusejp_42_:
{
return v___x_43_;
}
}
}
else
{
return v___x_35_;
}
}
else
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_47_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__4));
v___x_48_ = lean_string_append(v___x_47_, v_desc_22_);
v___x_49_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v___x_48_);
return v___x_49_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_checkEq___boxed(lean_object* v_desc_50_, lean_object* v_a_51_, lean_object* v_b_52_, lean_object* v_a_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = lp_lean_x2dpratt_checkEq(v_desc_50_, v_a_51_, v_b_52_);
lean_dec_ref(v_b_52_);
lean_dec_ref(v_a_51_);
lean_dec_ref(v_desc_50_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0(lean_object* v_x_61_, lean_object* v_x_62_){
_start:
{
if (lean_obj_tag(v_x_61_) == 0)
{
lean_object* v___x_63_; 
v___x_63_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__1));
return v___x_63_;
}
else
{
lean_object* v_val_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v_val_64_ = lean_ctor_get(v_x_61_, 0);
lean_inc(v_val_64_);
lean_dec_ref_known(v_x_61_, 1);
v___x_65_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__3));
v___x_66_ = lean_unsigned_to_nat(1024u);
v___x_67_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_val_64_, v___x_66_);
v___x_68_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_68_, 0, v___x_65_);
lean_ctor_set(v___x_68_, 1, v___x_67_);
v___x_69_ = l_Repr_addAppParen(v___x_68_, v_x_62_);
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__0___boxed(lean_object* v_x_70_, lean_object* v_x_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__0(v_x_70_, v_x_71_);
lean_dec(v_x_71_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3___lam__0(lean_object* v___y_73_){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = lean_unsigned_to_nat(0u);
v___x_75_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v___y_73_, v___x_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3_spec__4_spec__5(lean_object* v_x_76_, lean_object* v_x_77_, lean_object* v_x_78_){
_start:
{
if (lean_obj_tag(v_x_78_) == 0)
{
lean_dec(v_x_76_);
return v_x_77_;
}
else
{
lean_object* v_head_79_; lean_object* v_tail_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_91_; 
v_head_79_ = lean_ctor_get(v_x_78_, 0);
v_tail_80_ = lean_ctor_get(v_x_78_, 1);
v_isSharedCheck_91_ = !lean_is_exclusive(v_x_78_);
if (v_isSharedCheck_91_ == 0)
{
v___x_82_ = v_x_78_;
v_isShared_83_ = v_isSharedCheck_91_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_tail_80_);
lean_inc(v_head_79_);
lean_dec(v_x_78_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_91_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_85_; 
lean_inc(v_x_76_);
if (v_isShared_83_ == 0)
{
lean_ctor_set_tag(v___x_82_, 5);
lean_ctor_set(v___x_82_, 1, v_x_76_);
lean_ctor_set(v___x_82_, 0, v_x_77_);
v___x_85_ = v___x_82_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v_x_77_);
lean_ctor_set(v_reuseFailAlloc_90_, 1, v_x_76_);
v___x_85_ = v_reuseFailAlloc_90_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_86_ = lean_unsigned_to_nat(0u);
v___x_87_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v_head_79_, v___x_86_);
v___x_88_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_85_);
lean_ctor_set(v___x_88_, 1, v___x_87_);
v_x_77_ = v___x_88_;
v_x_78_ = v_tail_80_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3_spec__4(lean_object* v_x_92_, lean_object* v_x_93_, lean_object* v_x_94_){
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
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_102_ = lean_unsigned_to_nat(0u);
v___x_103_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v_head_95_, v___x_102_);
v___x_104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_104_, 0, v___x_101_);
lean_ctor_set(v___x_104_, 1, v___x_103_);
v___x_105_ = lp_lean_x2dpratt_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3_spec__4_spec__5(v_x_92_, v___x_104_, v_tail_96_);
return v___x_105_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3(lean_object* v_x_108_, lean_object* v_x_109_){
_start:
{
if (lean_obj_tag(v_x_108_) == 0)
{
lean_object* v___x_110_; 
lean_dec(v_x_109_);
v___x_110_ = lean_box(0);
return v___x_110_;
}
else
{
lean_object* v_tail_111_; 
v_tail_111_ = lean_ctor_get(v_x_108_, 1);
if (lean_obj_tag(v_tail_111_) == 0)
{
lean_object* v_head_112_; lean_object* v___x_113_; 
lean_dec(v_x_109_);
v_head_112_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_head_112_);
lean_dec_ref_known(v_x_108_, 2);
v___x_113_ = lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3___lam__0(v_head_112_);
return v___x_113_;
}
else
{
lean_object* v_head_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
lean_inc(v_tail_111_);
v_head_114_ = lean_ctor_get(v_x_108_, 0);
lean_inc(v_head_114_);
lean_dec_ref_known(v_x_108_, 2);
v___x_115_ = lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3___lam__0(v_head_114_);
v___x_116_ = lp_lean_x2dpratt_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3_spec__4(v_x_109_, v___x_115_, v_tail_111_);
return v___x_116_;
}
}
}
}
static lean_object* _init_lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__7(void){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_128_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__2));
v___x_129_ = lean_string_length(v___x_128_);
return v___x_129_;
}
}
static lean_object* _init_lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__8(void){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_130_ = lean_obj_once(&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__7, &lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__7_once, _init_lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__7);
v___x_131_ = lean_nat_to_int(v___x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg(lean_object* v_a_136_){
_start:
{
if (lean_obj_tag(v_a_136_) == 0)
{
lean_object* v___x_137_; 
v___x_137_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__1));
return v___x_137_;
}
else
{
lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; lean_object* v___x_147_; 
v___x_138_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__5));
v___x_139_ = lp_lean_x2dpratt_Std_Format_joinSep___at___00List_repr___at___00main_spec__2_spec__3(v_a_136_, v___x_138_);
v___x_140_ = lean_obj_once(&lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__8, &lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__8_once, _init_lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__8);
v___x_141_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__9));
v___x_142_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_141_);
lean_ctor_set(v___x_142_, 1, v___x_139_);
v___x_143_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__10));
v___x_144_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_142_);
lean_ctor_set(v___x_144_, 1, v___x_143_);
v___x_145_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_145_, 0, v___x_140_);
lean_ctor_set(v___x_145_, 1, v___x_144_);
v___x_146_ = 0;
v___x_147_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_147_, 0, v___x_145_);
lean_ctor_set_uint8(v___x_147_, sizeof(void*)*1, v___x_146_);
return v___x_147_;
}
}
}
static lean_object* _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_150_ = ((lean_object*)(lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__0));
v___x_151_ = lean_string_length(v___x_150_);
return v___x_151_;
}
}
static lean_object* _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_152_ = lean_obj_once(&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__2, &lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__2_once, _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__2);
v___x_153_ = lean_nat_to_int(v___x_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg(lean_object* v_x_158_){
_start:
{
lean_object* v_fst_159_; lean_object* v_snd_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_183_; 
v_fst_159_ = lean_ctor_get(v_x_158_, 0);
v_snd_160_ = lean_ctor_get(v_x_158_, 1);
v_isSharedCheck_183_ = !lean_is_exclusive(v_x_158_);
if (v_isSharedCheck_183_ == 0)
{
v___x_162_ = v_x_158_;
v_isShared_163_ = v_isSharedCheck_183_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_snd_160_);
lean_inc(v_fst_159_);
lean_dec(v_x_158_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_183_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_168_; 
v___x_164_ = lean_unsigned_to_nat(0u);
v___x_165_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_fst_159_, v___x_164_);
v___x_166_ = lean_box(0);
if (v_isShared_163_ == 0)
{
lean_ctor_set_tag(v___x_162_, 1);
lean_ctor_set(v___x_162_, 1, v___x_166_);
lean_ctor_set(v___x_162_, 0, v___x_165_);
v___x_168_ = v___x_162_;
goto v_reusejp_167_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v___x_165_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v___x_166_);
v___x_168_ = v_reuseFailAlloc_182_;
goto v_reusejp_167_;
}
v_reusejp_167_:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; lean_object* v___x_181_; 
v___x_169_ = lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg(v_snd_160_);
v___x_170_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_170_, 0, v___x_169_);
lean_ctor_set(v___x_170_, 1, v___x_168_);
v___x_171_ = l_List_reverse___redArg(v___x_170_);
v___x_172_ = ((lean_object*)(lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg___closed__5));
v___x_173_ = l_Std_Format_joinSep___at___00Lean_Syntax_formatStxAux_spec__2(v___x_171_, v___x_172_);
v___x_174_ = lean_obj_once(&lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__3, &lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__3_once, _init_lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__3);
v___x_175_ = ((lean_object*)(lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__4));
v___x_176_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
lean_ctor_set(v___x_176_, 1, v___x_173_);
v___x_177_ = ((lean_object*)(lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg___closed__5));
v___x_178_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_176_);
lean_ctor_set(v___x_178_, 1, v___x_177_);
v___x_179_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_179_, 0, v___x_174_);
lean_ctor_set(v___x_179_, 1, v___x_178_);
v___x_180_ = 0;
v___x_181_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_181_, 0, v___x_179_);
lean_ctor_set_uint8(v___x_181_, sizeof(void*)*1, v___x_180_);
return v___x_181_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1(lean_object* v_x_184_, lean_object* v_x_185_){
_start:
{
if (lean_obj_tag(v_x_184_) == 0)
{
lean_object* v___x_186_; 
v___x_186_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__1));
return v___x_186_;
}
else
{
lean_object* v_val_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v_val_187_ = lean_ctor_get(v_x_184_, 0);
lean_inc(v_val_187_);
lean_dec_ref_known(v_x_184_, 1);
v___x_188_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__3));
v___x_189_ = lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg(v_val_187_);
v___x_190_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_190_, 0, v___x_188_);
lean_ctor_set(v___x_190_, 1, v___x_189_);
v___x_191_ = l_Repr_addAppParen(v___x_190_, v_x_185_);
return v___x_191_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Option_repr___at___00main_spec__1___boxed(lean_object* v_x_192_, lean_object* v_x_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__1(v_x_192_, v_x_193_);
lean_dec(v_x_193_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__0(lean_object* v_name_197_, lean_object* v_e_198_){
_start:
{
lean_object* v_r_201_; lean_object* v___x_212_; lean_object* v___x_213_; 
lean_inc_ref(v_e_198_);
v___x_212_ = lp_lean_x2dpratt_Pratt_tokenize(v_e_198_);
v___x_213_ = lp_lean_x2dpratt_Pratt_parseTokens(v___x_212_);
if (lean_obj_tag(v___x_213_) == 1)
{
lean_object* v_val_214_; lean_object* v_snd_215_; 
v_val_214_ = lean_ctor_get(v___x_213_, 0);
lean_inc(v_val_214_);
v_snd_215_ = lean_ctor_get(v_val_214_, 1);
if (lean_obj_tag(v_snd_215_) == 0)
{
lean_object* v_fst_216_; uint8_t v___x_217_; 
lean_dec_ref_known(v___x_213_, 1);
v_fst_216_ = lean_ctor_get(v_val_214_, 0);
lean_inc(v_fst_216_);
lean_dec(v_val_214_);
v___x_217_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(v_e_198_, v_fst_216_);
lean_dec_ref(v_e_198_);
if (v___x_217_ == 0)
{
lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_218_ = ((lean_object*)(lp_lean_x2dpratt_main___lam__0___closed__0));
v___x_219_ = lean_string_append(v___x_218_, v_name_197_);
v___x_220_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__1));
v___x_221_ = lean_string_append(v___x_219_, v___x_220_);
v___x_222_ = lean_unsigned_to_nat(0u);
v___x_223_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_fst_216_, v___x_222_);
v___x_224_ = lean_unsigned_to_nat(120u);
v___x_225_ = l_Std_Format_pretty(v___x_223_, v___x_224_, v___x_222_, v___x_222_);
v___x_226_ = lean_string_append(v___x_221_, v___x_225_);
lean_dec_ref(v___x_225_);
v___x_227_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v___x_226_);
return v___x_227_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
lean_dec(v_fst_216_);
v___x_228_ = ((lean_object*)(lp_lean_x2dpratt_main___lam__0___closed__1));
v___x_229_ = lean_string_append(v___x_228_, v_name_197_);
v___x_230_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v___x_229_);
return v___x_230_;
}
}
else
{
lean_dec(v_val_214_);
lean_dec_ref(v_e_198_);
v_r_201_ = v___x_213_;
goto v___jp_200_;
}
}
else
{
lean_dec_ref(v_e_198_);
v_r_201_ = v___x_213_;
goto v___jp_200_;
}
v___jp_200_:
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_202_ = ((lean_object*)(lp_lean_x2dpratt_main___lam__0___closed__0));
v___x_203_ = lean_string_append(v___x_202_, v_name_197_);
v___x_204_ = ((lean_object*)(lp_lean_x2dpratt_checkEq___closed__1));
v___x_205_ = lean_string_append(v___x_203_, v___x_204_);
v___x_206_ = lean_unsigned_to_nat(0u);
v___x_207_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__1(v_r_201_, v___x_206_);
v___x_208_ = lean_unsigned_to_nat(120u);
v___x_209_ = l_Std_Format_pretty(v___x_207_, v___x_208_, v___x_206_, v___x_206_);
v___x_210_ = lean_string_append(v___x_205_, v___x_209_);
lean_dec_ref(v___x_209_);
v___x_211_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v___x_210_);
return v___x_211_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__0___boxed(lean_object* v_name_231_, lean_object* v_e_232_, lean_object* v___y_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = lp_lean_x2dpratt_main___lam__0(v_name_231_, v_e_232_);
lean_dec_ref(v_name_231_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__1(lean_object* v_name_236_, lean_object* v_s_237_, lean_object* v_expected_238_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_240_ = ((lean_object*)(lp_lean_x2dpratt_main___lam__1___closed__0));
v___x_241_ = lean_string_append(v___x_240_, v_name_236_);
v___x_242_ = lp_lean_x2dpratt_Pratt_parse(v_s_237_);
v___x_243_ = lean_unsigned_to_nat(0u);
v___x_244_ = lp_lean_x2dpratt_Option_repr___at___00main_spec__0(v___x_242_, v___x_243_);
v___x_245_ = lean_unsigned_to_nat(120u);
v___x_246_ = l_Std_Format_pretty(v___x_244_, v___x_245_, v___x_243_, v___x_243_);
v___x_247_ = lp_lean_x2dpratt_checkEq(v___x_241_, v___x_246_, v_expected_238_);
lean_dec_ref(v___x_246_);
lean_dec_ref(v___x_241_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___lam__1___boxed(lean_object* v_name_248_, lean_object* v_s_249_, lean_object* v_expected_250_, lean_object* v___y_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = lp_lean_x2dpratt_main___lam__1(v_name_248_, v_s_249_, v_expected_250_);
lean_dec_ref(v_expected_250_);
lean_dec_ref(v_name_248_);
return v_res_252_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__2(void){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_256_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__1));
v___x_257_ = lp_lean_x2dpratt_Pratt_print(v___x_256_);
return v___x_257_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__8(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_267_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__7));
v___x_268_ = lp_lean_x2dpratt_Pratt_print(v___x_267_);
return v___x_268_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__14(void){
_start:
{
lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_278_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__13));
v___x_279_ = lp_lean_x2dpratt_Pratt_print(v___x_278_);
return v___x_279_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__19(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; 
v___x_286_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__18));
v___x_287_ = lp_lean_x2dpratt_Pratt_print(v___x_286_);
return v___x_287_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__25(void){
_start:
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__24));
v___x_299_ = lp_lean_x2dpratt_Pratt_print(v___x_298_);
return v___x_299_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__28(void){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_302_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__1));
v___x_303_ = lp_lean_x2dpratt_Pratt_tokenize(v___x_302_);
return v___x_303_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__29(void){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__28, &lp_lean_x2dpratt_main___closed__28_once, _init_lp_lean_x2dpratt_main___closed__28);
v___x_305_ = lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg(v___x_304_);
return v___x_305_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__30(void){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_306_ = lean_unsigned_to_nat(0u);
v___x_307_ = lean_unsigned_to_nat(120u);
v___x_308_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__29, &lp_lean_x2dpratt_main___closed__29_once, _init_lp_lean_x2dpratt_main___closed__29);
v___x_309_ = l_Std_Format_pretty(v___x_308_, v___x_307_, v___x_306_, v___x_306_);
return v___x_309_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__33(void){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; 
v___x_312_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__7));
v___x_313_ = lp_lean_x2dpratt_Pratt_tokenize(v___x_312_);
return v___x_313_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__34(void){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_314_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__33, &lp_lean_x2dpratt_main___closed__33_once, _init_lp_lean_x2dpratt_main___closed__33);
v___x_315_ = l_List_lengthTR___redArg(v___x_314_);
return v___x_315_;
}
}
static lean_object* _init_lp_lean_x2dpratt_main___closed__35(void){
_start:
{
lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_316_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__34, &lp_lean_x2dpratt_main___closed__34_once, _init_lp_lean_x2dpratt_main___closed__34);
v___x_317_ = l_Nat_reprFast(v___x_316_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_340_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__0));
v___x_341_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__2, &lp_lean_x2dpratt_main___closed__2_once, _init_lp_lean_x2dpratt_main___closed__2);
v___x_342_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__3));
v___x_343_ = lp_lean_x2dpratt_checkEq(v___x_340_, v___x_341_, v___x_342_);
if (lean_obj_tag(v___x_343_) == 0)
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
lean_dec_ref_known(v___x_343_, 1);
v___x_344_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__4));
v___x_345_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__7));
v___x_346_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__8, &lp_lean_x2dpratt_main___closed__8_once, _init_lp_lean_x2dpratt_main___closed__8);
v___x_347_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__9));
v___x_348_ = lp_lean_x2dpratt_checkEq(v___x_344_, v___x_346_, v___x_347_);
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
lean_dec_ref_known(v___x_348_, 1);
v___x_349_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__10));
v___x_350_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__14, &lp_lean_x2dpratt_main___closed__14_once, _init_lp_lean_x2dpratt_main___closed__14);
v___x_351_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__15));
v___x_352_ = lp_lean_x2dpratt_checkEq(v___x_349_, v___x_350_, v___x_351_);
if (lean_obj_tag(v___x_352_) == 0)
{
lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
lean_dec_ref_known(v___x_352_, 1);
v___x_353_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__16));
v___x_354_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__19, &lp_lean_x2dpratt_main___closed__19_once, _init_lp_lean_x2dpratt_main___closed__19);
v___x_355_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__20));
v___x_356_ = lp_lean_x2dpratt_checkEq(v___x_353_, v___x_354_, v___x_355_);
if (lean_obj_tag(v___x_356_) == 0)
{
lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
lean_dec_ref_known(v___x_356_, 1);
v___x_357_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__21));
v___x_358_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__24));
v___x_359_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__25, &lp_lean_x2dpratt_main___closed__25_once, _init_lp_lean_x2dpratt_main___closed__25);
v___x_360_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__26));
v___x_361_ = lp_lean_x2dpratt_checkEq(v___x_357_, v___x_359_, v___x_360_);
if (lean_obj_tag(v___x_361_) == 0)
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; 
lean_dec_ref_known(v___x_361_, 1);
v___x_362_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__27));
v___x_363_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__30, &lp_lean_x2dpratt_main___closed__30_once, _init_lp_lean_x2dpratt_main___closed__30);
v___x_364_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__31));
v___x_365_ = lp_lean_x2dpratt_checkEq(v___x_362_, v___x_363_, v___x_364_);
if (lean_obj_tag(v___x_365_) == 0)
{
lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
lean_dec_ref_known(v___x_365_, 1);
v___x_366_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__32));
v___x_367_ = lean_obj_once(&lp_lean_x2dpratt_main___closed__35, &lp_lean_x2dpratt_main___closed__35_once, _init_lp_lean_x2dpratt_main___closed__35);
v___x_368_ = lp_lean_x2dpratt_checkEq(v___x_366_, v___x_367_, v___x_342_);
if (lean_obj_tag(v___x_368_) == 0)
{
lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; 
lean_dec_ref_known(v___x_368_, 1);
v___x_369_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__36));
v___x_370_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__37));
v___x_371_ = lp_lean_x2dpratt_main___lam__0(v___x_370_, v___x_369_);
if (lean_obj_tag(v___x_371_) == 0)
{
lean_object* v___x_372_; lean_object* v___x_373_; 
lean_dec_ref_known(v___x_371_, 1);
v___x_372_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__38));
v___x_373_ = lp_lean_x2dpratt_main___lam__0(v___x_372_, v___x_345_);
if (lean_obj_tag(v___x_373_) == 0)
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
lean_dec_ref_known(v___x_373_, 1);
v___x_374_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__40));
v___x_375_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__41));
v___x_376_ = lp_lean_x2dpratt_main___lam__0(v___x_375_, v___x_374_);
if (lean_obj_tag(v___x_376_) == 0)
{
lean_object* v___x_377_; lean_object* v___x_378_; 
lean_dec_ref_known(v___x_376_, 1);
v___x_377_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__42));
v___x_378_ = lp_lean_x2dpratt_main___lam__0(v___x_377_, v___x_358_);
if (lean_obj_tag(v___x_378_) == 0)
{
lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
lean_dec_ref_known(v___x_378_, 1);
v___x_379_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__43));
v___x_380_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__44));
v___x_381_ = lp_lean_x2dpratt_main___lam__1(v___x_379_, v___x_379_, v___x_380_);
if (lean_obj_tag(v___x_381_) == 0)
{
lean_object* v___x_382_; lean_object* v___x_383_; 
lean_dec_ref_known(v___x_381_, 1);
v___x_382_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__45));
v___x_383_ = lp_lean_x2dpratt_main___lam__1(v___x_347_, v___x_347_, v___x_382_);
if (lean_obj_tag(v___x_383_) == 0)
{
lean_object* v___x_384_; lean_object* v___x_385_; 
lean_dec_ref_known(v___x_383_, 1);
v___x_384_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__46));
v___x_385_ = lp_lean_x2dpratt_main___lam__1(v___x_351_, v___x_351_, v___x_384_);
if (lean_obj_tag(v___x_385_) == 0)
{
lean_object* v___x_386_; lean_object* v___x_387_; 
lean_dec_ref_known(v___x_385_, 1);
v___x_386_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__47));
v___x_387_ = lp_lean_x2dpratt_main___lam__1(v___x_355_, v___x_355_, v___x_386_);
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
lean_dec_ref_known(v___x_387_, 1);
v___x_388_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__48));
v___x_389_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__49));
v___x_390_ = ((lean_object*)(lp_lean_x2dpratt_Option_repr___at___00main_spec__0___closed__0));
v___x_391_ = lp_lean_x2dpratt_main___lam__1(v___x_388_, v___x_389_, v___x_390_);
if (lean_obj_tag(v___x_391_) == 0)
{
lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
lean_dec_ref_known(v___x_391_, 1);
v___x_392_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__50));
v___x_393_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__51));
v___x_394_ = lp_lean_x2dpratt_main___lam__1(v___x_392_, v___x_393_, v___x_390_);
if (lean_obj_tag(v___x_394_) == 0)
{
lean_object* v___x_395_; lean_object* v___x_396_; 
lean_dec_ref_known(v___x_394_, 1);
v___x_395_ = ((lean_object*)(lp_lean_x2dpratt_main___closed__52));
v___x_396_ = lp_lean_x2dpratt_IO_println___at___00checkEq_spec__0(v___x_395_);
return v___x_396_;
}
else
{
return v___x_394_;
}
}
else
{
return v___x_391_;
}
}
else
{
return v___x_387_;
}
}
else
{
return v___x_385_;
}
}
else
{
return v___x_383_;
}
}
else
{
return v___x_381_;
}
}
else
{
return v___x_378_;
}
}
else
{
return v___x_376_;
}
}
else
{
return v___x_373_;
}
}
else
{
return v___x_371_;
}
}
else
{
return v___x_368_;
}
}
else
{
return v___x_365_;
}
}
else
{
return v___x_361_;
}
}
else
{
return v___x_356_;
}
}
else
{
return v___x_352_;
}
}
else
{
return v___x_348_;
}
}
else
{
return v___x_343_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_main___boxed(lean_object* v_a_397_){
_start:
{
lean_object* v_res_398_; 
v_res_398_ = _lean_main();
return v_res_398_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2(lean_object* v_a_399_, lean_object* v_n_400_){
_start:
{
lean_object* v___x_401_; 
v___x_401_ = lp_lean_x2dpratt_List_repr___at___00main_spec__2___redArg(v_a_399_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_repr___at___00main_spec__2___boxed(lean_object* v_a_402_, lean_object* v_n_403_){
_start:
{
lean_object* v_res_404_; 
v_res_404_ = lp_lean_x2dpratt_List_repr___at___00main_spec__2(v_a_402_, v_n_403_);
lean_dec(v_n_403_);
return v_res_404_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1(lean_object* v_x_405_, lean_object* v_x_406_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___redArg(v_x_405_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1___boxed(lean_object* v_x_408_, lean_object* v_x_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = lp_lean_x2dpratt_Prod_repr___at___00Option_repr___at___00main_spec__1_spec__1(v_x_408_, v_x_409_);
lean_dec(v_x_409_);
return v_res_410_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Spec(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dpratt_TestMain(uint8_t builtin) {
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
  res = initialize_lean_x2dpratt_TestMain(1 /* builtin */);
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
