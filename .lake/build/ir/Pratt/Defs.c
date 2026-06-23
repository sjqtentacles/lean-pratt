// Lean compiler output
// Module: Pratt.Defs
// Imports: public import Init public meta import Init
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_string_data(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_add_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_add_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_mul_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_mul_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_neg_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_neg_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Pratt.Expr.num"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__1 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__1_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__2 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__2_value;
static lean_once_cell_t lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3;
static lean_once_cell_t lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Pratt.Expr.add"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__5 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__5_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__5_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__6 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__6_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__7 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__7_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Pratt.Expr.mul"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__8 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__8_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__8_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__9 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__9_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__10 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__10_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Pratt.Expr.neg"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__11 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__11_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__11_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__12 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__12_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__13 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__13_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dpratt_Pratt_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dpratt_Pratt_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dpratt_Pratt_instReprExpr = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprExpr___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqExpr___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_Pratt_print___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_lean_x2dpratt_Pratt_print___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_print___closed__0_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_print___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* lp_lean_x2dpratt_Pratt_print___closed__1 = (const lean_object*)&lp_lean_x2dpratt_Pratt_print___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_print___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_lean_x2dpratt_Pratt_print___closed__2 = (const lean_object*)&lp_lean_x2dpratt_Pratt_print___closed__2_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_print___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "*"};
static const lean_object* lp_lean_x2dpratt_Pratt_print___closed__3 = (const lean_object*)&lp_lean_x2dpratt_Pratt_print___closed__3_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_print___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "(-"};
static const lean_object* lp_lean_x2dpratt_Pratt_print___closed__4 = (const lean_object*)&lp_lean_x2dpratt_Pratt_print___closed__4_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_print(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_plus_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_plus_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_star_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_star_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_minus_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_minus_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_lparen_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_lparen_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_rparen_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_rparen_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Pratt.Token.plus"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__0_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__0_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__1 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__1_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Pratt.Token.star"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__2 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__2_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__2_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__3 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__3_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Pratt.Token.minus"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__4 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__4_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__4_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__5 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__5_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Pratt.Token.lparen"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__6 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__6_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__6_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__7 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__7_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Pratt.Token.rparen"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__8 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__8_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__8_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__9 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__9_value;
static const lean_string_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Pratt.Token.num"};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__10 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__10_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__10_value)}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__11 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__11_value;
static const lean_ctor_object lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__11_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__12 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__12_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dpratt_Pratt_instReprToken___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dpratt_Pratt_instReprToken_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dpratt_Pratt_instReprToken___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dpratt_Pratt_instReprToken = (const lean_object*)&lp_lean_x2dpratt_Pratt_instReprToken___closed__0_value;
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqToken_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqToken_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqToken(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqToken___boxed(lean_object*, lean_object*);
static const lean_ctor_object lp_lean_x2dpratt_Pratt_tokenize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(5) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_tokenize___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_tokenize___closed__0_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_tokenize(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_takeDigits(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__1_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Pratt_digitsToNat_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Pratt_digitsToNat_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_digitsToNat(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_digitsToNat___boxed(lean_object*);
static const lean_ctor_object lp_lean_x2dpratt_Pratt_lexChars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dpratt_Pratt_lexChars___closed__0 = (const lean_object*)&lp_lean_x2dpratt_Pratt_lexChars___closed__0_value;
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_lexChars(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_lexChars_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_lexChars_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_lex(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parseExprFuel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parseExprFuel___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parseTokens(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parse(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_tokenLen(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_tokenLen___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_instReprExpr_repr_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_instReprExpr_repr_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorIdx(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
case 2:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
default: 
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(3u);
return v___x_5_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorIdx___boxed(lean_object* v_x_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = lp_lean_x2dpratt_Pratt_Expr_ctorIdx(v_x_6_);
lean_dec_ref(v_x_6_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(lean_object* v_t_8_, lean_object* v_k_9_){
_start:
{
switch(lean_obj_tag(v_t_8_))
{
case 0:
{
lean_object* v_n_10_; lean_object* v___x_11_; 
v_n_10_ = lean_ctor_get(v_t_8_, 0);
lean_inc(v_n_10_);
lean_dec_ref_known(v_t_8_, 1);
v___x_11_ = lean_apply_1(v_k_9_, v_n_10_);
return v___x_11_;
}
case 3:
{
lean_object* v_e_12_; lean_object* v___x_13_; 
v_e_12_ = lean_ctor_get(v_t_8_, 0);
lean_inc_ref(v_e_12_);
lean_dec_ref_known(v_t_8_, 1);
v___x_13_ = lean_apply_1(v_k_9_, v_e_12_);
return v___x_13_;
}
default: 
{
lean_object* v_l_14_; lean_object* v_r_15_; lean_object* v___x_16_; 
v_l_14_ = lean_ctor_get(v_t_8_, 0);
lean_inc_ref(v_l_14_);
v_r_15_ = lean_ctor_get(v_t_8_, 1);
lean_inc_ref(v_r_15_);
lean_dec_ref(v_t_8_);
v___x_16_ = lean_apply_2(v_k_9_, v_l_14_, v_r_15_);
return v___x_16_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorElim(lean_object* v_motive_17_, lean_object* v_ctorIdx_18_, lean_object* v_t_19_, lean_object* v_h_20_, lean_object* v_k_21_){
_start:
{
lean_object* v___x_22_; 
v___x_22_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_19_, v_k_21_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_ctorElim___boxed(lean_object* v_motive_23_, lean_object* v_ctorIdx_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_k_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim(v_motive_23_, v_ctorIdx_24_, v_t_25_, v_h_26_, v_k_27_);
lean_dec(v_ctorIdx_24_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_num_elim___redArg(lean_object* v_t_29_, lean_object* v_num_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_29_, v_num_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_num_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_num_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_33_, v_num_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_add_elim___redArg(lean_object* v_t_37_, lean_object* v_add_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_37_, v_add_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_add_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_add_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_41_, v_add_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_mul_elim___redArg(lean_object* v_t_45_, lean_object* v_mul_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_45_, v_mul_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_mul_elim(lean_object* v_motive_48_, lean_object* v_t_49_, lean_object* v_h_50_, lean_object* v_mul_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_49_, v_mul_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_neg_elim___redArg(lean_object* v_t_53_, lean_object* v_neg_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_53_, v_neg_54_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Expr_neg_elim(lean_object* v_motive_56_, lean_object* v_t_57_, lean_object* v_h_58_, lean_object* v_neg_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = lp_lean_x2dpratt_Pratt_Expr_ctorElim___redArg(v_t_57_, v_neg_59_);
return v___x_60_;
}
}
static lean_object* _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(2u);
v___x_68_ = lean_nat_to_int(v___x_67_);
return v___x_68_;
}
}
static lean_object* _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4(void){
_start:
{
lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_69_ = lean_unsigned_to_nat(1u);
v___x_70_ = lean_nat_to_int(v___x_69_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr(lean_object* v_x_89_, lean_object* v_prec_90_){
_start:
{
switch(lean_obj_tag(v_x_89_))
{
case 0:
{
lean_object* v_n_91_; lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_111_; 
v_n_91_ = lean_ctor_get(v_x_89_, 0);
v_isSharedCheck_111_ = !lean_is_exclusive(v_x_89_);
if (v_isSharedCheck_111_ == 0)
{
v___x_93_ = v_x_89_;
v_isShared_94_ = v_isSharedCheck_111_;
goto v_resetjp_92_;
}
else
{
lean_inc(v_n_91_);
lean_dec(v_x_89_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_111_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v___y_96_; lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_107_ = lean_unsigned_to_nat(1024u);
v___x_108_ = lean_nat_dec_le(v___x_107_, v_prec_90_);
if (v___x_108_ == 0)
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_96_ = v___x_109_;
goto v___jp_95_;
}
else
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_96_ = v___x_110_;
goto v___jp_95_;
}
v___jp_95_:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_100_; 
v___x_97_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__2));
v___x_98_ = l_Nat_reprFast(v_n_91_);
if (v_isShared_94_ == 0)
{
lean_ctor_set_tag(v___x_93_, 3);
lean_ctor_set(v___x_93_, 0, v___x_98_);
v___x_100_ = v___x_93_;
goto v_reusejp_99_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v___x_98_);
v___x_100_ = v_reuseFailAlloc_106_;
goto v_reusejp_99_;
}
v_reusejp_99_:
{
lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; 
v___x_101_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_101_, 0, v___x_97_);
lean_ctor_set(v___x_101_, 1, v___x_100_);
lean_inc(v___y_96_);
v___x_102_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_102_, 0, v___y_96_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = 0;
v___x_104_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_104_, 0, v___x_102_);
lean_ctor_set_uint8(v___x_104_, sizeof(void*)*1, v___x_103_);
v___x_105_ = l_Repr_addAppParen(v___x_104_, v_prec_90_);
return v___x_105_;
}
}
}
}
case 1:
{
lean_object* v_l_112_; lean_object* v_r_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_136_; 
v_l_112_ = lean_ctor_get(v_x_89_, 0);
v_r_113_ = lean_ctor_get(v_x_89_, 1);
v_isSharedCheck_136_ = !lean_is_exclusive(v_x_89_);
if (v_isSharedCheck_136_ == 0)
{
v___x_115_ = v_x_89_;
v_isShared_116_ = v_isSharedCheck_136_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_r_113_);
lean_inc(v_l_112_);
lean_dec(v_x_89_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_136_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; lean_object* v___y_119_; uint8_t v___x_133_; 
v___x_117_ = lean_unsigned_to_nat(1024u);
v___x_133_ = lean_nat_dec_le(v___x_117_, v_prec_90_);
if (v___x_133_ == 0)
{
lean_object* v___x_134_; 
v___x_134_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_119_ = v___x_134_;
goto v___jp_118_;
}
else
{
lean_object* v___x_135_; 
v___x_135_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_119_ = v___x_135_;
goto v___jp_118_;
}
v___jp_118_:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_124_; 
v___x_120_ = lean_box(1);
v___x_121_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__7));
v___x_122_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_l_112_, v___x_117_);
if (v_isShared_116_ == 0)
{
lean_ctor_set_tag(v___x_115_, 5);
lean_ctor_set(v___x_115_, 1, v___x_122_);
lean_ctor_set(v___x_115_, 0, v___x_121_);
v___x_124_ = v___x_115_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_121_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v___x_122_);
v___x_124_ = v_reuseFailAlloc_132_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; 
v___x_125_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
lean_ctor_set(v___x_125_, 1, v___x_120_);
v___x_126_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_r_113_, v___x_117_);
v___x_127_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_127_, 0, v___x_125_);
lean_ctor_set(v___x_127_, 1, v___x_126_);
lean_inc(v___y_119_);
v___x_128_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_128_, 0, v___y_119_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
v___x_129_ = 0;
v___x_130_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_130_, 0, v___x_128_);
lean_ctor_set_uint8(v___x_130_, sizeof(void*)*1, v___x_129_);
v___x_131_ = l_Repr_addAppParen(v___x_130_, v_prec_90_);
return v___x_131_;
}
}
}
}
case 2:
{
lean_object* v_l_137_; lean_object* v_r_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_161_; 
v_l_137_ = lean_ctor_get(v_x_89_, 0);
v_r_138_ = lean_ctor_get(v_x_89_, 1);
v_isSharedCheck_161_ = !lean_is_exclusive(v_x_89_);
if (v_isSharedCheck_161_ == 0)
{
v___x_140_ = v_x_89_;
v_isShared_141_ = v_isSharedCheck_161_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_r_138_);
lean_inc(v_l_137_);
lean_dec(v_x_89_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_161_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
lean_object* v___x_142_; lean_object* v___y_144_; uint8_t v___x_158_; 
v___x_142_ = lean_unsigned_to_nat(1024u);
v___x_158_ = lean_nat_dec_le(v___x_142_, v_prec_90_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; 
v___x_159_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_144_ = v___x_159_;
goto v___jp_143_;
}
else
{
lean_object* v___x_160_; 
v___x_160_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_144_ = v___x_160_;
goto v___jp_143_;
}
v___jp_143_:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_145_ = lean_box(1);
v___x_146_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__10));
v___x_147_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_l_137_, v___x_142_);
if (v_isShared_141_ == 0)
{
lean_ctor_set_tag(v___x_140_, 5);
lean_ctor_set(v___x_140_, 1, v___x_147_);
lean_ctor_set(v___x_140_, 0, v___x_146_);
v___x_149_ = v___x_140_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_157_, 0, v___x_146_);
lean_ctor_set(v_reuseFailAlloc_157_, 1, v___x_147_);
v___x_149_ = v_reuseFailAlloc_157_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; uint8_t v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v___x_150_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
lean_ctor_set(v___x_150_, 1, v___x_145_);
v___x_151_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_r_138_, v___x_142_);
v___x_152_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_152_, 0, v___x_150_);
lean_ctor_set(v___x_152_, 1, v___x_151_);
lean_inc(v___y_144_);
v___x_153_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_153_, 0, v___y_144_);
lean_ctor_set(v___x_153_, 1, v___x_152_);
v___x_154_ = 0;
v___x_155_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_155_, 0, v___x_153_);
lean_ctor_set_uint8(v___x_155_, sizeof(void*)*1, v___x_154_);
v___x_156_ = l_Repr_addAppParen(v___x_155_, v_prec_90_);
return v___x_156_;
}
}
}
}
default: 
{
lean_object* v_e_162_; lean_object* v___x_163_; lean_object* v___y_165_; uint8_t v___x_173_; 
v_e_162_ = lean_ctor_get(v_x_89_, 0);
lean_inc_ref(v_e_162_);
lean_dec_ref_known(v_x_89_, 1);
v___x_163_ = lean_unsigned_to_nat(1024u);
v___x_173_ = lean_nat_dec_le(v___x_163_, v_prec_90_);
if (v___x_173_ == 0)
{
lean_object* v___x_174_; 
v___x_174_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_165_ = v___x_174_;
goto v___jp_164_;
}
else
{
lean_object* v___x_175_; 
v___x_175_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_165_ = v___x_175_;
goto v___jp_164_;
}
v___jp_164_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_166_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__13));
v___x_167_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_e_162_, v___x_163_);
v___x_168_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_168_, 0, v___x_166_);
lean_ctor_set(v___x_168_, 1, v___x_167_);
lean_inc(v___y_165_);
v___x_169_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_169_, 0, v___y_165_);
lean_ctor_set(v___x_169_, 1, v___x_168_);
v___x_170_ = 0;
v___x_171_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_171_, 0, v___x_169_);
lean_ctor_set_uint8(v___x_171_, sizeof(void*)*1, v___x_170_);
v___x_172_ = l_Repr_addAppParen(v___x_171_, v_prec_90_);
return v___x_172_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprExpr_repr___boxed(lean_object* v_x_176_, lean_object* v_prec_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = lp_lean_x2dpratt_Pratt_instReprExpr_repr(v_x_176_, v_prec_177_);
lean_dec(v_prec_177_);
return v_res_178_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(lean_object* v_x_181_, lean_object* v_x_182_){
_start:
{
switch(lean_obj_tag(v_x_181_))
{
case 0:
{
if (lean_obj_tag(v_x_182_) == 0)
{
lean_object* v_n_183_; lean_object* v_n_184_; uint8_t v___x_185_; 
v_n_183_ = lean_ctor_get(v_x_181_, 0);
v_n_184_ = lean_ctor_get(v_x_182_, 0);
v___x_185_ = lean_nat_dec_eq(v_n_183_, v_n_184_);
return v___x_185_;
}
else
{
uint8_t v___x_186_; 
v___x_186_ = 0;
return v___x_186_;
}
}
case 1:
{
if (lean_obj_tag(v_x_182_) == 1)
{
lean_object* v_l_187_; lean_object* v_r_188_; lean_object* v_l_189_; lean_object* v_r_190_; uint8_t v_inst_191_; 
v_l_187_ = lean_ctor_get(v_x_181_, 0);
v_r_188_ = lean_ctor_get(v_x_181_, 1);
v_l_189_ = lean_ctor_get(v_x_182_, 0);
v_r_190_ = lean_ctor_get(v_x_182_, 1);
v_inst_191_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(v_l_187_, v_l_189_);
if (v_inst_191_ == 0)
{
return v_inst_191_;
}
else
{
v_x_181_ = v_r_188_;
v_x_182_ = v_r_190_;
goto _start;
}
}
else
{
uint8_t v___x_193_; 
v___x_193_ = 0;
return v___x_193_;
}
}
case 2:
{
if (lean_obj_tag(v_x_182_) == 2)
{
lean_object* v_l_194_; lean_object* v_r_195_; lean_object* v_l_196_; lean_object* v_r_197_; uint8_t v_inst_198_; 
v_l_194_ = lean_ctor_get(v_x_181_, 0);
v_r_195_ = lean_ctor_get(v_x_181_, 1);
v_l_196_ = lean_ctor_get(v_x_182_, 0);
v_r_197_ = lean_ctor_get(v_x_182_, 1);
v_inst_198_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(v_l_194_, v_l_196_);
if (v_inst_198_ == 0)
{
return v_inst_198_;
}
else
{
v_x_181_ = v_r_195_;
v_x_182_ = v_r_197_;
goto _start;
}
}
else
{
uint8_t v___x_200_; 
v___x_200_ = 0;
return v___x_200_;
}
}
default: 
{
if (lean_obj_tag(v_x_182_) == 3)
{
lean_object* v_e_201_; lean_object* v_e_202_; 
v_e_201_ = lean_ctor_get(v_x_181_, 0);
v_e_202_ = lean_ctor_get(v_x_182_, 0);
v_x_181_ = v_e_201_;
v_x_182_ = v_e_202_;
goto _start;
}
else
{
uint8_t v___x_204_; 
v___x_204_ = 0;
return v___x_204_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq___boxed(lean_object* v_x_205_, lean_object* v_x_206_){
_start:
{
uint8_t v_res_207_; lean_object* v_r_208_; 
v_res_207_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(v_x_205_, v_x_206_);
lean_dec_ref(v_x_206_);
lean_dec_ref(v_x_205_);
v_r_208_ = lean_box(v_res_207_);
return v_r_208_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqExpr(lean_object* v_x_209_, lean_object* v_x_210_){
_start:
{
uint8_t v___x_211_; 
v___x_211_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr_decEq(v_x_209_, v_x_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqExpr___boxed(lean_object* v_x_212_, lean_object* v_x_213_){
_start:
{
uint8_t v_res_214_; lean_object* v_r_215_; 
v_res_214_ = lp_lean_x2dpratt_Pratt_instDecidableEqExpr(v_x_212_, v_x_213_);
lean_dec_ref(v_x_213_);
lean_dec_ref(v_x_212_);
v_r_215_ = lean_box(v_res_214_);
return v_r_215_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_print(lean_object* v_x_221_){
_start:
{
switch(lean_obj_tag(v_x_221_))
{
case 0:
{
lean_object* v_n_222_; lean_object* v___x_223_; 
v_n_222_ = lean_ctor_get(v_x_221_, 0);
lean_inc(v_n_222_);
lean_dec_ref_known(v_x_221_, 1);
v___x_223_ = l_Nat_reprFast(v_n_222_);
return v___x_223_;
}
case 1:
{
lean_object* v_l_224_; lean_object* v_r_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; 
v_l_224_ = lean_ctor_get(v_x_221_, 0);
lean_inc_ref(v_l_224_);
v_r_225_ = lean_ctor_get(v_x_221_, 1);
lean_inc_ref(v_r_225_);
lean_dec_ref_known(v_x_221_, 2);
v___x_226_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__0));
v___x_227_ = lp_lean_x2dpratt_Pratt_print(v_l_224_);
v___x_228_ = lean_string_append(v___x_226_, v___x_227_);
lean_dec_ref(v___x_227_);
v___x_229_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__1));
v___x_230_ = lean_string_append(v___x_228_, v___x_229_);
v___x_231_ = lp_lean_x2dpratt_Pratt_print(v_r_225_);
v___x_232_ = lean_string_append(v___x_230_, v___x_231_);
lean_dec_ref(v___x_231_);
v___x_233_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__2));
v___x_234_ = lean_string_append(v___x_232_, v___x_233_);
return v___x_234_;
}
case 2:
{
lean_object* v_l_235_; lean_object* v_r_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v_l_235_ = lean_ctor_get(v_x_221_, 0);
lean_inc_ref(v_l_235_);
v_r_236_ = lean_ctor_get(v_x_221_, 1);
lean_inc_ref(v_r_236_);
lean_dec_ref_known(v_x_221_, 2);
v___x_237_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__0));
v___x_238_ = lp_lean_x2dpratt_Pratt_print(v_l_235_);
v___x_239_ = lean_string_append(v___x_237_, v___x_238_);
lean_dec_ref(v___x_238_);
v___x_240_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__3));
v___x_241_ = lean_string_append(v___x_239_, v___x_240_);
v___x_242_ = lp_lean_x2dpratt_Pratt_print(v_r_236_);
v___x_243_ = lean_string_append(v___x_241_, v___x_242_);
lean_dec_ref(v___x_242_);
v___x_244_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__2));
v___x_245_ = lean_string_append(v___x_243_, v___x_244_);
return v___x_245_;
}
default: 
{
lean_object* v_e_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; 
v_e_246_ = lean_ctor_get(v_x_221_, 0);
lean_inc_ref(v_e_246_);
lean_dec_ref_known(v_x_221_, 1);
v___x_247_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__4));
v___x_248_ = lp_lean_x2dpratt_Pratt_print(v_e_246_);
v___x_249_ = lean_string_append(v___x_247_, v___x_248_);
lean_dec_ref(v___x_248_);
v___x_250_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_print___closed__2));
v___x_251_ = lean_string_append(v___x_249_, v___x_250_);
return v___x_251_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorIdx(lean_object* v_x_252_){
_start:
{
switch(lean_obj_tag(v_x_252_))
{
case 0:
{
lean_object* v___x_253_; 
v___x_253_ = lean_unsigned_to_nat(0u);
return v___x_253_;
}
case 1:
{
lean_object* v___x_254_; 
v___x_254_ = lean_unsigned_to_nat(1u);
return v___x_254_;
}
case 2:
{
lean_object* v___x_255_; 
v___x_255_ = lean_unsigned_to_nat(2u);
return v___x_255_;
}
case 3:
{
lean_object* v___x_256_; 
v___x_256_ = lean_unsigned_to_nat(3u);
return v___x_256_;
}
case 4:
{
lean_object* v___x_257_; 
v___x_257_ = lean_unsigned_to_nat(4u);
return v___x_257_;
}
default: 
{
lean_object* v___x_258_; 
v___x_258_ = lean_unsigned_to_nat(5u);
return v___x_258_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorIdx___boxed(lean_object* v_x_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = lp_lean_x2dpratt_Pratt_Token_ctorIdx(v_x_259_);
lean_dec(v_x_259_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(lean_object* v_t_261_, lean_object* v_k_262_){
_start:
{
if (lean_obj_tag(v_t_261_) == 0)
{
lean_object* v_n_263_; lean_object* v___x_264_; 
v_n_263_ = lean_ctor_get(v_t_261_, 0);
lean_inc(v_n_263_);
lean_dec_ref_known(v_t_261_, 1);
v___x_264_ = lean_apply_1(v_k_262_, v_n_263_);
return v___x_264_;
}
else
{
lean_dec(v_t_261_);
return v_k_262_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorElim(lean_object* v_motive_265_, lean_object* v_ctorIdx_266_, lean_object* v_t_267_, lean_object* v_h_268_, lean_object* v_k_269_){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_267_, v_k_269_);
return v___x_270_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_ctorElim___boxed(lean_object* v_motive_271_, lean_object* v_ctorIdx_272_, lean_object* v_t_273_, lean_object* v_h_274_, lean_object* v_k_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = lp_lean_x2dpratt_Pratt_Token_ctorElim(v_motive_271_, v_ctorIdx_272_, v_t_273_, v_h_274_, v_k_275_);
lean_dec(v_ctorIdx_272_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_num_elim___redArg(lean_object* v_t_277_, lean_object* v_num_278_){
_start:
{
lean_object* v___x_279_; 
v___x_279_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_277_, v_num_278_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_num_elim(lean_object* v_motive_280_, lean_object* v_t_281_, lean_object* v_h_282_, lean_object* v_num_283_){
_start:
{
lean_object* v___x_284_; 
v___x_284_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_281_, v_num_283_);
return v___x_284_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_plus_elim___redArg(lean_object* v_t_285_, lean_object* v_plus_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_285_, v_plus_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_plus_elim(lean_object* v_motive_288_, lean_object* v_t_289_, lean_object* v_h_290_, lean_object* v_plus_291_){
_start:
{
lean_object* v___x_292_; 
v___x_292_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_289_, v_plus_291_);
return v___x_292_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_star_elim___redArg(lean_object* v_t_293_, lean_object* v_star_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_293_, v_star_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_star_elim(lean_object* v_motive_296_, lean_object* v_t_297_, lean_object* v_h_298_, lean_object* v_star_299_){
_start:
{
lean_object* v___x_300_; 
v___x_300_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_297_, v_star_299_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_minus_elim___redArg(lean_object* v_t_301_, lean_object* v_minus_302_){
_start:
{
lean_object* v___x_303_; 
v___x_303_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_301_, v_minus_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_minus_elim(lean_object* v_motive_304_, lean_object* v_t_305_, lean_object* v_h_306_, lean_object* v_minus_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_305_, v_minus_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_lparen_elim___redArg(lean_object* v_t_309_, lean_object* v_lparen_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_309_, v_lparen_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_lparen_elim(lean_object* v_motive_312_, lean_object* v_t_313_, lean_object* v_h_314_, lean_object* v_lparen_315_){
_start:
{
lean_object* v___x_316_; 
v___x_316_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_313_, v_lparen_315_);
return v___x_316_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_rparen_elim___redArg(lean_object* v_t_317_, lean_object* v_rparen_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_317_, v_rparen_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_Token_rparen_elim(lean_object* v_motive_320_, lean_object* v_t_321_, lean_object* v_h_322_, lean_object* v_rparen_323_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = lp_lean_x2dpratt_Pratt_Token_ctorElim___redArg(v_t_321_, v_rparen_323_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr(lean_object* v_x_346_, lean_object* v_prec_347_){
_start:
{
lean_object* v___y_349_; lean_object* v___y_356_; lean_object* v___y_363_; lean_object* v___y_370_; lean_object* v___y_377_; 
switch(lean_obj_tag(v_x_346_))
{
case 0:
{
lean_object* v_n_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_403_; 
v_n_383_ = lean_ctor_get(v_x_346_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v_x_346_);
if (v_isSharedCheck_403_ == 0)
{
v___x_385_ = v_x_346_;
v_isShared_386_ = v_isSharedCheck_403_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_n_383_);
lean_dec(v_x_346_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_403_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___y_388_; lean_object* v___x_399_; uint8_t v___x_400_; 
v___x_399_ = lean_unsigned_to_nat(1024u);
v___x_400_ = lean_nat_dec_le(v___x_399_, v_prec_347_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; 
v___x_401_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_388_ = v___x_401_;
goto v___jp_387_;
}
else
{
lean_object* v___x_402_; 
v___x_402_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_388_ = v___x_402_;
goto v___jp_387_;
}
v___jp_387_:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_392_; 
v___x_389_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__12));
v___x_390_ = l_Nat_reprFast(v_n_383_);
if (v_isShared_386_ == 0)
{
lean_ctor_set_tag(v___x_385_, 3);
lean_ctor_set(v___x_385_, 0, v___x_390_);
v___x_392_ = v___x_385_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_390_);
v___x_392_ = v_reuseFailAlloc_398_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_393_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_389_);
lean_ctor_set(v___x_393_, 1, v___x_392_);
lean_inc(v___y_388_);
v___x_394_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_394_, 0, v___y_388_);
lean_ctor_set(v___x_394_, 1, v___x_393_);
v___x_395_ = 0;
v___x_396_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_396_, 0, v___x_394_);
lean_ctor_set_uint8(v___x_396_, sizeof(void*)*1, v___x_395_);
v___x_397_ = l_Repr_addAppParen(v___x_396_, v_prec_347_);
return v___x_397_;
}
}
}
}
case 1:
{
lean_object* v___x_404_; uint8_t v___x_405_; 
v___x_404_ = lean_unsigned_to_nat(1024u);
v___x_405_ = lean_nat_dec_le(v___x_404_, v_prec_347_);
if (v___x_405_ == 0)
{
lean_object* v___x_406_; 
v___x_406_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_349_ = v___x_406_;
goto v___jp_348_;
}
else
{
lean_object* v___x_407_; 
v___x_407_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_349_ = v___x_407_;
goto v___jp_348_;
}
}
case 2:
{
lean_object* v___x_408_; uint8_t v___x_409_; 
v___x_408_ = lean_unsigned_to_nat(1024u);
v___x_409_ = lean_nat_dec_le(v___x_408_, v_prec_347_);
if (v___x_409_ == 0)
{
lean_object* v___x_410_; 
v___x_410_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_356_ = v___x_410_;
goto v___jp_355_;
}
else
{
lean_object* v___x_411_; 
v___x_411_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_356_ = v___x_411_;
goto v___jp_355_;
}
}
case 3:
{
lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_412_ = lean_unsigned_to_nat(1024u);
v___x_413_ = lean_nat_dec_le(v___x_412_, v_prec_347_);
if (v___x_413_ == 0)
{
lean_object* v___x_414_; 
v___x_414_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_363_ = v___x_414_;
goto v___jp_362_;
}
else
{
lean_object* v___x_415_; 
v___x_415_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_363_ = v___x_415_;
goto v___jp_362_;
}
}
case 4:
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_unsigned_to_nat(1024u);
v___x_417_ = lean_nat_dec_le(v___x_416_, v_prec_347_);
if (v___x_417_ == 0)
{
lean_object* v___x_418_; 
v___x_418_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_370_ = v___x_418_;
goto v___jp_369_;
}
else
{
lean_object* v___x_419_; 
v___x_419_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_370_ = v___x_419_;
goto v___jp_369_;
}
}
default: 
{
lean_object* v___x_420_; uint8_t v___x_421_; 
v___x_420_ = lean_unsigned_to_nat(1024u);
v___x_421_ = lean_nat_dec_le(v___x_420_, v_prec_347_);
if (v___x_421_ == 0)
{
lean_object* v___x_422_; 
v___x_422_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__3);
v___y_377_ = v___x_422_;
goto v___jp_376_;
}
else
{
lean_object* v___x_423_; 
v___x_423_ = lean_obj_once(&lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4, &lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4_once, _init_lp_lean_x2dpratt_Pratt_instReprExpr_repr___closed__4);
v___y_377_ = v___x_423_;
goto v___jp_376_;
}
}
}
v___jp_348_:
{
lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_350_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__1));
lean_inc(v___y_349_);
v___x_351_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_351_, 0, v___y_349_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
v___x_352_ = 0;
v___x_353_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_353_, 0, v___x_351_);
lean_ctor_set_uint8(v___x_353_, sizeof(void*)*1, v___x_352_);
v___x_354_ = l_Repr_addAppParen(v___x_353_, v_prec_347_);
return v___x_354_;
}
v___jp_355_:
{
lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_357_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__3));
lean_inc(v___y_356_);
v___x_358_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_358_, 0, v___y_356_);
lean_ctor_set(v___x_358_, 1, v___x_357_);
v___x_359_ = 0;
v___x_360_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_360_, 0, v___x_358_);
lean_ctor_set_uint8(v___x_360_, sizeof(void*)*1, v___x_359_);
v___x_361_ = l_Repr_addAppParen(v___x_360_, v_prec_347_);
return v___x_361_;
}
v___jp_362_:
{
lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; 
v___x_364_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__5));
lean_inc(v___y_363_);
v___x_365_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_365_, 0, v___y_363_);
lean_ctor_set(v___x_365_, 1, v___x_364_);
v___x_366_ = 0;
v___x_367_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_367_, 0, v___x_365_);
lean_ctor_set_uint8(v___x_367_, sizeof(void*)*1, v___x_366_);
v___x_368_ = l_Repr_addAppParen(v___x_367_, v_prec_347_);
return v___x_368_;
}
v___jp_369_:
{
lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_371_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__7));
lean_inc(v___y_370_);
v___x_372_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_372_, 0, v___y_370_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
v___x_373_ = 0;
v___x_374_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_374_, 0, v___x_372_);
lean_ctor_set_uint8(v___x_374_, sizeof(void*)*1, v___x_373_);
v___x_375_ = l_Repr_addAppParen(v___x_374_, v_prec_347_);
return v___x_375_;
}
v___jp_376_:
{
lean_object* v___x_378_; lean_object* v___x_379_; uint8_t v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_378_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_instReprToken_repr___closed__9));
lean_inc(v___y_377_);
v___x_379_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_379_, 0, v___y_377_);
lean_ctor_set(v___x_379_, 1, v___x_378_);
v___x_380_ = 0;
v___x_381_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_381_, 0, v___x_379_);
lean_ctor_set_uint8(v___x_381_, sizeof(void*)*1, v___x_380_);
v___x_382_ = l_Repr_addAppParen(v___x_381_, v_prec_347_);
return v___x_382_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instReprToken_repr___boxed(lean_object* v_x_424_, lean_object* v_prec_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = lp_lean_x2dpratt_Pratt_instReprToken_repr(v_x_424_, v_prec_425_);
lean_dec(v_prec_425_);
return v_res_426_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqToken_decEq(lean_object* v_x_429_, lean_object* v_x_430_){
_start:
{
switch(lean_obj_tag(v_x_429_))
{
case 0:
{
lean_object* v_n_431_; uint8_t v___x_432_; 
v_n_431_ = lean_ctor_get(v_x_429_, 0);
v___x_432_ = 0;
if (lean_obj_tag(v_x_430_) == 0)
{
lean_object* v_n_433_; uint8_t v___x_434_; 
v_n_433_ = lean_ctor_get(v_x_430_, 0);
v___x_434_ = lean_nat_dec_eq(v_n_431_, v_n_433_);
if (v___x_434_ == 0)
{
return v___x_432_;
}
else
{
return v___x_434_;
}
}
else
{
return v___x_432_;
}
}
case 1:
{
switch(lean_obj_tag(v_x_430_))
{
case 0:
{
uint8_t v___x_435_; 
v___x_435_ = 0;
return v___x_435_;
}
case 1:
{
uint8_t v___x_436_; 
v___x_436_ = 1;
return v___x_436_;
}
default: 
{
uint8_t v___x_437_; 
v___x_437_ = 0;
return v___x_437_;
}
}
}
case 2:
{
switch(lean_obj_tag(v_x_430_))
{
case 0:
{
uint8_t v___x_438_; 
v___x_438_ = 0;
return v___x_438_;
}
case 2:
{
uint8_t v___x_439_; 
v___x_439_ = 1;
return v___x_439_;
}
default: 
{
uint8_t v___x_440_; 
v___x_440_ = 0;
return v___x_440_;
}
}
}
case 3:
{
switch(lean_obj_tag(v_x_430_))
{
case 0:
{
uint8_t v___x_441_; 
v___x_441_ = 0;
return v___x_441_;
}
case 3:
{
uint8_t v___x_442_; 
v___x_442_ = 1;
return v___x_442_;
}
default: 
{
uint8_t v___x_443_; 
v___x_443_ = 0;
return v___x_443_;
}
}
}
case 4:
{
switch(lean_obj_tag(v_x_430_))
{
case 0:
{
uint8_t v___x_444_; 
v___x_444_ = 0;
return v___x_444_;
}
case 4:
{
uint8_t v___x_445_; 
v___x_445_ = 1;
return v___x_445_;
}
default: 
{
uint8_t v___x_446_; 
v___x_446_ = 0;
return v___x_446_;
}
}
}
default: 
{
switch(lean_obj_tag(v_x_430_))
{
case 0:
{
uint8_t v___x_447_; 
v___x_447_ = 0;
return v___x_447_;
}
case 5:
{
uint8_t v___x_448_; 
v___x_448_ = 1;
return v___x_448_;
}
default: 
{
uint8_t v___x_449_; 
v___x_449_ = 0;
return v___x_449_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqToken_decEq___boxed(lean_object* v_x_450_, lean_object* v_x_451_){
_start:
{
uint8_t v_res_452_; lean_object* v_r_453_; 
v_res_452_ = lp_lean_x2dpratt_Pratt_instDecidableEqToken_decEq(v_x_450_, v_x_451_);
lean_dec(v_x_451_);
lean_dec(v_x_450_);
v_r_453_ = lean_box(v_res_452_);
return v_r_453_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dpratt_Pratt_instDecidableEqToken(lean_object* v_x_454_, lean_object* v_x_455_){
_start:
{
uint8_t v___x_456_; 
v___x_456_ = lp_lean_x2dpratt_Pratt_instDecidableEqToken_decEq(v_x_454_, v_x_455_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_instDecidableEqToken___boxed(lean_object* v_x_457_, lean_object* v_x_458_){
_start:
{
uint8_t v_res_459_; lean_object* v_r_460_; 
v_res_459_ = lp_lean_x2dpratt_Pratt_instDecidableEqToken(v_x_457_, v_x_458_);
lean_dec(v_x_458_);
lean_dec(v_x_457_);
v_r_460_ = lean_box(v_res_459_);
return v_r_460_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_tokenize(lean_object* v_x_464_){
_start:
{
switch(lean_obj_tag(v_x_464_))
{
case 0:
{
lean_object* v_n_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_474_; 
v_n_465_ = lean_ctor_get(v_x_464_, 0);
v_isSharedCheck_474_ = !lean_is_exclusive(v_x_464_);
if (v_isSharedCheck_474_ == 0)
{
v___x_467_ = v_x_464_;
v_isShared_468_ = v_isSharedCheck_474_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_n_465_);
lean_dec(v_x_464_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_474_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_470_; 
if (v_isShared_468_ == 0)
{
v___x_470_ = v___x_467_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v_n_465_);
v___x_470_ = v_reuseFailAlloc_473_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = lean_box(0);
v___x_472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_472_, 0, v___x_470_);
lean_ctor_set(v___x_472_, 1, v___x_471_);
return v___x_472_;
}
}
}
case 1:
{
lean_object* v_l_475_; lean_object* v_r_476_; lean_object* v___x_478_; uint8_t v_isShared_479_; uint8_t v_isSharedCheck_491_; 
v_l_475_ = lean_ctor_get(v_x_464_, 0);
v_r_476_ = lean_ctor_get(v_x_464_, 1);
v_isSharedCheck_491_ = !lean_is_exclusive(v_x_464_);
if (v_isSharedCheck_491_ == 0)
{
v___x_478_ = v_x_464_;
v_isShared_479_ = v_isSharedCheck_491_;
goto v_resetjp_477_;
}
else
{
lean_inc(v_r_476_);
lean_inc(v_l_475_);
lean_dec(v_x_464_);
v___x_478_ = lean_box(0);
v_isShared_479_ = v_isSharedCheck_491_;
goto v_resetjp_477_;
}
v_resetjp_477_:
{
lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_487_; 
v___x_480_ = lean_box(4);
v___x_481_ = lp_lean_x2dpratt_Pratt_tokenize(v_l_475_);
v___x_482_ = lean_box(1);
v___x_483_ = lp_lean_x2dpratt_Pratt_tokenize(v_r_476_);
v___x_484_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_tokenize___closed__0));
v___x_485_ = l_List_appendTR___redArg(v___x_483_, v___x_484_);
if (v_isShared_479_ == 0)
{
lean_ctor_set(v___x_478_, 1, v___x_485_);
lean_ctor_set(v___x_478_, 0, v___x_482_);
v___x_487_ = v___x_478_;
goto v_reusejp_486_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___x_482_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v___x_485_);
v___x_487_ = v_reuseFailAlloc_490_;
goto v_reusejp_486_;
}
v_reusejp_486_:
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = l_List_appendTR___redArg(v___x_481_, v___x_487_);
v___x_489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_489_, 0, v___x_480_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
return v___x_489_;
}
}
}
case 2:
{
lean_object* v_l_492_; lean_object* v_r_493_; lean_object* v___x_495_; uint8_t v_isShared_496_; uint8_t v_isSharedCheck_508_; 
v_l_492_ = lean_ctor_get(v_x_464_, 0);
v_r_493_ = lean_ctor_get(v_x_464_, 1);
v_isSharedCheck_508_ = !lean_is_exclusive(v_x_464_);
if (v_isSharedCheck_508_ == 0)
{
v___x_495_ = v_x_464_;
v_isShared_496_ = v_isSharedCheck_508_;
goto v_resetjp_494_;
}
else
{
lean_inc(v_r_493_);
lean_inc(v_l_492_);
lean_dec(v_x_464_);
v___x_495_ = lean_box(0);
v_isShared_496_ = v_isSharedCheck_508_;
goto v_resetjp_494_;
}
v_resetjp_494_:
{
lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_497_ = lean_box(4);
v___x_498_ = lp_lean_x2dpratt_Pratt_tokenize(v_l_492_);
v___x_499_ = lean_box(2);
v___x_500_ = lp_lean_x2dpratt_Pratt_tokenize(v_r_493_);
v___x_501_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_tokenize___closed__0));
v___x_502_ = l_List_appendTR___redArg(v___x_500_, v___x_501_);
if (v_isShared_496_ == 0)
{
lean_ctor_set_tag(v___x_495_, 1);
lean_ctor_set(v___x_495_, 1, v___x_502_);
lean_ctor_set(v___x_495_, 0, v___x_499_);
v___x_504_ = v___x_495_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v___x_499_);
lean_ctor_set(v_reuseFailAlloc_507_, 1, v___x_502_);
v___x_504_ = v_reuseFailAlloc_507_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_505_ = l_List_appendTR___redArg(v___x_498_, v___x_504_);
v___x_506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_506_, 0, v___x_497_);
lean_ctor_set(v___x_506_, 1, v___x_505_);
return v___x_506_;
}
}
}
default: 
{
lean_object* v_e_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v_e_509_ = lean_ctor_get(v_x_464_, 0);
lean_inc_ref(v_e_509_);
lean_dec_ref_known(v_x_464_, 1);
v___x_510_ = lean_box(4);
v___x_511_ = lean_box(3);
v___x_512_ = lp_lean_x2dpratt_Pratt_tokenize(v_e_509_);
v___x_513_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_tokenize___closed__0));
v___x_514_ = l_List_appendTR___redArg(v___x_512_, v___x_513_);
v___x_515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_515_, 0, v___x_511_);
lean_ctor_set(v___x_515_, 1, v___x_514_);
v___x_516_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_516_, 0, v___x_510_);
lean_ctor_set(v___x_516_, 1, v___x_515_);
return v___x_516_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_takeDigits(lean_object* v_x_517_){
_start:
{
if (lean_obj_tag(v_x_517_) == 0)
{
lean_object* v___x_518_; 
v___x_518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_518_, 0, v_x_517_);
lean_ctor_set(v___x_518_, 1, v_x_517_);
return v___x_518_;
}
else
{
lean_object* v_head_519_; lean_object* v_tail_520_; uint8_t v___y_522_; uint32_t v___x_544_; uint32_t v___x_545_; uint8_t v___x_546_; 
v_head_519_ = lean_ctor_get(v_x_517_, 0);
v_tail_520_ = lean_ctor_get(v_x_517_, 1);
v___x_544_ = 48;
v___x_545_ = lean_unbox_uint32(v_head_519_);
v___x_546_ = lean_uint32_dec_le(v___x_544_, v___x_545_);
if (v___x_546_ == 0)
{
v___y_522_ = v___x_546_;
goto v___jp_521_;
}
else
{
uint32_t v___x_547_; uint32_t v___x_548_; uint8_t v___x_549_; 
v___x_547_ = 57;
v___x_548_ = lean_unbox_uint32(v_head_519_);
v___x_549_ = lean_uint32_dec_le(v___x_548_, v___x_547_);
v___y_522_ = v___x_549_;
goto v___jp_521_;
}
v___jp_521_:
{
if (v___y_522_ == 0)
{
lean_object* v___x_523_; lean_object* v___x_524_; 
v___x_523_ = lean_box(0);
v___x_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_523_);
lean_ctor_set(v___x_524_, 1, v_x_517_);
return v___x_524_;
}
else
{
lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_541_; 
lean_inc(v_tail_520_);
lean_inc(v_head_519_);
v_isSharedCheck_541_ = !lean_is_exclusive(v_x_517_);
if (v_isSharedCheck_541_ == 0)
{
lean_object* v_unused_542_; lean_object* v_unused_543_; 
v_unused_542_ = lean_ctor_get(v_x_517_, 1);
lean_dec(v_unused_542_);
v_unused_543_ = lean_ctor_get(v_x_517_, 0);
lean_dec(v_unused_543_);
v___x_526_ = v_x_517_;
v_isShared_527_ = v_isSharedCheck_541_;
goto v_resetjp_525_;
}
else
{
lean_dec(v_x_517_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_541_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
lean_object* v___x_528_; lean_object* v_fst_529_; lean_object* v_snd_530_; lean_object* v___x_532_; uint8_t v_isShared_533_; uint8_t v_isSharedCheck_540_; 
v___x_528_ = lp_lean_x2dpratt_Pratt_takeDigits(v_tail_520_);
v_fst_529_ = lean_ctor_get(v___x_528_, 0);
v_snd_530_ = lean_ctor_get(v___x_528_, 1);
v_isSharedCheck_540_ = !lean_is_exclusive(v___x_528_);
if (v_isSharedCheck_540_ == 0)
{
v___x_532_ = v___x_528_;
v_isShared_533_ = v_isSharedCheck_540_;
goto v_resetjp_531_;
}
else
{
lean_inc(v_snd_530_);
lean_inc(v_fst_529_);
lean_dec(v___x_528_);
v___x_532_ = lean_box(0);
v_isShared_533_ = v_isSharedCheck_540_;
goto v_resetjp_531_;
}
v_resetjp_531_:
{
lean_object* v___x_535_; 
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 1, v_fst_529_);
v___x_535_ = v___x_526_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v_head_519_);
lean_ctor_set(v_reuseFailAlloc_539_, 1, v_fst_529_);
v___x_535_ = v_reuseFailAlloc_539_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
lean_object* v___x_537_; 
if (v_isShared_533_ == 0)
{
lean_ctor_set(v___x_532_, 0, v___x_535_);
v___x_537_ = v___x_532_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_538_, 1, v_snd_530_);
v___x_537_ = v_reuseFailAlloc_538_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
return v___x_537_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__3_splitter___redArg(lean_object* v_x_550_, lean_object* v_h__1_551_, lean_object* v_h__2_552_){
_start:
{
if (lean_obj_tag(v_x_550_) == 0)
{
lean_object* v___x_553_; lean_object* v___x_554_; 
lean_dec(v_h__2_552_);
v___x_553_ = lean_box(0);
v___x_554_ = lean_apply_1(v_h__1_551_, v___x_553_);
return v___x_554_;
}
else
{
lean_object* v_head_555_; lean_object* v_tail_556_; lean_object* v___x_557_; 
lean_dec(v_h__1_551_);
v_head_555_ = lean_ctor_get(v_x_550_, 0);
lean_inc(v_head_555_);
v_tail_556_ = lean_ctor_get(v_x_550_, 1);
lean_inc(v_tail_556_);
lean_dec_ref_known(v_x_550_, 2);
v___x_557_ = lean_apply_2(v_h__2_552_, v_head_555_, v_tail_556_);
return v___x_557_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__3_splitter(lean_object* v_motive_558_, lean_object* v_x_559_, lean_object* v_h__1_560_, lean_object* v_h__2_561_){
_start:
{
if (lean_obj_tag(v_x_559_) == 0)
{
lean_object* v___x_562_; lean_object* v___x_563_; 
lean_dec(v_h__2_561_);
v___x_562_ = lean_box(0);
v___x_563_ = lean_apply_1(v_h__1_560_, v___x_562_);
return v___x_563_;
}
else
{
lean_object* v_head_564_; lean_object* v_tail_565_; lean_object* v___x_566_; 
lean_dec(v_h__1_560_);
v_head_564_ = lean_ctor_get(v_x_559_, 0);
lean_inc(v_head_564_);
v_tail_565_ = lean_ctor_get(v_x_559_, 1);
lean_inc(v_tail_565_);
lean_dec_ref_known(v_x_559_, 2);
v___x_566_ = lean_apply_2(v_h__2_561_, v_head_564_, v_tail_565_);
return v___x_566_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__1_splitter___redArg(lean_object* v_x_567_, lean_object* v_h__1_568_){
_start:
{
lean_object* v_fst_569_; lean_object* v_snd_570_; lean_object* v___x_571_; 
v_fst_569_ = lean_ctor_get(v_x_567_, 0);
lean_inc(v_fst_569_);
v_snd_570_ = lean_ctor_get(v_x_567_, 1);
lean_inc(v_snd_570_);
lean_dec_ref(v_x_567_);
v___x_571_ = lean_apply_2(v_h__1_568_, v_fst_569_, v_snd_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_takeDigits_match__1_splitter(lean_object* v_motive_572_, lean_object* v_x_573_, lean_object* v_h__1_574_){
_start:
{
lean_object* v_fst_575_; lean_object* v_snd_576_; lean_object* v___x_577_; 
v_fst_575_ = lean_ctor_get(v_x_573_, 0);
lean_inc(v_fst_575_);
v_snd_576_ = lean_ctor_get(v_x_573_, 1);
lean_inc(v_snd_576_);
lean_dec_ref(v_x_573_);
v___x_577_ = lean_apply_2(v_h__1_574_, v_fst_575_, v_snd_576_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Pratt_digitsToNat_spec__0(lean_object* v_x_578_, lean_object* v_x_579_){
_start:
{
if (lean_obj_tag(v_x_579_) == 0)
{
return v_x_578_;
}
else
{
lean_object* v_head_580_; lean_object* v_tail_581_; lean_object* v___x_582_; lean_object* v___x_583_; uint32_t v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; 
v_head_580_ = lean_ctor_get(v_x_579_, 0);
v_tail_581_ = lean_ctor_get(v_x_579_, 1);
v___x_582_ = lean_unsigned_to_nat(10u);
v___x_583_ = lean_nat_mul(v_x_578_, v___x_582_);
lean_dec(v_x_578_);
v___x_584_ = lean_unbox_uint32(v_head_580_);
v___x_585_ = lean_uint32_to_nat(v___x_584_);
v___x_586_ = lean_unsigned_to_nat(48u);
v___x_587_ = lean_nat_sub(v___x_585_, v___x_586_);
lean_dec(v___x_585_);
v___x_588_ = lean_nat_add(v___x_583_, v___x_587_);
lean_dec(v___x_587_);
lean_dec(v___x_583_);
v_x_578_ = v___x_588_;
v_x_579_ = v_tail_581_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_List_foldl___at___00Pratt_digitsToNat_spec__0___boxed(lean_object* v_x_590_, lean_object* v_x_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = lp_lean_x2dpratt_List_foldl___at___00Pratt_digitsToNat_spec__0(v_x_590_, v_x_591_);
lean_dec(v_x_591_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_digitsToNat(lean_object* v_ds_593_){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_594_ = lean_unsigned_to_nat(0u);
v___x_595_ = lp_lean_x2dpratt_List_foldl___at___00Pratt_digitsToNat_spec__0(v___x_594_, v_ds_593_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_digitsToNat___boxed(lean_object* v_ds_596_){
_start:
{
lean_object* v_res_597_; 
v_res_597_ = lp_lean_x2dpratt_Pratt_digitsToNat(v_ds_596_);
lean_dec(v_ds_596_);
return v_res_597_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_lexChars(lean_object* v_x_600_){
_start:
{
uint8_t v___y_602_; 
if (lean_obj_tag(v_x_600_) == 0)
{
lean_object* v___x_625_; 
v___x_625_ = ((lean_object*)(lp_lean_x2dpratt_Pratt_lexChars___closed__0));
return v___x_625_;
}
else
{
lean_object* v_head_626_; lean_object* v_tail_627_; uint32_t v___x_628_; uint32_t v___x_629_; uint8_t v___x_630_; 
v_head_626_ = lean_ctor_get(v_x_600_, 0);
v_tail_627_ = lean_ctor_get(v_x_600_, 1);
v___x_628_ = 32;
v___x_629_ = lean_unbox_uint32(v_head_626_);
v___x_630_ = lean_uint32_dec_eq(v___x_629_, v___x_628_);
if (v___x_630_ == 0)
{
uint32_t v___x_631_; uint32_t v___x_632_; uint8_t v___x_633_; 
v___x_631_ = 43;
v___x_632_ = lean_unbox_uint32(v_head_626_);
v___x_633_ = lean_uint32_dec_eq(v___x_632_, v___x_631_);
if (v___x_633_ == 0)
{
uint32_t v___x_634_; uint32_t v___x_635_; uint8_t v___x_636_; 
v___x_634_ = 42;
v___x_635_ = lean_unbox_uint32(v_head_626_);
v___x_636_ = lean_uint32_dec_eq(v___x_635_, v___x_634_);
if (v___x_636_ == 0)
{
uint32_t v___x_637_; uint32_t v___x_638_; uint8_t v___x_639_; 
v___x_637_ = 45;
v___x_638_ = lean_unbox_uint32(v_head_626_);
v___x_639_ = lean_uint32_dec_eq(v___x_638_, v___x_637_);
if (v___x_639_ == 0)
{
uint32_t v___x_640_; uint32_t v___x_641_; uint8_t v___x_642_; 
v___x_640_ = 40;
v___x_641_ = lean_unbox_uint32(v_head_626_);
v___x_642_ = lean_uint32_dec_eq(v___x_641_, v___x_640_);
if (v___x_642_ == 0)
{
uint32_t v___x_643_; uint32_t v___x_644_; uint8_t v___x_645_; 
v___x_643_ = 41;
v___x_644_ = lean_unbox_uint32(v_head_626_);
v___x_645_ = lean_uint32_dec_eq(v___x_644_, v___x_643_);
if (v___x_645_ == 0)
{
uint32_t v___x_646_; uint32_t v___x_647_; uint8_t v___x_648_; 
v___x_646_ = 48;
v___x_647_ = lean_unbox_uint32(v_head_626_);
v___x_648_ = lean_uint32_dec_le(v___x_646_, v___x_647_);
if (v___x_648_ == 0)
{
v___y_602_ = v___x_648_;
goto v___jp_601_;
}
else
{
uint32_t v___x_649_; uint32_t v___x_650_; uint8_t v___x_651_; 
v___x_649_ = 57;
v___x_650_ = lean_unbox_uint32(v_head_626_);
v___x_651_ = lean_uint32_dec_le(v___x_650_, v___x_649_);
v___y_602_ = v___x_651_;
goto v___jp_601_;
}
}
else
{
lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_668_; 
lean_inc(v_tail_627_);
v_isSharedCheck_668_ = !lean_is_exclusive(v_x_600_);
if (v_isSharedCheck_668_ == 0)
{
lean_object* v_unused_669_; lean_object* v_unused_670_; 
v_unused_669_ = lean_ctor_get(v_x_600_, 1);
lean_dec(v_unused_669_);
v_unused_670_ = lean_ctor_get(v_x_600_, 0);
lean_dec(v_unused_670_);
v___x_653_ = v_x_600_;
v_isShared_654_ = v_isSharedCheck_668_;
goto v_resetjp_652_;
}
else
{
lean_dec(v_x_600_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_668_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_655_; 
v___x_655_ = lp_lean_x2dpratt_Pratt_lexChars(v_tail_627_);
if (lean_obj_tag(v___x_655_) == 0)
{
lean_del_object(v___x_653_);
return v___x_655_;
}
else
{
lean_object* v_val_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_667_; 
v_val_656_ = lean_ctor_get(v___x_655_, 0);
v_isSharedCheck_667_ = !lean_is_exclusive(v___x_655_);
if (v_isSharedCheck_667_ == 0)
{
v___x_658_ = v___x_655_;
v_isShared_659_ = v_isSharedCheck_667_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_val_656_);
lean_dec(v___x_655_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_667_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_660_; lean_object* v___x_662_; 
v___x_660_ = lean_box(5);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 1, v_val_656_);
lean_ctor_set(v___x_653_, 0, v___x_660_);
v___x_662_ = v___x_653_;
goto v_reusejp_661_;
}
else
{
lean_object* v_reuseFailAlloc_666_; 
v_reuseFailAlloc_666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_666_, 0, v___x_660_);
lean_ctor_set(v_reuseFailAlloc_666_, 1, v_val_656_);
v___x_662_ = v_reuseFailAlloc_666_;
goto v_reusejp_661_;
}
v_reusejp_661_:
{
lean_object* v___x_664_; 
if (v_isShared_659_ == 0)
{
lean_ctor_set(v___x_658_, 0, v___x_662_);
v___x_664_ = v___x_658_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v___x_662_);
v___x_664_ = v_reuseFailAlloc_665_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
return v___x_664_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_687_; 
lean_inc(v_tail_627_);
v_isSharedCheck_687_ = !lean_is_exclusive(v_x_600_);
if (v_isSharedCheck_687_ == 0)
{
lean_object* v_unused_688_; lean_object* v_unused_689_; 
v_unused_688_ = lean_ctor_get(v_x_600_, 1);
lean_dec(v_unused_688_);
v_unused_689_ = lean_ctor_get(v_x_600_, 0);
lean_dec(v_unused_689_);
v___x_672_ = v_x_600_;
v_isShared_673_ = v_isSharedCheck_687_;
goto v_resetjp_671_;
}
else
{
lean_dec(v_x_600_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_687_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_674_; 
v___x_674_ = lp_lean_x2dpratt_Pratt_lexChars(v_tail_627_);
if (lean_obj_tag(v___x_674_) == 0)
{
lean_del_object(v___x_672_);
return v___x_674_;
}
else
{
lean_object* v_val_675_; lean_object* v___x_677_; uint8_t v_isShared_678_; uint8_t v_isSharedCheck_686_; 
v_val_675_ = lean_ctor_get(v___x_674_, 0);
v_isSharedCheck_686_ = !lean_is_exclusive(v___x_674_);
if (v_isSharedCheck_686_ == 0)
{
v___x_677_ = v___x_674_;
v_isShared_678_ = v_isSharedCheck_686_;
goto v_resetjp_676_;
}
else
{
lean_inc(v_val_675_);
lean_dec(v___x_674_);
v___x_677_ = lean_box(0);
v_isShared_678_ = v_isSharedCheck_686_;
goto v_resetjp_676_;
}
v_resetjp_676_:
{
lean_object* v___x_679_; lean_object* v___x_681_; 
v___x_679_ = lean_box(4);
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 1, v_val_675_);
lean_ctor_set(v___x_672_, 0, v___x_679_);
v___x_681_ = v___x_672_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v___x_679_);
lean_ctor_set(v_reuseFailAlloc_685_, 1, v_val_675_);
v___x_681_ = v_reuseFailAlloc_685_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
lean_object* v___x_683_; 
if (v_isShared_678_ == 0)
{
lean_ctor_set(v___x_677_, 0, v___x_681_);
v___x_683_ = v___x_677_;
goto v_reusejp_682_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v___x_681_);
v___x_683_ = v_reuseFailAlloc_684_;
goto v_reusejp_682_;
}
v_reusejp_682_:
{
return v___x_683_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_706_; 
lean_inc(v_tail_627_);
v_isSharedCheck_706_ = !lean_is_exclusive(v_x_600_);
if (v_isSharedCheck_706_ == 0)
{
lean_object* v_unused_707_; lean_object* v_unused_708_; 
v_unused_707_ = lean_ctor_get(v_x_600_, 1);
lean_dec(v_unused_707_);
v_unused_708_ = lean_ctor_get(v_x_600_, 0);
lean_dec(v_unused_708_);
v___x_691_ = v_x_600_;
v_isShared_692_ = v_isSharedCheck_706_;
goto v_resetjp_690_;
}
else
{
lean_dec(v_x_600_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_706_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
lean_object* v___x_693_; 
v___x_693_ = lp_lean_x2dpratt_Pratt_lexChars(v_tail_627_);
if (lean_obj_tag(v___x_693_) == 0)
{
lean_del_object(v___x_691_);
return v___x_693_;
}
else
{
lean_object* v_val_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_705_; 
v_val_694_ = lean_ctor_get(v___x_693_, 0);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_693_);
if (v_isSharedCheck_705_ == 0)
{
v___x_696_ = v___x_693_;
v_isShared_697_ = v_isSharedCheck_705_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_val_694_);
lean_dec(v___x_693_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_705_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_698_ = lean_box(3);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 1, v_val_694_);
lean_ctor_set(v___x_691_, 0, v___x_698_);
v___x_700_ = v___x_691_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v___x_698_);
lean_ctor_set(v_reuseFailAlloc_704_, 1, v_val_694_);
v___x_700_ = v_reuseFailAlloc_704_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
lean_object* v___x_702_; 
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 0, v___x_700_);
v___x_702_ = v___x_696_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_700_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
return v___x_702_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_710_; uint8_t v_isShared_711_; uint8_t v_isSharedCheck_725_; 
lean_inc(v_tail_627_);
v_isSharedCheck_725_ = !lean_is_exclusive(v_x_600_);
if (v_isSharedCheck_725_ == 0)
{
lean_object* v_unused_726_; lean_object* v_unused_727_; 
v_unused_726_ = lean_ctor_get(v_x_600_, 1);
lean_dec(v_unused_726_);
v_unused_727_ = lean_ctor_get(v_x_600_, 0);
lean_dec(v_unused_727_);
v___x_710_ = v_x_600_;
v_isShared_711_ = v_isSharedCheck_725_;
goto v_resetjp_709_;
}
else
{
lean_dec(v_x_600_);
v___x_710_ = lean_box(0);
v_isShared_711_ = v_isSharedCheck_725_;
goto v_resetjp_709_;
}
v_resetjp_709_:
{
lean_object* v___x_712_; 
v___x_712_ = lp_lean_x2dpratt_Pratt_lexChars(v_tail_627_);
if (lean_obj_tag(v___x_712_) == 0)
{
lean_del_object(v___x_710_);
return v___x_712_;
}
else
{
lean_object* v_val_713_; lean_object* v___x_715_; uint8_t v_isShared_716_; uint8_t v_isSharedCheck_724_; 
v_val_713_ = lean_ctor_get(v___x_712_, 0);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_712_);
if (v_isSharedCheck_724_ == 0)
{
v___x_715_ = v___x_712_;
v_isShared_716_ = v_isSharedCheck_724_;
goto v_resetjp_714_;
}
else
{
lean_inc(v_val_713_);
lean_dec(v___x_712_);
v___x_715_ = lean_box(0);
v_isShared_716_ = v_isSharedCheck_724_;
goto v_resetjp_714_;
}
v_resetjp_714_:
{
lean_object* v___x_717_; lean_object* v___x_719_; 
v___x_717_ = lean_box(2);
if (v_isShared_711_ == 0)
{
lean_ctor_set(v___x_710_, 1, v_val_713_);
lean_ctor_set(v___x_710_, 0, v___x_717_);
v___x_719_ = v___x_710_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_717_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v_val_713_);
v___x_719_ = v_reuseFailAlloc_723_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
lean_object* v___x_721_; 
if (v_isShared_716_ == 0)
{
lean_ctor_set(v___x_715_, 0, v___x_719_);
v___x_721_ = v___x_715_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v___x_719_);
v___x_721_ = v_reuseFailAlloc_722_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
return v___x_721_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_744_; 
lean_inc(v_tail_627_);
v_isSharedCheck_744_ = !lean_is_exclusive(v_x_600_);
if (v_isSharedCheck_744_ == 0)
{
lean_object* v_unused_745_; lean_object* v_unused_746_; 
v_unused_745_ = lean_ctor_get(v_x_600_, 1);
lean_dec(v_unused_745_);
v_unused_746_ = lean_ctor_get(v_x_600_, 0);
lean_dec(v_unused_746_);
v___x_729_ = v_x_600_;
v_isShared_730_ = v_isSharedCheck_744_;
goto v_resetjp_728_;
}
else
{
lean_dec(v_x_600_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_744_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_731_; 
v___x_731_ = lp_lean_x2dpratt_Pratt_lexChars(v_tail_627_);
if (lean_obj_tag(v___x_731_) == 0)
{
lean_del_object(v___x_729_);
return v___x_731_;
}
else
{
lean_object* v_val_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_743_; 
v_val_732_ = lean_ctor_get(v___x_731_, 0);
v_isSharedCheck_743_ = !lean_is_exclusive(v___x_731_);
if (v_isSharedCheck_743_ == 0)
{
v___x_734_ = v___x_731_;
v_isShared_735_ = v_isSharedCheck_743_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_val_732_);
lean_dec(v___x_731_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_743_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_736_; lean_object* v___x_738_; 
v___x_736_ = lean_box(1);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 1, v_val_732_);
lean_ctor_set(v___x_729_, 0, v___x_736_);
v___x_738_ = v___x_729_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v___x_736_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v_val_732_);
v___x_738_ = v_reuseFailAlloc_742_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
lean_object* v___x_740_; 
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 0, v___x_738_);
v___x_740_ = v___x_734_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_741_; 
v_reuseFailAlloc_741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_741_, 0, v___x_738_);
v___x_740_ = v_reuseFailAlloc_741_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
return v___x_740_;
}
}
}
}
}
}
}
else
{
lean_inc(v_tail_627_);
lean_dec_ref_known(v_x_600_, 2);
v_x_600_ = v_tail_627_;
goto _start;
}
}
v___jp_601_:
{
if (v___y_602_ == 0)
{
lean_object* v___x_603_; 
lean_dec(v_x_600_);
v___x_603_ = lean_box(0);
return v___x_603_;
}
else
{
lean_object* v___x_604_; lean_object* v_fst_605_; lean_object* v_snd_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_624_; 
v___x_604_ = lp_lean_x2dpratt_Pratt_takeDigits(v_x_600_);
v_fst_605_ = lean_ctor_get(v___x_604_, 0);
v_snd_606_ = lean_ctor_get(v___x_604_, 1);
v_isSharedCheck_624_ = !lean_is_exclusive(v___x_604_);
if (v_isSharedCheck_624_ == 0)
{
v___x_608_ = v___x_604_;
v_isShared_609_ = v_isSharedCheck_624_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_snd_606_);
lean_inc(v_fst_605_);
lean_dec(v___x_604_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_624_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v___x_610_; 
v___x_610_ = lp_lean_x2dpratt_Pratt_lexChars(v_snd_606_);
if (lean_obj_tag(v___x_610_) == 0)
{
lean_del_object(v___x_608_);
lean_dec(v_fst_605_);
return v___x_610_;
}
else
{
lean_object* v_val_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_623_; 
v_val_611_ = lean_ctor_get(v___x_610_, 0);
v_isSharedCheck_623_ = !lean_is_exclusive(v___x_610_);
if (v_isSharedCheck_623_ == 0)
{
v___x_613_ = v___x_610_;
v_isShared_614_ = v_isSharedCheck_623_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_val_611_);
lean_dec(v___x_610_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_623_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_618_; 
v___x_615_ = lp_lean_x2dpratt_Pratt_digitsToNat(v_fst_605_);
lean_dec(v_fst_605_);
v___x_616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
if (v_isShared_609_ == 0)
{
lean_ctor_set_tag(v___x_608_, 1);
lean_ctor_set(v___x_608_, 1, v_val_611_);
lean_ctor_set(v___x_608_, 0, v___x_616_);
v___x_618_ = v___x_608_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v___x_616_);
lean_ctor_set(v_reuseFailAlloc_622_, 1, v_val_611_);
v___x_618_ = v_reuseFailAlloc_622_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
lean_object* v___x_620_; 
if (v_isShared_614_ == 0)
{
lean_ctor_set(v___x_613_, 0, v___x_618_);
v___x_620_ = v___x_613_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_621_; 
v_reuseFailAlloc_621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_621_, 0, v___x_618_);
v___x_620_ = v_reuseFailAlloc_621_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
return v___x_620_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_lexChars_match__1_splitter___redArg(lean_object* v_x_748_, lean_object* v_h__1_749_, lean_object* v_h__2_750_, lean_object* v_h__3_751_, lean_object* v_h__4_752_, lean_object* v_h__5_753_, lean_object* v_h__6_754_, lean_object* v_h__7_755_, lean_object* v_h__8_756_){
_start:
{
if (lean_obj_tag(v_x_748_) == 0)
{
lean_object* v___x_757_; lean_object* v___x_758_; 
lean_dec(v_h__8_756_);
lean_dec(v_h__7_755_);
lean_dec(v_h__6_754_);
lean_dec(v_h__5_753_);
lean_dec(v_h__4_752_);
lean_dec(v_h__3_751_);
lean_dec(v_h__2_750_);
v___x_757_ = lean_box(0);
v___x_758_ = lean_apply_1(v_h__1_749_, v___x_757_);
return v___x_758_;
}
else
{
lean_object* v_head_759_; lean_object* v_tail_760_; uint32_t v___x_761_; uint32_t v___x_762_; uint8_t v___x_763_; 
lean_dec(v_h__1_749_);
v_head_759_ = lean_ctor_get(v_x_748_, 0);
lean_inc(v_head_759_);
v_tail_760_ = lean_ctor_get(v_x_748_, 1);
lean_inc(v_tail_760_);
lean_dec_ref_known(v_x_748_, 2);
v___x_761_ = 32;
v___x_762_ = lean_unbox_uint32(v_head_759_);
v___x_763_ = lean_uint32_dec_eq(v___x_762_, v___x_761_);
if (v___x_763_ == 0)
{
uint32_t v___x_764_; uint32_t v___x_765_; uint8_t v___x_766_; 
lean_dec(v_h__2_750_);
v___x_764_ = 43;
v___x_765_ = lean_unbox_uint32(v_head_759_);
v___x_766_ = lean_uint32_dec_eq(v___x_765_, v___x_764_);
if (v___x_766_ == 0)
{
uint32_t v___x_767_; uint32_t v___x_768_; uint8_t v___x_769_; 
lean_dec(v_h__3_751_);
v___x_767_ = 42;
v___x_768_ = lean_unbox_uint32(v_head_759_);
v___x_769_ = lean_uint32_dec_eq(v___x_768_, v___x_767_);
if (v___x_769_ == 0)
{
uint32_t v___x_770_; uint32_t v___x_771_; uint8_t v___x_772_; 
lean_dec(v_h__4_752_);
v___x_770_ = 45;
v___x_771_ = lean_unbox_uint32(v_head_759_);
v___x_772_ = lean_uint32_dec_eq(v___x_771_, v___x_770_);
if (v___x_772_ == 0)
{
uint32_t v___x_773_; uint32_t v___x_774_; uint8_t v___x_775_; 
lean_dec(v_h__5_753_);
v___x_773_ = 40;
v___x_774_ = lean_unbox_uint32(v_head_759_);
v___x_775_ = lean_uint32_dec_eq(v___x_774_, v___x_773_);
if (v___x_775_ == 0)
{
uint32_t v___x_776_; uint32_t v___x_777_; uint8_t v___x_778_; 
lean_dec(v_h__6_754_);
v___x_776_ = 41;
v___x_777_ = lean_unbox_uint32(v_head_759_);
v___x_778_ = lean_uint32_dec_eq(v___x_777_, v___x_776_);
if (v___x_778_ == 0)
{
lean_object* v___x_779_; 
lean_dec(v_h__7_755_);
v___x_779_ = lean_apply_8(v_h__8_756_, v_head_759_, v_tail_760_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_779_;
}
else
{
lean_object* v___x_780_; 
lean_dec(v_head_759_);
lean_dec(v_h__8_756_);
v___x_780_ = lean_apply_1(v_h__7_755_, v_tail_760_);
return v___x_780_;
}
}
else
{
lean_object* v___x_781_; 
lean_dec(v_head_759_);
lean_dec(v_h__8_756_);
lean_dec(v_h__7_755_);
v___x_781_ = lean_apply_1(v_h__6_754_, v_tail_760_);
return v___x_781_;
}
}
else
{
lean_object* v___x_782_; 
lean_dec(v_head_759_);
lean_dec(v_h__8_756_);
lean_dec(v_h__7_755_);
lean_dec(v_h__6_754_);
v___x_782_ = lean_apply_1(v_h__5_753_, v_tail_760_);
return v___x_782_;
}
}
else
{
lean_object* v___x_783_; 
lean_dec(v_head_759_);
lean_dec(v_h__8_756_);
lean_dec(v_h__7_755_);
lean_dec(v_h__6_754_);
lean_dec(v_h__5_753_);
v___x_783_ = lean_apply_1(v_h__4_752_, v_tail_760_);
return v___x_783_;
}
}
else
{
lean_object* v___x_784_; 
lean_dec(v_head_759_);
lean_dec(v_h__8_756_);
lean_dec(v_h__7_755_);
lean_dec(v_h__6_754_);
lean_dec(v_h__5_753_);
lean_dec(v_h__4_752_);
v___x_784_ = lean_apply_1(v_h__3_751_, v_tail_760_);
return v___x_784_;
}
}
else
{
lean_object* v___x_785_; 
lean_dec(v_head_759_);
lean_dec(v_h__8_756_);
lean_dec(v_h__7_755_);
lean_dec(v_h__6_754_);
lean_dec(v_h__5_753_);
lean_dec(v_h__4_752_);
lean_dec(v_h__3_751_);
v___x_785_ = lean_apply_1(v_h__2_750_, v_tail_760_);
return v___x_785_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_lexChars_match__1_splitter(lean_object* v_motive_786_, lean_object* v_x_787_, lean_object* v_h__1_788_, lean_object* v_h__2_789_, lean_object* v_h__3_790_, lean_object* v_h__4_791_, lean_object* v_h__5_792_, lean_object* v_h__6_793_, lean_object* v_h__7_794_, lean_object* v_h__8_795_){
_start:
{
if (lean_obj_tag(v_x_787_) == 0)
{
lean_object* v___x_796_; lean_object* v___x_797_; 
lean_dec(v_h__8_795_);
lean_dec(v_h__7_794_);
lean_dec(v_h__6_793_);
lean_dec(v_h__5_792_);
lean_dec(v_h__4_791_);
lean_dec(v_h__3_790_);
lean_dec(v_h__2_789_);
v___x_796_ = lean_box(0);
v___x_797_ = lean_apply_1(v_h__1_788_, v___x_796_);
return v___x_797_;
}
else
{
lean_object* v_head_798_; lean_object* v_tail_799_; uint32_t v___x_800_; uint32_t v___x_801_; uint8_t v___x_802_; 
lean_dec(v_h__1_788_);
v_head_798_ = lean_ctor_get(v_x_787_, 0);
lean_inc(v_head_798_);
v_tail_799_ = lean_ctor_get(v_x_787_, 1);
lean_inc(v_tail_799_);
lean_dec_ref_known(v_x_787_, 2);
v___x_800_ = 32;
v___x_801_ = lean_unbox_uint32(v_head_798_);
v___x_802_ = lean_uint32_dec_eq(v___x_801_, v___x_800_);
if (v___x_802_ == 0)
{
uint32_t v___x_803_; uint32_t v___x_804_; uint8_t v___x_805_; 
lean_dec(v_h__2_789_);
v___x_803_ = 43;
v___x_804_ = lean_unbox_uint32(v_head_798_);
v___x_805_ = lean_uint32_dec_eq(v___x_804_, v___x_803_);
if (v___x_805_ == 0)
{
uint32_t v___x_806_; uint32_t v___x_807_; uint8_t v___x_808_; 
lean_dec(v_h__3_790_);
v___x_806_ = 42;
v___x_807_ = lean_unbox_uint32(v_head_798_);
v___x_808_ = lean_uint32_dec_eq(v___x_807_, v___x_806_);
if (v___x_808_ == 0)
{
uint32_t v___x_809_; uint32_t v___x_810_; uint8_t v___x_811_; 
lean_dec(v_h__4_791_);
v___x_809_ = 45;
v___x_810_ = lean_unbox_uint32(v_head_798_);
v___x_811_ = lean_uint32_dec_eq(v___x_810_, v___x_809_);
if (v___x_811_ == 0)
{
uint32_t v___x_812_; uint32_t v___x_813_; uint8_t v___x_814_; 
lean_dec(v_h__5_792_);
v___x_812_ = 40;
v___x_813_ = lean_unbox_uint32(v_head_798_);
v___x_814_ = lean_uint32_dec_eq(v___x_813_, v___x_812_);
if (v___x_814_ == 0)
{
uint32_t v___x_815_; uint32_t v___x_816_; uint8_t v___x_817_; 
lean_dec(v_h__6_793_);
v___x_815_ = 41;
v___x_816_ = lean_unbox_uint32(v_head_798_);
v___x_817_ = lean_uint32_dec_eq(v___x_816_, v___x_815_);
if (v___x_817_ == 0)
{
lean_object* v___x_818_; 
lean_dec(v_h__7_794_);
v___x_818_ = lean_apply_8(v_h__8_795_, v_head_798_, v_tail_799_, lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_818_;
}
else
{
lean_object* v___x_819_; 
lean_dec(v_head_798_);
lean_dec(v_h__8_795_);
v___x_819_ = lean_apply_1(v_h__7_794_, v_tail_799_);
return v___x_819_;
}
}
else
{
lean_object* v___x_820_; 
lean_dec(v_head_798_);
lean_dec(v_h__8_795_);
lean_dec(v_h__7_794_);
v___x_820_ = lean_apply_1(v_h__6_793_, v_tail_799_);
return v___x_820_;
}
}
else
{
lean_object* v___x_821_; 
lean_dec(v_head_798_);
lean_dec(v_h__8_795_);
lean_dec(v_h__7_794_);
lean_dec(v_h__6_793_);
v___x_821_ = lean_apply_1(v_h__5_792_, v_tail_799_);
return v___x_821_;
}
}
else
{
lean_object* v___x_822_; 
lean_dec(v_head_798_);
lean_dec(v_h__8_795_);
lean_dec(v_h__7_794_);
lean_dec(v_h__6_793_);
lean_dec(v_h__5_792_);
v___x_822_ = lean_apply_1(v_h__4_791_, v_tail_799_);
return v___x_822_;
}
}
else
{
lean_object* v___x_823_; 
lean_dec(v_head_798_);
lean_dec(v_h__8_795_);
lean_dec(v_h__7_794_);
lean_dec(v_h__6_793_);
lean_dec(v_h__5_792_);
lean_dec(v_h__4_791_);
v___x_823_ = lean_apply_1(v_h__3_790_, v_tail_799_);
return v___x_823_;
}
}
else
{
lean_object* v___x_824_; 
lean_dec(v_head_798_);
lean_dec(v_h__8_795_);
lean_dec(v_h__7_794_);
lean_dec(v_h__6_793_);
lean_dec(v_h__5_792_);
lean_dec(v_h__4_791_);
lean_dec(v_h__3_790_);
v___x_824_ = lean_apply_1(v_h__2_789_, v_tail_799_);
return v___x_824_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_lex(lean_object* v_s_825_){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = lean_string_data(v_s_825_);
v___x_827_ = lp_lean_x2dpratt_Pratt_lexChars(v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parseExprFuel(lean_object* v_x_828_, lean_object* v_x_829_){
_start:
{
lean_object* v_zero_830_; uint8_t v_isZero_831_; 
v_zero_830_ = lean_unsigned_to_nat(0u);
v_isZero_831_ = lean_nat_dec_eq(v_x_828_, v_zero_830_);
if (v_isZero_831_ == 1)
{
lean_object* v___x_832_; 
lean_dec(v_x_829_);
v___x_832_ = lean_box(0);
return v___x_832_;
}
else
{
if (lean_obj_tag(v_x_829_) == 1)
{
lean_object* v_head_833_; 
v_head_833_ = lean_ctor_get(v_x_829_, 0);
lean_inc(v_head_833_);
switch(lean_obj_tag(v_head_833_))
{
case 0:
{
lean_object* v_tail_834_; lean_object* v___x_836_; uint8_t v_isShared_837_; uint8_t v_isSharedCheck_850_; 
v_tail_834_ = lean_ctor_get(v_x_829_, 1);
v_isSharedCheck_850_ = !lean_is_exclusive(v_x_829_);
if (v_isSharedCheck_850_ == 0)
{
lean_object* v_unused_851_; 
v_unused_851_ = lean_ctor_get(v_x_829_, 0);
lean_dec(v_unused_851_);
v___x_836_ = v_x_829_;
v_isShared_837_ = v_isSharedCheck_850_;
goto v_resetjp_835_;
}
else
{
lean_inc(v_tail_834_);
lean_dec(v_x_829_);
v___x_836_ = lean_box(0);
v_isShared_837_ = v_isSharedCheck_850_;
goto v_resetjp_835_;
}
v_resetjp_835_:
{
lean_object* v_n_838_; lean_object* v___x_840_; uint8_t v_isShared_841_; uint8_t v_isSharedCheck_849_; 
v_n_838_ = lean_ctor_get(v_head_833_, 0);
v_isSharedCheck_849_ = !lean_is_exclusive(v_head_833_);
if (v_isSharedCheck_849_ == 0)
{
v___x_840_ = v_head_833_;
v_isShared_841_ = v_isSharedCheck_849_;
goto v_resetjp_839_;
}
else
{
lean_inc(v_n_838_);
lean_dec(v_head_833_);
v___x_840_ = lean_box(0);
v_isShared_841_ = v_isSharedCheck_849_;
goto v_resetjp_839_;
}
v_resetjp_839_:
{
lean_object* v___x_843_; 
if (v_isShared_841_ == 0)
{
v___x_843_ = v___x_840_;
goto v_reusejp_842_;
}
else
{
lean_object* v_reuseFailAlloc_848_; 
v_reuseFailAlloc_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_848_, 0, v_n_838_);
v___x_843_ = v_reuseFailAlloc_848_;
goto v_reusejp_842_;
}
v_reusejp_842_:
{
lean_object* v___x_845_; 
if (v_isShared_837_ == 0)
{
lean_ctor_set_tag(v___x_836_, 0);
lean_ctor_set(v___x_836_, 0, v___x_843_);
v___x_845_ = v___x_836_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v___x_843_);
lean_ctor_set(v_reuseFailAlloc_847_, 1, v_tail_834_);
v___x_845_ = v_reuseFailAlloc_847_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
lean_object* v___x_846_; 
v___x_846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
return v___x_846_;
}
}
}
}
}
case 4:
{
lean_object* v_tail_852_; lean_object* v_one_853_; lean_object* v_n_854_; lean_object* v_rest_856_; 
v_tail_852_ = lean_ctor_get(v_x_829_, 1);
lean_inc(v_tail_852_);
lean_dec_ref_known(v_x_829_, 2);
v_one_853_ = lean_unsigned_to_nat(1u);
v_n_854_ = lean_nat_sub(v_x_828_, v_one_853_);
if (lean_obj_tag(v_tail_852_) == 1)
{
lean_object* v_head_932_; 
v_head_932_ = lean_ctor_get(v_tail_852_, 0);
if (lean_obj_tag(v_head_932_) == 3)
{
lean_object* v_tail_933_; lean_object* v___x_934_; 
v_tail_933_ = lean_ctor_get(v_tail_852_, 1);
lean_inc(v_tail_933_);
lean_dec_ref_known(v_tail_852_, 2);
v___x_934_ = lp_lean_x2dpratt_Pratt_parseExprFuel(v_n_854_, v_tail_933_);
lean_dec(v_n_854_);
if (lean_obj_tag(v___x_934_) == 1)
{
lean_object* v_val_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_957_; 
v_val_935_ = lean_ctor_get(v___x_934_, 0);
v_isSharedCheck_957_ = !lean_is_exclusive(v___x_934_);
if (v_isSharedCheck_957_ == 0)
{
v___x_937_ = v___x_934_;
v_isShared_938_ = v_isSharedCheck_957_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_val_935_);
lean_dec(v___x_934_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_957_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v_snd_939_; 
v_snd_939_ = lean_ctor_get(v_val_935_, 1);
lean_inc(v_snd_939_);
if (lean_obj_tag(v_snd_939_) == 1)
{
lean_object* v_head_940_; 
v_head_940_ = lean_ctor_get(v_snd_939_, 0);
if (lean_obj_tag(v_head_940_) == 5)
{
lean_object* v_fst_941_; lean_object* v___x_943_; uint8_t v_isShared_944_; uint8_t v_isSharedCheck_953_; 
v_fst_941_ = lean_ctor_get(v_val_935_, 0);
v_isSharedCheck_953_ = !lean_is_exclusive(v_val_935_);
if (v_isSharedCheck_953_ == 0)
{
lean_object* v_unused_954_; 
v_unused_954_ = lean_ctor_get(v_val_935_, 1);
lean_dec(v_unused_954_);
v___x_943_ = v_val_935_;
v_isShared_944_ = v_isSharedCheck_953_;
goto v_resetjp_942_;
}
else
{
lean_inc(v_fst_941_);
lean_dec(v_val_935_);
v___x_943_ = lean_box(0);
v_isShared_944_ = v_isSharedCheck_953_;
goto v_resetjp_942_;
}
v_resetjp_942_:
{
lean_object* v_tail_945_; lean_object* v___x_946_; lean_object* v___x_948_; 
v_tail_945_ = lean_ctor_get(v_snd_939_, 1);
lean_inc(v_tail_945_);
lean_dec_ref_known(v_snd_939_, 2);
v___x_946_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_946_, 0, v_fst_941_);
if (v_isShared_944_ == 0)
{
lean_ctor_set(v___x_943_, 1, v_tail_945_);
lean_ctor_set(v___x_943_, 0, v___x_946_);
v___x_948_ = v___x_943_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_952_; 
v_reuseFailAlloc_952_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_952_, 0, v___x_946_);
lean_ctor_set(v_reuseFailAlloc_952_, 1, v_tail_945_);
v___x_948_ = v_reuseFailAlloc_952_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
lean_object* v___x_950_; 
if (v_isShared_938_ == 0)
{
lean_ctor_set(v___x_937_, 0, v___x_948_);
v___x_950_ = v___x_937_;
goto v_reusejp_949_;
}
else
{
lean_object* v_reuseFailAlloc_951_; 
v_reuseFailAlloc_951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_951_, 0, v___x_948_);
v___x_950_ = v_reuseFailAlloc_951_;
goto v_reusejp_949_;
}
v_reusejp_949_:
{
return v___x_950_;
}
}
}
}
else
{
lean_object* v___x_955_; 
lean_dec_ref_known(v_snd_939_, 2);
lean_del_object(v___x_937_);
lean_dec(v_val_935_);
v___x_955_ = lean_box(0);
return v___x_955_;
}
}
else
{
lean_object* v___x_956_; 
lean_dec(v_snd_939_);
lean_del_object(v___x_937_);
lean_dec(v_val_935_);
v___x_956_ = lean_box(0);
return v___x_956_;
}
}
}
else
{
lean_object* v___x_958_; 
lean_dec(v___x_934_);
v___x_958_ = lean_box(0);
return v___x_958_;
}
}
else
{
v_rest_856_ = v_tail_852_;
goto v___jp_855_;
}
}
else
{
v_rest_856_ = v_tail_852_;
goto v___jp_855_;
}
v___jp_855_:
{
lean_object* v___x_857_; 
v___x_857_ = lp_lean_x2dpratt_Pratt_parseExprFuel(v_n_854_, v_rest_856_);
if (lean_obj_tag(v___x_857_) == 1)
{
lean_object* v_val_858_; lean_object* v_snd_859_; 
v_val_858_ = lean_ctor_get(v___x_857_, 0);
lean_inc(v_val_858_);
lean_dec_ref_known(v___x_857_, 1);
v_snd_859_ = lean_ctor_get(v_val_858_, 1);
lean_inc(v_snd_859_);
if (lean_obj_tag(v_snd_859_) == 1)
{
lean_object* v_head_860_; 
v_head_860_ = lean_ctor_get(v_snd_859_, 0);
switch(lean_obj_tag(v_head_860_))
{
case 1:
{
lean_object* v_fst_861_; lean_object* v_tail_862_; lean_object* v___x_863_; 
v_fst_861_ = lean_ctor_get(v_val_858_, 0);
lean_inc(v_fst_861_);
lean_dec(v_val_858_);
v_tail_862_ = lean_ctor_get(v_snd_859_, 1);
lean_inc(v_tail_862_);
lean_dec_ref_known(v_snd_859_, 2);
v___x_863_ = lp_lean_x2dpratt_Pratt_parseExprFuel(v_n_854_, v_tail_862_);
lean_dec(v_n_854_);
if (lean_obj_tag(v___x_863_) == 1)
{
lean_object* v_val_864_; lean_object* v___x_866_; uint8_t v_isShared_867_; uint8_t v_isSharedCheck_893_; 
v_val_864_ = lean_ctor_get(v___x_863_, 0);
v_isSharedCheck_893_ = !lean_is_exclusive(v___x_863_);
if (v_isSharedCheck_893_ == 0)
{
v___x_866_ = v___x_863_;
v_isShared_867_ = v_isSharedCheck_893_;
goto v_resetjp_865_;
}
else
{
lean_inc(v_val_864_);
lean_dec(v___x_863_);
v___x_866_ = lean_box(0);
v_isShared_867_ = v_isSharedCheck_893_;
goto v_resetjp_865_;
}
v_resetjp_865_:
{
lean_object* v_snd_868_; 
v_snd_868_ = lean_ctor_get(v_val_864_, 1);
lean_inc(v_snd_868_);
if (lean_obj_tag(v_snd_868_) == 1)
{
lean_object* v_head_869_; 
v_head_869_ = lean_ctor_get(v_snd_868_, 0);
if (lean_obj_tag(v_head_869_) == 5)
{
lean_object* v_fst_870_; lean_object* v___x_872_; uint8_t v_isShared_873_; uint8_t v_isSharedCheck_889_; 
v_fst_870_ = lean_ctor_get(v_val_864_, 0);
v_isSharedCheck_889_ = !lean_is_exclusive(v_val_864_);
if (v_isSharedCheck_889_ == 0)
{
lean_object* v_unused_890_; 
v_unused_890_ = lean_ctor_get(v_val_864_, 1);
lean_dec(v_unused_890_);
v___x_872_ = v_val_864_;
v_isShared_873_ = v_isSharedCheck_889_;
goto v_resetjp_871_;
}
else
{
lean_inc(v_fst_870_);
lean_dec(v_val_864_);
v___x_872_ = lean_box(0);
v_isShared_873_ = v_isSharedCheck_889_;
goto v_resetjp_871_;
}
v_resetjp_871_:
{
lean_object* v_tail_874_; lean_object* v___x_876_; uint8_t v_isShared_877_; uint8_t v_isSharedCheck_887_; 
v_tail_874_ = lean_ctor_get(v_snd_868_, 1);
v_isSharedCheck_887_ = !lean_is_exclusive(v_snd_868_);
if (v_isSharedCheck_887_ == 0)
{
lean_object* v_unused_888_; 
v_unused_888_ = lean_ctor_get(v_snd_868_, 0);
lean_dec(v_unused_888_);
v___x_876_ = v_snd_868_;
v_isShared_877_ = v_isSharedCheck_887_;
goto v_resetjp_875_;
}
else
{
lean_inc(v_tail_874_);
lean_dec(v_snd_868_);
v___x_876_ = lean_box(0);
v_isShared_877_ = v_isSharedCheck_887_;
goto v_resetjp_875_;
}
v_resetjp_875_:
{
lean_object* v___x_879_; 
if (v_isShared_877_ == 0)
{
lean_ctor_set(v___x_876_, 1, v_fst_870_);
lean_ctor_set(v___x_876_, 0, v_fst_861_);
v___x_879_ = v___x_876_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_886_; 
v_reuseFailAlloc_886_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_886_, 0, v_fst_861_);
lean_ctor_set(v_reuseFailAlloc_886_, 1, v_fst_870_);
v___x_879_ = v_reuseFailAlloc_886_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
lean_object* v___x_881_; 
if (v_isShared_873_ == 0)
{
lean_ctor_set(v___x_872_, 1, v_tail_874_);
lean_ctor_set(v___x_872_, 0, v___x_879_);
v___x_881_ = v___x_872_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v___x_879_);
lean_ctor_set(v_reuseFailAlloc_885_, 1, v_tail_874_);
v___x_881_ = v_reuseFailAlloc_885_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
lean_object* v___x_883_; 
if (v_isShared_867_ == 0)
{
lean_ctor_set(v___x_866_, 0, v___x_881_);
v___x_883_ = v___x_866_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_881_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
}
}
}
else
{
lean_object* v___x_891_; 
lean_dec_ref_known(v_snd_868_, 2);
lean_del_object(v___x_866_);
lean_dec(v_val_864_);
lean_dec(v_fst_861_);
v___x_891_ = lean_box(0);
return v___x_891_;
}
}
else
{
lean_object* v___x_892_; 
lean_dec(v_snd_868_);
lean_del_object(v___x_866_);
lean_dec(v_val_864_);
lean_dec(v_fst_861_);
v___x_892_ = lean_box(0);
return v___x_892_;
}
}
}
else
{
lean_object* v___x_894_; 
lean_dec(v___x_863_);
lean_dec(v_fst_861_);
v___x_894_ = lean_box(0);
return v___x_894_;
}
}
case 2:
{
lean_object* v_fst_895_; lean_object* v_tail_896_; lean_object* v___x_897_; 
v_fst_895_ = lean_ctor_get(v_val_858_, 0);
lean_inc(v_fst_895_);
lean_dec(v_val_858_);
v_tail_896_ = lean_ctor_get(v_snd_859_, 1);
lean_inc(v_tail_896_);
lean_dec_ref_known(v_snd_859_, 2);
v___x_897_ = lp_lean_x2dpratt_Pratt_parseExprFuel(v_n_854_, v_tail_896_);
lean_dec(v_n_854_);
if (lean_obj_tag(v___x_897_) == 1)
{
lean_object* v_val_898_; lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_927_; 
v_val_898_ = lean_ctor_get(v___x_897_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_897_);
if (v_isSharedCheck_927_ == 0)
{
v___x_900_ = v___x_897_;
v_isShared_901_ = v_isSharedCheck_927_;
goto v_resetjp_899_;
}
else
{
lean_inc(v_val_898_);
lean_dec(v___x_897_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_927_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
lean_object* v_snd_902_; 
v_snd_902_ = lean_ctor_get(v_val_898_, 1);
lean_inc(v_snd_902_);
if (lean_obj_tag(v_snd_902_) == 1)
{
lean_object* v_head_903_; 
v_head_903_ = lean_ctor_get(v_snd_902_, 0);
if (lean_obj_tag(v_head_903_) == 5)
{
lean_object* v_fst_904_; lean_object* v___x_906_; uint8_t v_isShared_907_; uint8_t v_isSharedCheck_923_; 
v_fst_904_ = lean_ctor_get(v_val_898_, 0);
v_isSharedCheck_923_ = !lean_is_exclusive(v_val_898_);
if (v_isSharedCheck_923_ == 0)
{
lean_object* v_unused_924_; 
v_unused_924_ = lean_ctor_get(v_val_898_, 1);
lean_dec(v_unused_924_);
v___x_906_ = v_val_898_;
v_isShared_907_ = v_isSharedCheck_923_;
goto v_resetjp_905_;
}
else
{
lean_inc(v_fst_904_);
lean_dec(v_val_898_);
v___x_906_ = lean_box(0);
v_isShared_907_ = v_isSharedCheck_923_;
goto v_resetjp_905_;
}
v_resetjp_905_:
{
lean_object* v_tail_908_; lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_921_; 
v_tail_908_ = lean_ctor_get(v_snd_902_, 1);
v_isSharedCheck_921_ = !lean_is_exclusive(v_snd_902_);
if (v_isSharedCheck_921_ == 0)
{
lean_object* v_unused_922_; 
v_unused_922_ = lean_ctor_get(v_snd_902_, 0);
lean_dec(v_unused_922_);
v___x_910_ = v_snd_902_;
v_isShared_911_ = v_isSharedCheck_921_;
goto v_resetjp_909_;
}
else
{
lean_inc(v_tail_908_);
lean_dec(v_snd_902_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_921_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v___x_913_; 
if (v_isShared_911_ == 0)
{
lean_ctor_set_tag(v___x_910_, 2);
lean_ctor_set(v___x_910_, 1, v_fst_904_);
lean_ctor_set(v___x_910_, 0, v_fst_895_);
v___x_913_ = v___x_910_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_920_; 
v_reuseFailAlloc_920_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_920_, 0, v_fst_895_);
lean_ctor_set(v_reuseFailAlloc_920_, 1, v_fst_904_);
v___x_913_ = v_reuseFailAlloc_920_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
lean_object* v___x_915_; 
if (v_isShared_907_ == 0)
{
lean_ctor_set(v___x_906_, 1, v_tail_908_);
lean_ctor_set(v___x_906_, 0, v___x_913_);
v___x_915_ = v___x_906_;
goto v_reusejp_914_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v___x_913_);
lean_ctor_set(v_reuseFailAlloc_919_, 1, v_tail_908_);
v___x_915_ = v_reuseFailAlloc_919_;
goto v_reusejp_914_;
}
v_reusejp_914_:
{
lean_object* v___x_917_; 
if (v_isShared_901_ == 0)
{
lean_ctor_set(v___x_900_, 0, v___x_915_);
v___x_917_ = v___x_900_;
goto v_reusejp_916_;
}
else
{
lean_object* v_reuseFailAlloc_918_; 
v_reuseFailAlloc_918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_918_, 0, v___x_915_);
v___x_917_ = v_reuseFailAlloc_918_;
goto v_reusejp_916_;
}
v_reusejp_916_:
{
return v___x_917_;
}
}
}
}
}
}
else
{
lean_object* v___x_925_; 
lean_dec_ref_known(v_snd_902_, 2);
lean_del_object(v___x_900_);
lean_dec(v_val_898_);
lean_dec(v_fst_895_);
v___x_925_ = lean_box(0);
return v___x_925_;
}
}
else
{
lean_object* v___x_926_; 
lean_dec(v_snd_902_);
lean_del_object(v___x_900_);
lean_dec(v_val_898_);
lean_dec(v_fst_895_);
v___x_926_ = lean_box(0);
return v___x_926_;
}
}
}
else
{
lean_object* v___x_928_; 
lean_dec(v___x_897_);
lean_dec(v_fst_895_);
v___x_928_ = lean_box(0);
return v___x_928_;
}
}
default: 
{
lean_object* v___x_929_; 
lean_dec_ref_known(v_snd_859_, 2);
lean_dec(v_val_858_);
lean_dec(v_n_854_);
v___x_929_ = lean_box(0);
return v___x_929_;
}
}
}
else
{
lean_object* v___x_930_; 
lean_dec(v_snd_859_);
lean_dec(v_val_858_);
lean_dec(v_n_854_);
v___x_930_ = lean_box(0);
return v___x_930_;
}
}
else
{
lean_object* v___x_931_; 
lean_dec(v___x_857_);
lean_dec(v_n_854_);
v___x_931_ = lean_box(0);
return v___x_931_;
}
}
}
default: 
{
lean_object* v___x_959_; 
lean_dec_ref_known(v_x_829_, 2);
lean_dec(v_head_833_);
v___x_959_ = lean_box(0);
return v___x_959_;
}
}
}
else
{
lean_object* v___x_960_; 
lean_dec(v_x_829_);
v___x_960_ = lean_box(0);
return v___x_960_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parseExprFuel___boxed(lean_object* v_x_961_, lean_object* v_x_962_){
_start:
{
lean_object* v_res_963_; 
v_res_963_ = lp_lean_x2dpratt_Pratt_parseExprFuel(v_x_961_, v_x_962_);
lean_dec(v_x_961_);
return v_res_963_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parseTokens(lean_object* v_ts_964_){
_start:
{
lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_965_ = l_List_lengthTR___redArg(v_ts_964_);
v___x_966_ = lp_lean_x2dpratt_Pratt_parseExprFuel(v___x_965_, v_ts_964_);
lean_dec(v___x_965_);
return v___x_966_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_parse(lean_object* v_s_967_){
_start:
{
lean_object* v___x_968_; 
v___x_968_ = lp_lean_x2dpratt_Pratt_lex(v_s_967_);
if (lean_obj_tag(v___x_968_) == 0)
{
lean_object* v___x_969_; 
v___x_969_ = lean_box(0);
return v___x_969_;
}
else
{
lean_object* v_val_970_; lean_object* v___x_971_; 
v_val_970_ = lean_ctor_get(v___x_968_, 0);
lean_inc(v_val_970_);
lean_dec_ref_known(v___x_968_, 1);
v___x_971_ = lp_lean_x2dpratt_Pratt_parseTokens(v_val_970_);
if (lean_obj_tag(v___x_971_) == 1)
{
lean_object* v_val_972_; lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_982_; 
v_val_972_ = lean_ctor_get(v___x_971_, 0);
v_isSharedCheck_982_ = !lean_is_exclusive(v___x_971_);
if (v_isSharedCheck_982_ == 0)
{
v___x_974_ = v___x_971_;
v_isShared_975_ = v_isSharedCheck_982_;
goto v_resetjp_973_;
}
else
{
lean_inc(v_val_972_);
lean_dec(v___x_971_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_982_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v_snd_976_; 
v_snd_976_ = lean_ctor_get(v_val_972_, 1);
if (lean_obj_tag(v_snd_976_) == 0)
{
lean_object* v_fst_977_; lean_object* v___x_979_; 
v_fst_977_ = lean_ctor_get(v_val_972_, 0);
lean_inc(v_fst_977_);
lean_dec(v_val_972_);
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 0, v_fst_977_);
v___x_979_ = v___x_974_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_fst_977_);
v___x_979_ = v_reuseFailAlloc_980_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
return v___x_979_;
}
}
else
{
lean_object* v___x_981_; 
lean_del_object(v___x_974_);
lean_dec(v_val_972_);
v___x_981_ = lean_box(0);
return v___x_981_;
}
}
}
else
{
lean_object* v___x_983_; 
lean_dec(v___x_971_);
v___x_983_ = lean_box(0);
return v___x_983_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_tokenLen(lean_object* v_x_984_){
_start:
{
lean_object* v_l_986_; lean_object* v_r_987_; 
switch(lean_obj_tag(v_x_984_))
{
case 0:
{
lean_object* v___x_993_; 
v___x_993_ = lean_unsigned_to_nat(1u);
return v___x_993_;
}
case 3:
{
lean_object* v_e_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; 
v_e_994_ = lean_ctor_get(v_x_984_, 0);
v___x_995_ = lp_lean_x2dpratt_Pratt_tokenLen(v_e_994_);
v___x_996_ = lean_unsigned_to_nat(3u);
v___x_997_ = lean_nat_add(v___x_995_, v___x_996_);
lean_dec(v___x_995_);
return v___x_997_;
}
default: 
{
lean_object* v_l_998_; lean_object* v_r_999_; 
v_l_998_ = lean_ctor_get(v_x_984_, 0);
v_r_999_ = lean_ctor_get(v_x_984_, 1);
v_l_986_ = v_l_998_;
v_r_987_ = v_r_999_;
goto v___jp_985_;
}
}
v___jp_985_:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
v___x_988_ = lp_lean_x2dpratt_Pratt_tokenLen(v_l_986_);
v___x_989_ = lp_lean_x2dpratt_Pratt_tokenLen(v_r_987_);
v___x_990_ = lean_nat_add(v___x_988_, v___x_989_);
lean_dec(v___x_989_);
lean_dec(v___x_988_);
v___x_991_ = lean_unsigned_to_nat(3u);
v___x_992_ = lean_nat_add(v___x_990_, v___x_991_);
lean_dec(v___x_990_);
return v___x_992_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt_Pratt_tokenLen___boxed(lean_object* v_x_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = lp_lean_x2dpratt_Pratt_tokenLen(v_x_1000_);
lean_dec_ref(v_x_1000_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_instReprExpr_repr_match__1_splitter___redArg(lean_object* v_x_1002_, lean_object* v_h__1_1003_, lean_object* v_h__2_1004_, lean_object* v_h__3_1005_, lean_object* v_h__4_1006_){
_start:
{
switch(lean_obj_tag(v_x_1002_))
{
case 0:
{
lean_object* v_n_1007_; lean_object* v___x_1008_; 
lean_dec(v_h__4_1006_);
lean_dec(v_h__3_1005_);
lean_dec(v_h__2_1004_);
v_n_1007_ = lean_ctor_get(v_x_1002_, 0);
lean_inc(v_n_1007_);
lean_dec_ref_known(v_x_1002_, 1);
v___x_1008_ = lean_apply_1(v_h__1_1003_, v_n_1007_);
return v___x_1008_;
}
case 1:
{
lean_object* v_l_1009_; lean_object* v_r_1010_; lean_object* v___x_1011_; 
lean_dec(v_h__4_1006_);
lean_dec(v_h__3_1005_);
lean_dec(v_h__1_1003_);
v_l_1009_ = lean_ctor_get(v_x_1002_, 0);
lean_inc_ref(v_l_1009_);
v_r_1010_ = lean_ctor_get(v_x_1002_, 1);
lean_inc_ref(v_r_1010_);
lean_dec_ref_known(v_x_1002_, 2);
v___x_1011_ = lean_apply_2(v_h__2_1004_, v_l_1009_, v_r_1010_);
return v___x_1011_;
}
case 2:
{
lean_object* v_l_1012_; lean_object* v_r_1013_; lean_object* v___x_1014_; 
lean_dec(v_h__4_1006_);
lean_dec(v_h__2_1004_);
lean_dec(v_h__1_1003_);
v_l_1012_ = lean_ctor_get(v_x_1002_, 0);
lean_inc_ref(v_l_1012_);
v_r_1013_ = lean_ctor_get(v_x_1002_, 1);
lean_inc_ref(v_r_1013_);
lean_dec_ref_known(v_x_1002_, 2);
v___x_1014_ = lean_apply_2(v_h__3_1005_, v_l_1012_, v_r_1013_);
return v___x_1014_;
}
default: 
{
lean_object* v_e_1015_; lean_object* v___x_1016_; 
lean_dec(v_h__3_1005_);
lean_dec(v_h__2_1004_);
lean_dec(v_h__1_1003_);
v_e_1015_ = lean_ctor_get(v_x_1002_, 0);
lean_inc_ref(v_e_1015_);
lean_dec_ref_known(v_x_1002_, 1);
v___x_1016_ = lean_apply_1(v_h__4_1006_, v_e_1015_);
return v___x_1016_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Defs_0__Pratt_instReprExpr_repr_match__1_splitter(lean_object* v_motive_1017_, lean_object* v_x_1018_, lean_object* v_h__1_1019_, lean_object* v_h__2_1020_, lean_object* v_h__3_1021_, lean_object* v_h__4_1022_){
_start:
{
switch(lean_obj_tag(v_x_1018_))
{
case 0:
{
lean_object* v_n_1023_; lean_object* v___x_1024_; 
lean_dec(v_h__4_1022_);
lean_dec(v_h__3_1021_);
lean_dec(v_h__2_1020_);
v_n_1023_ = lean_ctor_get(v_x_1018_, 0);
lean_inc(v_n_1023_);
lean_dec_ref_known(v_x_1018_, 1);
v___x_1024_ = lean_apply_1(v_h__1_1019_, v_n_1023_);
return v___x_1024_;
}
case 1:
{
lean_object* v_l_1025_; lean_object* v_r_1026_; lean_object* v___x_1027_; 
lean_dec(v_h__4_1022_);
lean_dec(v_h__3_1021_);
lean_dec(v_h__1_1019_);
v_l_1025_ = lean_ctor_get(v_x_1018_, 0);
lean_inc_ref(v_l_1025_);
v_r_1026_ = lean_ctor_get(v_x_1018_, 1);
lean_inc_ref(v_r_1026_);
lean_dec_ref_known(v_x_1018_, 2);
v___x_1027_ = lean_apply_2(v_h__2_1020_, v_l_1025_, v_r_1026_);
return v___x_1027_;
}
case 2:
{
lean_object* v_l_1028_; lean_object* v_r_1029_; lean_object* v___x_1030_; 
lean_dec(v_h__4_1022_);
lean_dec(v_h__2_1020_);
lean_dec(v_h__1_1019_);
v_l_1028_ = lean_ctor_get(v_x_1018_, 0);
lean_inc_ref(v_l_1028_);
v_r_1029_ = lean_ctor_get(v_x_1018_, 1);
lean_inc_ref(v_r_1029_);
lean_dec_ref_known(v_x_1018_, 2);
v___x_1030_ = lean_apply_2(v_h__3_1021_, v_l_1028_, v_r_1029_);
return v___x_1030_;
}
default: 
{
lean_object* v_e_1031_; lean_object* v___x_1032_; 
lean_dec(v_h__3_1021_);
lean_dec(v_h__2_1020_);
lean_dec(v_h__1_1019_);
v_e_1031_ = lean_ctor_get(v_x_1018_, 0);
lean_inc_ref(v_e_1031_);
lean_dec_ref_known(v_x_1018_, 1);
v___x_1032_ = lean_apply_1(v_h__4_1022_, v_e_1031_);
return v___x_1032_;
}
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dpratt_Pratt_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
