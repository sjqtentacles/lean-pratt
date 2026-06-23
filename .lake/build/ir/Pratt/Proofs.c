// Lean compiler output
// Module: Pratt.Proofs
// Imports: public import Init public meta import Init public import Pratt.Spec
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__9_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__9_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__6_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__6_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__6_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__6_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___redArg(lean_object* v_x_1_, lean_object* v_x_2_, lean_object* v_h__1_3_, lean_object* v_h__2_4_){
_start:
{
lean_object* v_zero_5_; uint8_t v_isZero_6_; 
v_zero_5_ = lean_unsigned_to_nat(0u);
v_isZero_6_ = lean_nat_dec_eq(v_x_1_, v_zero_5_);
if (v_isZero_6_ == 1)
{
lean_object* v___x_7_; 
lean_dec(v_h__2_4_);
v___x_7_ = lean_apply_1(v_h__1_3_, v_x_2_);
return v___x_7_;
}
else
{
lean_object* v_one_8_; lean_object* v_n_9_; lean_object* v___x_10_; 
lean_dec(v_h__1_3_);
v_one_8_ = lean_unsigned_to_nat(1u);
v_n_9_ = lean_nat_sub(v_x_1_, v_one_8_);
v___x_10_ = lean_apply_2(v_h__2_4_, v_n_9_, v_x_2_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___redArg___boxed(lean_object* v_x_11_, lean_object* v_x_12_, lean_object* v_h__1_13_, lean_object* v_h__2_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___redArg(v_x_11_, v_x_12_, v_h__1_13_, v_h__2_14_);
lean_dec(v_x_11_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter(lean_object* v_motive_16_, lean_object* v_x_17_, lean_object* v_x_18_, lean_object* v_h__1_19_, lean_object* v_h__2_20_){
_start:
{
lean_object* v_zero_21_; uint8_t v_isZero_22_; 
v_zero_21_ = lean_unsigned_to_nat(0u);
v_isZero_22_ = lean_nat_dec_eq(v_x_17_, v_zero_21_);
if (v_isZero_22_ == 1)
{
lean_object* v___x_23_; 
lean_dec(v_h__2_20_);
v___x_23_ = lean_apply_1(v_h__1_19_, v_x_18_);
return v___x_23_;
}
else
{
lean_object* v_one_24_; lean_object* v_n_25_; lean_object* v___x_26_; 
lean_dec(v_h__1_19_);
v_one_24_ = lean_unsigned_to_nat(1u);
v_n_25_ = lean_nat_sub(v_x_17_, v_one_24_);
v___x_26_ = lean_apply_2(v_h__2_20_, v_n_25_, v_x_18_);
return v___x_26_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter___boxed(lean_object* v_motive_27_, lean_object* v_x_28_, lean_object* v_x_29_, lean_object* v_h__1_30_, lean_object* v_h__2_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__13_splitter(v_motive_27_, v_x_28_, v_x_29_, v_h__1_30_, v_h__2_31_);
lean_dec(v_x_28_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__9_splitter___redArg(lean_object* v_ts_33_, lean_object* v_h__1_34_, lean_object* v_h__2_35_, lean_object* v_h__3_36_, lean_object* v_h__4_37_){
_start:
{
if (lean_obj_tag(v_ts_33_) == 1)
{
lean_object* v_head_38_; 
v_head_38_ = lean_ctor_get(v_ts_33_, 0);
switch(lean_obj_tag(v_head_38_))
{
case 0:
{
lean_object* v_tail_39_; lean_object* v_n_40_; lean_object* v___x_41_; 
lean_inc_ref(v_head_38_);
lean_dec(v_h__4_37_);
lean_dec(v_h__3_36_);
lean_dec(v_h__2_35_);
v_tail_39_ = lean_ctor_get(v_ts_33_, 1);
lean_inc(v_tail_39_);
lean_dec_ref_known(v_ts_33_, 2);
v_n_40_ = lean_ctor_get(v_head_38_, 0);
lean_inc(v_n_40_);
lean_dec_ref_known(v_head_38_, 1);
v___x_41_ = lean_apply_2(v_h__1_34_, v_n_40_, v_tail_39_);
return v___x_41_;
}
case 4:
{
lean_object* v_tail_42_; 
lean_dec(v_h__4_37_);
lean_dec(v_h__1_34_);
v_tail_42_ = lean_ctor_get(v_ts_33_, 1);
lean_inc(v_tail_42_);
lean_dec_ref_known(v_ts_33_, 2);
if (lean_obj_tag(v_tail_42_) == 1)
{
lean_object* v_head_43_; 
v_head_43_ = lean_ctor_get(v_tail_42_, 0);
if (lean_obj_tag(v_head_43_) == 3)
{
lean_object* v_tail_44_; lean_object* v___x_45_; 
lean_dec(v_h__3_36_);
v_tail_44_ = lean_ctor_get(v_tail_42_, 1);
lean_inc(v_tail_44_);
lean_dec_ref_known(v_tail_42_, 2);
v___x_45_ = lean_apply_1(v_h__2_35_, v_tail_44_);
return v___x_45_;
}
else
{
lean_object* v___x_46_; 
lean_dec(v_h__2_35_);
v___x_46_ = lean_apply_2(v_h__3_36_, v_tail_42_, lean_box(0));
return v___x_46_;
}
}
else
{
lean_object* v___x_47_; 
lean_dec(v_h__2_35_);
v___x_47_ = lean_apply_2(v_h__3_36_, v_tail_42_, lean_box(0));
return v___x_47_;
}
}
default: 
{
lean_object* v___x_48_; 
lean_dec(v_h__3_36_);
lean_dec(v_h__2_35_);
lean_dec(v_h__1_34_);
v___x_48_ = lean_apply_4(v_h__4_37_, v_ts_33_, lean_box(0), lean_box(0), lean_box(0));
return v___x_48_;
}
}
}
else
{
lean_object* v___x_49_; 
lean_dec(v_h__3_36_);
lean_dec(v_h__2_35_);
lean_dec(v_h__1_34_);
v___x_49_ = lean_apply_4(v_h__4_37_, v_ts_33_, lean_box(0), lean_box(0), lean_box(0));
return v___x_49_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__9_splitter(lean_object* v_motive_50_, lean_object* v_ts_51_, lean_object* v_h__1_52_, lean_object* v_h__2_53_, lean_object* v_h__3_54_, lean_object* v_h__4_55_){
_start:
{
if (lean_obj_tag(v_ts_51_) == 1)
{
lean_object* v_head_56_; 
v_head_56_ = lean_ctor_get(v_ts_51_, 0);
switch(lean_obj_tag(v_head_56_))
{
case 0:
{
lean_object* v_tail_57_; lean_object* v_n_58_; lean_object* v___x_59_; 
lean_inc_ref(v_head_56_);
lean_dec(v_h__4_55_);
lean_dec(v_h__3_54_);
lean_dec(v_h__2_53_);
v_tail_57_ = lean_ctor_get(v_ts_51_, 1);
lean_inc(v_tail_57_);
lean_dec_ref_known(v_ts_51_, 2);
v_n_58_ = lean_ctor_get(v_head_56_, 0);
lean_inc(v_n_58_);
lean_dec_ref_known(v_head_56_, 1);
v___x_59_ = lean_apply_2(v_h__1_52_, v_n_58_, v_tail_57_);
return v___x_59_;
}
case 4:
{
lean_object* v_tail_60_; 
lean_dec(v_h__4_55_);
lean_dec(v_h__1_52_);
v_tail_60_ = lean_ctor_get(v_ts_51_, 1);
lean_inc(v_tail_60_);
lean_dec_ref_known(v_ts_51_, 2);
if (lean_obj_tag(v_tail_60_) == 1)
{
lean_object* v_head_61_; 
v_head_61_ = lean_ctor_get(v_tail_60_, 0);
if (lean_obj_tag(v_head_61_) == 3)
{
lean_object* v_tail_62_; lean_object* v___x_63_; 
lean_dec(v_h__3_54_);
v_tail_62_ = lean_ctor_get(v_tail_60_, 1);
lean_inc(v_tail_62_);
lean_dec_ref_known(v_tail_60_, 2);
v___x_63_ = lean_apply_1(v_h__2_53_, v_tail_62_);
return v___x_63_;
}
else
{
lean_object* v___x_64_; 
lean_dec(v_h__2_53_);
v___x_64_ = lean_apply_2(v_h__3_54_, v_tail_60_, lean_box(0));
return v___x_64_;
}
}
else
{
lean_object* v___x_65_; 
lean_dec(v_h__2_53_);
v___x_65_ = lean_apply_2(v_h__3_54_, v_tail_60_, lean_box(0));
return v___x_65_;
}
}
default: 
{
lean_object* v___x_66_; 
lean_dec(v_h__3_54_);
lean_dec(v_h__2_53_);
lean_dec(v_h__1_52_);
v___x_66_ = lean_apply_4(v_h__4_55_, v_ts_51_, lean_box(0), lean_box(0), lean_box(0));
return v___x_66_;
}
}
}
else
{
lean_object* v___x_67_; 
lean_dec(v_h__3_54_);
lean_dec(v_h__2_53_);
lean_dec(v_h__1_52_);
v___x_67_ = lean_apply_4(v_h__4_55_, v_ts_51_, lean_box(0), lean_box(0), lean_box(0));
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__1_splitter___redArg(lean_object* v_x_68_, lean_object* v_h__1_69_, lean_object* v_h__2_70_){
_start:
{
if (lean_obj_tag(v_x_68_) == 1)
{
lean_object* v_val_71_; lean_object* v_snd_72_; 
v_val_71_ = lean_ctor_get(v_x_68_, 0);
v_snd_72_ = lean_ctor_get(v_val_71_, 1);
if (lean_obj_tag(v_snd_72_) == 1)
{
lean_object* v_head_73_; 
v_head_73_ = lean_ctor_get(v_snd_72_, 0);
if (lean_obj_tag(v_head_73_) == 5)
{
lean_object* v_fst_74_; lean_object* v_tail_75_; lean_object* v___x_76_; 
lean_inc_ref(v_snd_72_);
lean_inc(v_val_71_);
lean_dec_ref_known(v_x_68_, 1);
lean_dec(v_h__2_70_);
v_fst_74_ = lean_ctor_get(v_val_71_, 0);
lean_inc(v_fst_74_);
lean_dec(v_val_71_);
v_tail_75_ = lean_ctor_get(v_snd_72_, 1);
lean_inc(v_tail_75_);
lean_dec_ref_known(v_snd_72_, 2);
v___x_76_ = lean_apply_2(v_h__1_69_, v_fst_74_, v_tail_75_);
return v___x_76_;
}
else
{
lean_object* v___x_77_; 
lean_dec(v_h__1_69_);
v___x_77_ = lean_apply_2(v_h__2_70_, v_x_68_, lean_box(0));
return v___x_77_;
}
}
else
{
lean_object* v___x_78_; 
lean_dec(v_h__1_69_);
v___x_78_ = lean_apply_2(v_h__2_70_, v_x_68_, lean_box(0));
return v___x_78_;
}
}
else
{
lean_object* v___x_79_; 
lean_dec(v_h__1_69_);
v___x_79_ = lean_apply_2(v_h__2_70_, v_x_68_, lean_box(0));
return v___x_79_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__1_splitter(lean_object* v_motive_80_, lean_object* v_x_81_, lean_object* v_h__1_82_, lean_object* v_h__2_83_){
_start:
{
if (lean_obj_tag(v_x_81_) == 1)
{
lean_object* v_val_84_; lean_object* v_snd_85_; 
v_val_84_ = lean_ctor_get(v_x_81_, 0);
v_snd_85_ = lean_ctor_get(v_val_84_, 1);
if (lean_obj_tag(v_snd_85_) == 1)
{
lean_object* v_head_86_; 
v_head_86_ = lean_ctor_get(v_snd_85_, 0);
if (lean_obj_tag(v_head_86_) == 5)
{
lean_object* v_fst_87_; lean_object* v_tail_88_; lean_object* v___x_89_; 
lean_inc_ref(v_snd_85_);
lean_inc(v_val_84_);
lean_dec_ref_known(v_x_81_, 1);
lean_dec(v_h__2_83_);
v_fst_87_ = lean_ctor_get(v_val_84_, 0);
lean_inc(v_fst_87_);
lean_dec(v_val_84_);
v_tail_88_ = lean_ctor_get(v_snd_85_, 1);
lean_inc(v_tail_88_);
lean_dec_ref_known(v_snd_85_, 2);
v___x_89_ = lean_apply_2(v_h__1_82_, v_fst_87_, v_tail_88_);
return v___x_89_;
}
else
{
lean_object* v___x_90_; 
lean_dec(v_h__1_82_);
v___x_90_ = lean_apply_2(v_h__2_83_, v_x_81_, lean_box(0));
return v___x_90_;
}
}
else
{
lean_object* v___x_91_; 
lean_dec(v_h__1_82_);
v___x_91_ = lean_apply_2(v_h__2_83_, v_x_81_, lean_box(0));
return v___x_91_;
}
}
else
{
lean_object* v___x_92_; 
lean_dec(v_h__1_82_);
v___x_92_ = lean_apply_2(v_h__2_83_, v_x_81_, lean_box(0));
return v___x_92_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__6_splitter___redArg(lean_object* v_x_93_, lean_object* v_h__1_94_, lean_object* v_h__2_95_, lean_object* v_h__3_96_){
_start:
{
if (lean_obj_tag(v_x_93_) == 1)
{
lean_object* v_val_97_; lean_object* v_snd_98_; 
v_val_97_ = lean_ctor_get(v_x_93_, 0);
v_snd_98_ = lean_ctor_get(v_val_97_, 1);
if (lean_obj_tag(v_snd_98_) == 1)
{
lean_object* v_head_99_; 
v_head_99_ = lean_ctor_get(v_snd_98_, 0);
switch(lean_obj_tag(v_head_99_))
{
case 1:
{
lean_object* v_fst_100_; lean_object* v_tail_101_; lean_object* v___x_102_; 
lean_inc_ref(v_snd_98_);
lean_inc(v_val_97_);
lean_dec_ref_known(v_x_93_, 1);
lean_dec(v_h__3_96_);
lean_dec(v_h__2_95_);
v_fst_100_ = lean_ctor_get(v_val_97_, 0);
lean_inc(v_fst_100_);
lean_dec(v_val_97_);
v_tail_101_ = lean_ctor_get(v_snd_98_, 1);
lean_inc(v_tail_101_);
lean_dec_ref_known(v_snd_98_, 2);
v___x_102_ = lean_apply_2(v_h__1_94_, v_fst_100_, v_tail_101_);
return v___x_102_;
}
case 2:
{
lean_object* v_fst_103_; lean_object* v_tail_104_; lean_object* v___x_105_; 
lean_inc_ref(v_snd_98_);
lean_inc(v_val_97_);
lean_dec_ref_known(v_x_93_, 1);
lean_dec(v_h__3_96_);
lean_dec(v_h__1_94_);
v_fst_103_ = lean_ctor_get(v_val_97_, 0);
lean_inc(v_fst_103_);
lean_dec(v_val_97_);
v_tail_104_ = lean_ctor_get(v_snd_98_, 1);
lean_inc(v_tail_104_);
lean_dec_ref_known(v_snd_98_, 2);
v___x_105_ = lean_apply_2(v_h__2_95_, v_fst_103_, v_tail_104_);
return v___x_105_;
}
default: 
{
lean_object* v___x_106_; 
lean_dec(v_h__2_95_);
lean_dec(v_h__1_94_);
v___x_106_ = lean_apply_3(v_h__3_96_, v_x_93_, lean_box(0), lean_box(0));
return v___x_106_;
}
}
}
else
{
lean_object* v___x_107_; 
lean_dec(v_h__2_95_);
lean_dec(v_h__1_94_);
v___x_107_ = lean_apply_3(v_h__3_96_, v_x_93_, lean_box(0), lean_box(0));
return v___x_107_;
}
}
else
{
lean_object* v___x_108_; 
lean_dec(v_h__2_95_);
lean_dec(v_h__1_94_);
v___x_108_ = lean_apply_3(v_h__3_96_, v_x_93_, lean_box(0), lean_box(0));
return v___x_108_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_parseExprFuel_match__6_splitter(lean_object* v_motive_109_, lean_object* v_x_110_, lean_object* v_h__1_111_, lean_object* v_h__2_112_, lean_object* v_h__3_113_){
_start:
{
if (lean_obj_tag(v_x_110_) == 1)
{
lean_object* v_val_114_; lean_object* v_snd_115_; 
v_val_114_ = lean_ctor_get(v_x_110_, 0);
v_snd_115_ = lean_ctor_get(v_val_114_, 1);
if (lean_obj_tag(v_snd_115_) == 1)
{
lean_object* v_head_116_; 
v_head_116_ = lean_ctor_get(v_snd_115_, 0);
switch(lean_obj_tag(v_head_116_))
{
case 1:
{
lean_object* v_fst_117_; lean_object* v_tail_118_; lean_object* v___x_119_; 
lean_inc_ref(v_snd_115_);
lean_inc(v_val_114_);
lean_dec_ref_known(v_x_110_, 1);
lean_dec(v_h__3_113_);
lean_dec(v_h__2_112_);
v_fst_117_ = lean_ctor_get(v_val_114_, 0);
lean_inc(v_fst_117_);
lean_dec(v_val_114_);
v_tail_118_ = lean_ctor_get(v_snd_115_, 1);
lean_inc(v_tail_118_);
lean_dec_ref_known(v_snd_115_, 2);
v___x_119_ = lean_apply_2(v_h__1_111_, v_fst_117_, v_tail_118_);
return v___x_119_;
}
case 2:
{
lean_object* v_fst_120_; lean_object* v_tail_121_; lean_object* v___x_122_; 
lean_inc_ref(v_snd_115_);
lean_inc(v_val_114_);
lean_dec_ref_known(v_x_110_, 1);
lean_dec(v_h__3_113_);
lean_dec(v_h__1_111_);
v_fst_120_ = lean_ctor_get(v_val_114_, 0);
lean_inc(v_fst_120_);
lean_dec(v_val_114_);
v_tail_121_ = lean_ctor_get(v_snd_115_, 1);
lean_inc(v_tail_121_);
lean_dec_ref_known(v_snd_115_, 2);
v___x_122_ = lean_apply_2(v_h__2_112_, v_fst_120_, v_tail_121_);
return v___x_122_;
}
default: 
{
lean_object* v___x_123_; 
lean_dec(v_h__2_112_);
lean_dec(v_h__1_111_);
v___x_123_ = lean_apply_3(v_h__3_113_, v_x_110_, lean_box(0), lean_box(0));
return v___x_123_;
}
}
}
else
{
lean_object* v___x_124_; 
lean_dec(v_h__2_112_);
lean_dec(v_h__1_111_);
v___x_124_ = lean_apply_3(v_h__3_113_, v_x_110_, lean_box(0), lean_box(0));
return v___x_124_;
}
}
else
{
lean_object* v___x_125_; 
lean_dec(v_h__2_112_);
lean_dec(v_h__1_111_);
v___x_125_ = lean_apply_3(v_h__3_113_, v_x_110_, lean_box(0), lean_box(0));
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__6_splitter___redArg(lean_object* v_x_126_, lean_object* v_h__1_127_, lean_object* v_h__2_128_, lean_object* v_h__3_129_){
_start:
{
if (lean_obj_tag(v_x_126_) == 1)
{
lean_object* v_val_130_; lean_object* v_snd_131_; 
v_val_130_ = lean_ctor_get(v_x_126_, 0);
v_snd_131_ = lean_ctor_get(v_val_130_, 1);
if (lean_obj_tag(v_snd_131_) == 1)
{
lean_object* v_head_132_; 
v_head_132_ = lean_ctor_get(v_snd_131_, 0);
switch(lean_obj_tag(v_head_132_))
{
case 1:
{
lean_object* v_fst_133_; lean_object* v_tail_134_; lean_object* v___x_135_; 
lean_inc_ref(v_snd_131_);
lean_inc(v_val_130_);
lean_dec_ref_known(v_x_126_, 1);
lean_dec(v_h__3_129_);
lean_dec(v_h__2_128_);
v_fst_133_ = lean_ctor_get(v_val_130_, 0);
lean_inc(v_fst_133_);
lean_dec(v_val_130_);
v_tail_134_ = lean_ctor_get(v_snd_131_, 1);
lean_inc(v_tail_134_);
lean_dec_ref_known(v_snd_131_, 2);
v___x_135_ = lean_apply_2(v_h__1_127_, v_fst_133_, v_tail_134_);
return v___x_135_;
}
case 2:
{
lean_object* v_fst_136_; lean_object* v_tail_137_; lean_object* v___x_138_; 
lean_inc_ref(v_snd_131_);
lean_inc(v_val_130_);
lean_dec_ref_known(v_x_126_, 1);
lean_dec(v_h__3_129_);
lean_dec(v_h__1_127_);
v_fst_136_ = lean_ctor_get(v_val_130_, 0);
lean_inc(v_fst_136_);
lean_dec(v_val_130_);
v_tail_137_ = lean_ctor_get(v_snd_131_, 1);
lean_inc(v_tail_137_);
lean_dec_ref_known(v_snd_131_, 2);
v___x_138_ = lean_apply_2(v_h__2_128_, v_fst_136_, v_tail_137_);
return v___x_138_;
}
default: 
{
lean_object* v___x_139_; 
lean_dec(v_h__2_128_);
lean_dec(v_h__1_127_);
v___x_139_ = lean_apply_3(v_h__3_129_, v_x_126_, lean_box(0), lean_box(0));
return v___x_139_;
}
}
}
else
{
lean_object* v___x_140_; 
lean_dec(v_h__2_128_);
lean_dec(v_h__1_127_);
v___x_140_ = lean_apply_3(v_h__3_129_, v_x_126_, lean_box(0), lean_box(0));
return v___x_140_;
}
}
else
{
lean_object* v___x_141_; 
lean_dec(v_h__2_128_);
lean_dec(v_h__1_127_);
v___x_141_ = lean_apply_3(v_h__3_129_, v_x_126_, lean_box(0), lean_box(0));
return v___x_141_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__6_splitter(lean_object* v_motive_142_, lean_object* v_x_143_, lean_object* v_h__1_144_, lean_object* v_h__2_145_, lean_object* v_h__3_146_){
_start:
{
if (lean_obj_tag(v_x_143_) == 1)
{
lean_object* v_val_147_; lean_object* v_snd_148_; 
v_val_147_ = lean_ctor_get(v_x_143_, 0);
v_snd_148_ = lean_ctor_get(v_val_147_, 1);
if (lean_obj_tag(v_snd_148_) == 1)
{
lean_object* v_head_149_; 
v_head_149_ = lean_ctor_get(v_snd_148_, 0);
switch(lean_obj_tag(v_head_149_))
{
case 1:
{
lean_object* v_fst_150_; lean_object* v_tail_151_; lean_object* v___x_152_; 
lean_inc_ref(v_snd_148_);
lean_inc(v_val_147_);
lean_dec_ref_known(v_x_143_, 1);
lean_dec(v_h__3_146_);
lean_dec(v_h__2_145_);
v_fst_150_ = lean_ctor_get(v_val_147_, 0);
lean_inc(v_fst_150_);
lean_dec(v_val_147_);
v_tail_151_ = lean_ctor_get(v_snd_148_, 1);
lean_inc(v_tail_151_);
lean_dec_ref_known(v_snd_148_, 2);
v___x_152_ = lean_apply_2(v_h__1_144_, v_fst_150_, v_tail_151_);
return v___x_152_;
}
case 2:
{
lean_object* v_fst_153_; lean_object* v_tail_154_; lean_object* v___x_155_; 
lean_inc_ref(v_snd_148_);
lean_inc(v_val_147_);
lean_dec_ref_known(v_x_143_, 1);
lean_dec(v_h__3_146_);
lean_dec(v_h__1_144_);
v_fst_153_ = lean_ctor_get(v_val_147_, 0);
lean_inc(v_fst_153_);
lean_dec(v_val_147_);
v_tail_154_ = lean_ctor_get(v_snd_148_, 1);
lean_inc(v_tail_154_);
lean_dec_ref_known(v_snd_148_, 2);
v___x_155_ = lean_apply_2(v_h__2_145_, v_fst_153_, v_tail_154_);
return v___x_155_;
}
default: 
{
lean_object* v___x_156_; 
lean_dec(v_h__2_145_);
lean_dec(v_h__1_144_);
v___x_156_ = lean_apply_3(v_h__3_146_, v_x_143_, lean_box(0), lean_box(0));
return v___x_156_;
}
}
}
else
{
lean_object* v___x_157_; 
lean_dec(v_h__2_145_);
lean_dec(v_h__1_144_);
v___x_157_ = lean_apply_3(v_h__3_146_, v_x_143_, lean_box(0), lean_box(0));
return v___x_157_;
}
}
else
{
lean_object* v___x_158_; 
lean_dec(v_h__2_145_);
lean_dec(v_h__1_144_);
v___x_158_ = lean_apply_3(v_h__3_146_, v_x_143_, lean_box(0), lean_box(0));
return v___x_158_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__1_splitter___redArg(lean_object* v_x_159_, lean_object* v_h__1_160_, lean_object* v_h__2_161_){
_start:
{
if (lean_obj_tag(v_x_159_) == 1)
{
lean_object* v_val_162_; lean_object* v_snd_163_; 
v_val_162_ = lean_ctor_get(v_x_159_, 0);
v_snd_163_ = lean_ctor_get(v_val_162_, 1);
if (lean_obj_tag(v_snd_163_) == 1)
{
lean_object* v_head_164_; 
v_head_164_ = lean_ctor_get(v_snd_163_, 0);
if (lean_obj_tag(v_head_164_) == 5)
{
lean_object* v_fst_165_; lean_object* v_tail_166_; lean_object* v___x_167_; 
lean_inc_ref(v_snd_163_);
lean_inc(v_val_162_);
lean_dec_ref_known(v_x_159_, 1);
lean_dec(v_h__2_161_);
v_fst_165_ = lean_ctor_get(v_val_162_, 0);
lean_inc(v_fst_165_);
lean_dec(v_val_162_);
v_tail_166_ = lean_ctor_get(v_snd_163_, 1);
lean_inc(v_tail_166_);
lean_dec_ref_known(v_snd_163_, 2);
v___x_167_ = lean_apply_2(v_h__1_160_, v_fst_165_, v_tail_166_);
return v___x_167_;
}
else
{
lean_object* v___x_168_; 
lean_dec(v_h__1_160_);
v___x_168_ = lean_apply_2(v_h__2_161_, v_x_159_, lean_box(0));
return v___x_168_;
}
}
else
{
lean_object* v___x_169_; 
lean_dec(v_h__1_160_);
v___x_169_ = lean_apply_2(v_h__2_161_, v_x_159_, lean_box(0));
return v___x_169_;
}
}
else
{
lean_object* v___x_170_; 
lean_dec(v_h__1_160_);
v___x_170_ = lean_apply_2(v_h__2_161_, v_x_159_, lean_box(0));
return v___x_170_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dpratt___private_Pratt_Proofs_0__Pratt_Proofs_pef__lparen__rest_match__1_splitter(lean_object* v_motive_171_, lean_object* v_x_172_, lean_object* v_h__1_173_, lean_object* v_h__2_174_){
_start:
{
if (lean_obj_tag(v_x_172_) == 1)
{
lean_object* v_val_175_; lean_object* v_snd_176_; 
v_val_175_ = lean_ctor_get(v_x_172_, 0);
v_snd_176_ = lean_ctor_get(v_val_175_, 1);
if (lean_obj_tag(v_snd_176_) == 1)
{
lean_object* v_head_177_; 
v_head_177_ = lean_ctor_get(v_snd_176_, 0);
if (lean_obj_tag(v_head_177_) == 5)
{
lean_object* v_fst_178_; lean_object* v_tail_179_; lean_object* v___x_180_; 
lean_inc_ref(v_snd_176_);
lean_inc(v_val_175_);
lean_dec_ref_known(v_x_172_, 1);
lean_dec(v_h__2_174_);
v_fst_178_ = lean_ctor_get(v_val_175_, 0);
lean_inc(v_fst_178_);
lean_dec(v_val_175_);
v_tail_179_ = lean_ctor_get(v_snd_176_, 1);
lean_inc(v_tail_179_);
lean_dec_ref_known(v_snd_176_, 2);
v___x_180_ = lean_apply_2(v_h__1_173_, v_fst_178_, v_tail_179_);
return v___x_180_;
}
else
{
lean_object* v___x_181_; 
lean_dec(v_h__1_173_);
v___x_181_ = lean_apply_2(v_h__2_174_, v_x_172_, lean_box(0));
return v___x_181_;
}
}
else
{
lean_object* v___x_182_; 
lean_dec(v_h__1_173_);
v___x_182_ = lean_apply_2(v_h__2_174_, v_x_172_, lean_box(0));
return v___x_182_;
}
}
else
{
lean_object* v___x_183_; 
lean_dec(v_h__1_173_);
v___x_183_ = lean_apply_2(v_h__2_174_, v_x_172_, lean_box(0));
return v___x_183_;
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dpratt_Pratt_Spec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dpratt_Pratt_Proofs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dpratt_Pratt_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
