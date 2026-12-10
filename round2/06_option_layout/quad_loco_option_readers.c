// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001e2260 @ 001e2260  size=816 ==== */

void FUN_001e2260(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  _lambda_auto_1_const___1_ *p_Var1;
  code *pcVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  variant *pvVar6;
  long lVar7;
  undefined8 uVar8;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1b0 [8];
  undefined8 local_1a8;
  undefined *puStack_1a0;
  variant *local_198;
  undefined8 *puStack_190;
  string asStack_188 [32];
  string asStack_168 [32];
  string asStack_148 [32];
  string asStack_128 [32];
  undefined8 local_108 [4];
  char local_e8;
  string asStack_e0 [32];
  char local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char local_98;
  char local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1a8 = 10;
  puStack_1a0 = PTR_name__0028a5f8;
  if ((*(char *)param_1[2] != '\0') ||
     (bVar3 = std::operator==(*param_2,param_2[1],10,PTR_name__0028a5f8,(char *)param_1[2],10,0),
     !bVar3)) {
    lVar7 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    if (lVar7 == 0) {
      thunk_FUN_001e1e20(param_1,param_2,param_3);
      return;
    }
    goto LAB_001e2574;
  }
  puStack_190 = &local_70;
  pvVar6 = (variant *)((long)&local_70 + 4);
  uVar8 = *param_1;
  local_198 = pvVar6;
  FUN_001a0224((_lambda_auto_1_const___1_ *)&local_b8,param_3);
  if (local_78 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1b0,(_lambda_auto_1_const___1_ *)&local_b8,pvVar6);
  }
  else {
    p_Var1 = (_lambda_auto_1_const___1_ *)&local_b8;
    if (local_78 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm4EEEtlSt5arrayIcLm4EEtlA4_cLc109ELc105ELc110EEEEEPfEENS7_IXtlSA_tlSC_tlSD_Lc109ELc97ELc120EEEEESE_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SG_EEE
              (asStack_e0,uVar8,p_Var1,&local_198);
  }
  if (local_78 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_78 * 8))
              (a_Stack_1b0,(_lambda_auto_1_const___1_ *)&local_b8);
  }
  if (local_c0 == '\0') {
    local_e8 = '\0';
    local_108[0] = local_70;
    puVar4 = *(undefined8 **)(param_1[1] + 0x90);
LAB_001e238c:
    puVar5 = (undefined1 *)param_1[3];
    *puVar4 = local_108[0];
    *puVar5 = 1;
  }
  else {
                    /* try { // try from 001e2410 to 001e2413 has its CatchHandler @ 001e2608 */
    std::__cxx11::string::string((string *)local_108,asStack_e0);
    local_e8 = '\x01';
    if (local_c0 != '\0') {
      local_c0 = '\0';
      std::__cxx11::string::_M_dispose(asStack_e0);
      if (local_e8 != '\x01') {
        puVar4 = *(undefined8 **)(param_1[1] + 0x90);
        if (local_e8 != '\0') {
          *puVar4 = uRam0000000000000000;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x1e2464);
          (*pcVar2)();
        }
        goto LAB_001e238c;
      }
    }
    uVar8 = param_1[4];
                    /* try { // try from 001e2498 to 001e249b has its CatchHandler @ 001e2600 */
    FUN_0019c174(asStack_188,&local_1a8);
                    /* try { // try from 001e24b0 to 001e24b3 has its CatchHandler @ 001e2648 */
    std::operator+("Failed to parse field \'",asStack_188);
                    /* try { // try from 001e24c8 to 001e24cb has its CatchHandler @ 001e2640 */
    std::operator+(asStack_168,"\': ");
    if (local_e8 == -1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    (**(code **)(PTR__S_vtable_0028a7a0 + (long)local_e8 * 8))
              ((_lambda_auto_1_const___1_ *)&local_b8,&local_198,(string *)local_108);
                    /* try { // try from 001e2508 to 001e250b has its CatchHandler @ 001e262c */
    FUN_001a0f40(asStack_128,asStack_148,local_b8,uStack_b0);
                    /* try { // try from 001e2514 to 001e2517 has its CatchHandler @ 001e25e8 */
    std::__cxx11::string::string(asStack_e0,asStack_128);
                    /* try { // try from 001e2520 to 001e2523 has its CatchHandler @ 001e2584 */
    FUN_001a6070(uVar8,asStack_e0);
    std::__cxx11::string::_M_dispose(asStack_e0);
    std::__cxx11::string::_M_dispose(asStack_128);
    if (local_98 != '\0') {
      local_98 = '\0';
      std::__cxx11::string::_M_dispose((string *)&local_b8);
    }
    std::__cxx11::string::_M_dispose(asStack_148);
    std::__cxx11::string::_M_dispose(asStack_168);
    std::__cxx11::string::_M_dispose(asStack_188);
  }
  *(undefined1 *)param_1[2] = 1;
  if (local_e8 != -1) {
    (**(code **)(PTR__S_vtable_0028a6e8 + (long)local_e8 * 8))(&local_198,local_108);
  }
  lVar7 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar7 == 0) {
    return;
  }
LAB_001e2574:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar7);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001e1e20 @ 001e1e20  size=888 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e1e20(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  _lambda_auto_1_const___1_ *p_Var1;
  code *pcVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  variant *pvVar6;
  undefined8 uVar7;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1f0 [8];
  undefined8 local_1e8;
  undefined *puStack_1e0;
  long local_1d8;
  undefined8 *puStack_1d0;
  undefined4 *local_1c8;
  undefined4 *puStack_1c0;
  variant *local_1b8;
  long lStack_1b0;
  undefined8 *local_1a8;
  string asStack_1a0 [32];
  string asStack_180 [32];
  string asStack_160 [32];
  string asStack_140 [32];
  undefined8 local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  char local_100;
  string asStack_f8 [32];
  char local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char local_b0;
  char local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1e8 = 9;
  puStack_1e0 = PTR_name__0028a960;
  if ((*(char *)(param_1[2] + 1) != '\0') ||
     (bVar3 = std::operator==(*param_2,param_2[1],9,PTR_name__0028a960,param_1[2],9,0), !bVar3)) {
    if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                       local_68 - *(long *)PTR___stack_chk_guard_0028a118);
    }
    thunk_FUN_001e1a20(param_1,param_2,param_3);
    return;
  }
  local_1d8 = (long)&uStack_74 + 4;
  puStack_1d0 = &uStack_74;
  local_1c8 = &uStack_78;
  puStack_1c0 = &local_7c;
  pvVar6 = (variant *)&uStack_80;
  lStack_1b0 = (long)&uStack_88 + 4;
  local_1a8 = &uStack_88;
  uVar7 = *param_1;
  local_1b8 = pvVar6;
  FUN_001a0224((_lambda_auto_1_const___1_ *)&local_d0,param_3);
  if (local_90 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1f0,(_lambda_auto_1_const___1_ *)&local_d0,pvVar6);
  }
  else {
    p_Var1 = (_lambda_auto_1_const___1_ *)&local_d0;
    if (local_90 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm10EEEtlSt5arrayIcLm10EEtlA10_cLc105ELc109ELc117ELc95ELc111ELc109ELc101ELc103ELc97EEEEEPiEENS7_IXtlSA_tlSC_tlSD_Lc105ELc109ELc117ELc95ELc101ELc117ELc108ELc101ELc114EEEEESE_EENS7_IXtlNS9_ILm8EEEtlSB_IcLm8EEtlA8_cLc99ELc111ELc109ELc109ELc97ELc110ELc100EEEEESE_EENS7_IXtlNS9_ILm4EEEtlSB_IcLm4EEtlA4_cLc112ELc111ELc115EEEEESE_EENS7_IXtlSL_tlSM_tlSN_Lc118ELc101ELc108EEEEESE_EENS7_IXtlNS9_ILm7EEEtlSB_IcLm7EEtlA7_cLc97ELc99ELc116ELc105ELc111ELc110EEEEESE_EENS7_IXtlSL_tlSM_tlSN_Lc99ELc112ELc103EEEEESE_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SG_SK_SO_SP_ST_SU_EEE
              (asStack_f8,uVar7,p_Var1,&local_1d8);
  }
  if (local_90 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_90 * 8))
              (a_Stack_1f0,(_lambda_auto_1_const___1_ *)&local_d0);
  }
  if (local_d8 == '\0') {
    local_100 = '\0';
    uStack_118 = uStack_80;
    local_120 = uStack_88;
    puVar4 = *(undefined8 **)(param_1[1] + 0x88);
    uStack_10c = uStack_74;
    uStack_114 = local_7c;
    uStack_110 = uStack_78;
LAB_001e1f80:
    lVar5 = param_1[3];
    puVar4[1] = CONCAT44(uStack_114,uStack_118);
    *puVar4 = local_120;
    *(undefined8 *)((long)puVar4 + 0x14) = uStack_10c;
    *(ulong *)((long)puVar4 + 0xc) = CONCAT44(uStack_110,uStack_114);
    *(undefined1 *)(lVar5 + 1) = 1;
  }
  else {
                    /* try { // try from 001e2010 to 001e2013 has its CatchHandler @ 001e218c */
    std::__cxx11::string::string((string *)&local_120,asStack_f8);
    local_100 = '\x01';
    if (local_d8 != '\0') {
      local_d8 = '\0';
      std::__cxx11::string::_M_dispose(asStack_f8);
      uVar7 = uRam0000000000000000;
      if (local_100 != '\x01') {
        puVar4 = *(undefined8 **)(param_1[1] + 0x88);
        if (local_100 != '\0') {
          puVar4[1] = CONCAT44(uRam000000000000000c,_DAT_00000008);
          *puVar4 = uVar7;
          uVar7 = CONCAT44(_DAT_00000010,uRam000000000000000c);
          *(undefined8 *)((long)puVar4 + 0x14) = uRam0000000000000014;
          *(undefined8 *)((long)puVar4 + 0xc) = uVar7;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x1e2068);
          (*pcVar2)();
        }
        goto LAB_001e1f80;
      }
    }
    uVar7 = param_1[4];
                    /* try { // try from 001e2098 to 001e209b has its CatchHandler @ 001e223c */
    FUN_0019c174(asStack_1a0,&local_1e8);
                    /* try { // try from 001e20b0 to 001e20b3 has its CatchHandler @ 001e2234 */
    std::operator+("Failed to parse field \'",asStack_1a0);
                    /* try { // try from 001e20c8 to 001e20cb has its CatchHandler @ 001e221c */
    std::operator+(asStack_180,"\': ");
    if (local_100 == -1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    (**(code **)(PTR__S_vtable_00289ff0 + (long)local_100 * 8))
              ((_lambda_auto_1_const___1_ *)&local_d0,&local_1d8,(string *)&local_120);
                    /* try { // try from 001e2108 to 001e210b has its CatchHandler @ 001e2208 */
    FUN_001a0f40(asStack_140,asStack_160,local_d0,uStack_c8);
                    /* try { // try from 001e2114 to 001e2117 has its CatchHandler @ 001e21ac */
    std::__cxx11::string::string(asStack_f8,asStack_140);
                    /* try { // try from 001e2120 to 001e2123 has its CatchHandler @ 001e2224 */
    FUN_001a6070(uVar7,asStack_f8);
    std::__cxx11::string::_M_dispose(asStack_f8);
    std::__cxx11::string::_M_dispose(asStack_140);
    if (local_b0 != '\0') {
      local_b0 = '\0';
      std::__cxx11::string::_M_dispose((string *)&local_d0);
    }
    std::__cxx11::string::_M_dispose(asStack_160);
    std::__cxx11::string::_M_dispose(asStack_180);
    std::__cxx11::string::_M_dispose(asStack_1a0);
  }
  *(undefined1 *)(param_1[2] + 1) = 1;
  if (local_100 != -1) {
    (**(code **)(PTR__S_vtable_0028ad50 + (long)local_100 * 8))(&local_1d8,&local_120);
  }
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001e1a20 @ 001e1a20  size=832 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e1a20(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  _lambda_auto_1_const___1_ *p_Var1;
  code *pcVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  variant *pvVar6;
  undefined8 uVar7;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1c8 [8];
  undefined8 local_1c0;
  undefined *puStack_1b8;
  long local_1b0;
  undefined8 *puStack_1a8;
  variant *local_1a0;
  undefined8 *puStack_198;
  string asStack_190 [32];
  string asStack_170 [32];
  string asStack_150 [32];
  string asStack_130 [32];
  undefined8 local_110;
  undefined8 uStack_108;
  char local_f0;
  string asStack_e8 [32];
  char local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char local_a0;
  char local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1c0 = 10;
  puStack_1b8 = PTR_name__0028ae90;
  if ((*(char *)(param_1[2] + 2) != '\0') ||
     (bVar3 = std::operator==(*param_2,param_2[1],10,PTR_name__0028ae90,param_1[2],10,0), !bVar3)) {
    lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    if (lVar5 == 0) {
      thunk_FUN_001e16f0(param_1,param_2,param_3);
      return;
    }
    goto LAB_001e1d44;
  }
  puStack_198 = &local_78;
  local_1b0 = (long)&local_70 + 4;
  puStack_1a8 = &local_70;
  pvVar6 = (variant *)((long)&local_78 + 4);
  uVar7 = *param_1;
  local_1a0 = pvVar6;
  FUN_001a0224((_lambda_auto_1_const___1_ *)&local_c0,param_3);
  if (local_80 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1c8,(_lambda_auto_1_const___1_ *)&local_c0,pvVar6);
  }
  else {
    p_Var1 = (_lambda_auto_1_const___1_ *)&local_c0;
    if (local_80 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm8EEEtlSt5arrayIcLm8EEtlA8_cLc100ELc111ELc102ELc95ELc112ELc111ELc115EEEEEPfEENS7_IXtlSA_tlSC_tlSD_Lc100ELc111ELc102ELc95ELc118ELc101ELc108EEEEESE_EENS7_IXtlSA_tlSC_tlSD_Lc108ELc105ELc110ELc95ELc118ELc101ELc108EEEEESE_EENS7_IXtlSA_tlSC_tlSD_Lc97ELc110ELc103ELc95ELc118ELc101ELc108EEEEESE_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SG_SH_SI_EEE
              (asStack_e8,uVar7,p_Var1,&local_1b0);
  }
  if (local_80 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_80 * 8))
              (a_Stack_1c8,(_lambda_auto_1_const___1_ *)&local_c0);
  }
  if (local_c8 == '\0') {
    local_f0 = '\0';
    puVar4 = *(undefined8 **)(param_1[1] + 0x80);
    local_110 = local_78;
    uStack_108 = local_70;
LAB_001e1b5c:
    lVar5 = param_1[3];
    *puVar4 = local_110;
    puVar4[1] = uStack_108;
    *(undefined1 *)(lVar5 + 2) = 1;
  }
  else {
                    /* try { // try from 001e1be0 to 001e1be3 has its CatchHandler @ 001e1dd8 */
    std::__cxx11::string::string((string *)&local_110,asStack_e8);
    local_f0 = '\x01';
    if (local_c8 != '\0') {
      local_c8 = '\0';
      std::__cxx11::string::_M_dispose(asStack_e8);
      uVar7 = _DAT_00000008;
      if (local_f0 != '\x01') {
        puVar4 = *(undefined8 **)(param_1[1] + 0x80);
        if (local_f0 != '\0') {
          *puVar4 = uRam0000000000000000;
          puVar4[1] = uVar7;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x1e1c34);
          (*pcVar2)();
        }
        goto LAB_001e1b5c;
      }
    }
    uVar7 = param_1[4];
                    /* try { // try from 001e1c68 to 001e1c6b has its CatchHandler @ 001e1dd0 */
    FUN_0019c174(asStack_190,&local_1c0);
                    /* try { // try from 001e1c80 to 001e1c83 has its CatchHandler @ 001e1e18 */
    std::operator+("Failed to parse field \'",asStack_190);
                    /* try { // try from 001e1c98 to 001e1c9b has its CatchHandler @ 001e1e10 */
    std::operator+(asStack_170,"\': ");
    if (local_f0 == -1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    (**(code **)(PTR__S_vtable_0028a140 + (long)local_f0 * 8))
              ((_lambda_auto_1_const___1_ *)&local_c0,&local_1b0,(string *)&local_110);
                    /* try { // try from 001e1cd8 to 001e1cdb has its CatchHandler @ 001e1dfc */
    FUN_001a0f40(asStack_130,asStack_150,local_c0,uStack_b8);
                    /* try { // try from 001e1ce4 to 001e1ce7 has its CatchHandler @ 001e1db8 */
    std::__cxx11::string::string(asStack_e8,asStack_130);
                    /* try { // try from 001e1cf0 to 001e1cf3 has its CatchHandler @ 001e1d54 */
    FUN_001a6070(uVar7,asStack_e8);
    std::__cxx11::string::_M_dispose(asStack_e8);
    std::__cxx11::string::_M_dispose(asStack_130);
    if (local_a0 != '\0') {
      local_a0 = '\0';
      std::__cxx11::string::_M_dispose((string *)&local_c0);
    }
    std::__cxx11::string::_M_dispose(asStack_150);
    std::__cxx11::string::_M_dispose(asStack_170);
    std::__cxx11::string::_M_dispose(asStack_190);
  }
  *(undefined1 *)(param_1[2] + 2) = 1;
  if (local_f0 != -1) {
    (**(code **)(PTR__S_vtable_0028ab38 + (long)local_f0 * 8))(&local_1b0,&local_110);
  }
  lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar5 == 0) {
    return;
  }
LAB_001e1d44:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar5);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001e16f0 @ 001e16f0  size=652 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e16f0(undefined8 *param_1,undefined8 *param_2,Reader *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  YAMLInputVar *pYVar7;
  undefined8 uVar8;
  undefined1 auStack_178 [8];
  undefined8 local_170;
  undefined *puStack_168;
  string asStack_160 [32];
  string asStack_140 [32];
  string asStack_120 [32];
  string asStack_100 [32];
  string asStack_e0 [32];
  undefined8 local_c0;
  undefined8 uStack_b8;
  char local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_170 = 0xe;
  puStack_168 = PTR_name__0028aa98;
  if (*(char *)(param_1[2] + 3) == '\0') {
    pYVar7 = (YAMLInputVar *)0xe;
    bVar4 = std::operator==(*param_2,param_2[1],0xe,PTR_name__0028aa98,param_1[2],0xe,0);
    if (bVar4) {
      rfl::parsing::
      StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option::{unnamed_type#4},rfl::Processors<>>
      ::read((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option::_unnamed_type_4_,rfl::Processors<>>
              *)*param_1,param_3,pYVar7);
      uVar2 = uRam0000000000000018;
      uVar1 = _DAT_00000010;
      uVar8 = uRam0000000000000000;
      if (local_70 == '\x01') {
        uVar8 = param_1[4];
                    /* try { // try from 001e1858 to 001e185b has its CatchHandler @ 001e19ec */
        FUN_0019c174(asStack_160,&local_170);
                    /* try { // try from 001e1870 to 001e1873 has its CatchHandler @ 001e19e4 */
        std::operator+("Failed to parse field \'",asStack_160);
                    /* try { // try from 001e1888 to 001e188b has its CatchHandler @ 001e1a10 */
        std::operator+(asStack_140,"\': ");
        if (local_70 == -1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_variant_access("std::visit: variant is valueless");
        }
        (**(code **)(PTR__S_vtable_0028adc0 + (long)local_70 * 8))
                  ((string *)&local_c0,auStack_178,&local_98);
                    /* try { // try from 001e18cc to 001e18cf has its CatchHandler @ 001e19fc */
        FUN_001a0f40(asStack_100,asStack_120,local_c0,uStack_b8);
                    /* try { // try from 001e18dc to 001e18df has its CatchHandler @ 001e19f4 */
        std::__cxx11::string::string(asStack_e0,asStack_100);
                    /* try { // try from 001e18e8 to 001e18eb has its CatchHandler @ 001e194c */
        FUN_001a6070(uVar8,asStack_e0);
        std::__cxx11::string::_M_dispose(asStack_e0);
        std::__cxx11::string::_M_dispose(asStack_100);
        if (local_a0 != '\0') {
          local_a0 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_c0);
        }
        std::__cxx11::string::_M_dispose(asStack_120);
        std::__cxx11::string::_M_dispose(asStack_140);
        std::__cxx11::string::_M_dispose(asStack_160);
      }
      else {
        puVar6 = *(undefined8 **)(param_1[1] + 0x78);
        if (local_70 != '\0') {
          puVar6[1] = _DAT_00000008;
          *puVar6 = uVar8;
          puVar6[3] = uVar2;
          puVar6[2] = uVar1;
          puVar6[4] = uRam0000000000000020;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x1e19d4);
          (*pcVar3)();
        }
        lVar5 = param_1[3];
        puVar6[1] = uStack_90;
        *puVar6 = local_98;
        puVar6[3] = uStack_80;
        puVar6[2] = uStack_88;
        puVar6[4] = local_78;
        *(undefined1 *)(lVar5 + 3) = 1;
      }
      *(undefined1 *)(param_1[2] + 3) = 1;
      if (local_70 != -1) {
        (**(code **)(PTR__S_vtable_00289f98 + (long)local_70 * 8))(auStack_178,&local_98);
      }
      lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      if (lVar5 == 0) {
        return;
      }
      goto LAB_001e193c;
    }
  }
  lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar5 == 0) {
    thunk_FUN_001e13b0(param_1,param_2,param_3);
    return;
  }
LAB_001e193c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar5);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001e13b0 @ 001e13b0  size=668 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e13b0(undefined8 *param_1,undefined8 *param_2,Reader *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  YAMLInputVar *pYVar7;
  undefined8 uVar8;
  undefined1 auStack_1a0 [8];
  undefined8 local_198;
  undefined *puStack_190;
  string asStack_188 [32];
  string asStack_168 [32];
  string asStack_148 [32];
  string asStack_128 [32];
  string asStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  char local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_198 = 4;
  puStack_190 = PTR_name__0028a028;
  if (*(char *)(param_1[2] + 4) == '\0') {
    pYVar7 = (YAMLInputVar *)0x4;
    bVar4 = std::operator==(*param_2,param_2[1],4,PTR_name__0028a028,param_1[2],4,0);
    if (bVar4) {
      rfl::parsing::
      StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option::{unnamed_type#5},rfl::Processors<>>
      ::read((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option::_unnamed_type_5_,rfl::Processors<>>
              *)*param_1,param_3,pYVar7);
      uVar2 = uRam0000000000000018;
      uVar1 = _DAT_00000010;
      uVar8 = uRam0000000000000000;
      if (local_70 == '\x01') {
        uVar8 = param_1[4];
                    /* try { // try from 001e1520 to 001e1523 has its CatchHandler @ 001e16bc */
        FUN_0019c174(asStack_188,&local_198);
                    /* try { // try from 001e1538 to 001e153b has its CatchHandler @ 001e16b4 */
        std::operator+("Failed to parse field \'",asStack_188);
                    /* try { // try from 001e1550 to 001e1553 has its CatchHandler @ 001e16e0 */
        std::operator+(asStack_168,"\': ");
        if (local_70 == -1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_variant_access("std::visit: variant is valueless");
        }
        (**(code **)(PTR__S_vtable_0028a9c8 + (long)local_70 * 8))
                  ((string *)&local_e8,auStack_1a0,&local_c0);
                    /* try { // try from 001e1594 to 001e1597 has its CatchHandler @ 001e16cc */
        FUN_001a0f40(asStack_128,asStack_148,local_e8,uStack_e0);
                    /* try { // try from 001e15a4 to 001e15a7 has its CatchHandler @ 001e16c4 */
        std::__cxx11::string::string(asStack_108,asStack_128);
                    /* try { // try from 001e15b0 to 001e15b3 has its CatchHandler @ 001e1614 */
        FUN_001a6070(uVar8,asStack_108);
        std::__cxx11::string::_M_dispose(asStack_108);
        std::__cxx11::string::_M_dispose(asStack_128);
        if (local_c8 != '\0') {
          local_c8 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_e8);
        }
        std::__cxx11::string::_M_dispose(asStack_148);
        std::__cxx11::string::_M_dispose(asStack_168);
        std::__cxx11::string::_M_dispose(asStack_188);
      }
      else {
        puVar5 = *(undefined8 **)(param_1[1] + 0x70);
        if (local_70 != '\0') {
          puVar5[1] = _DAT_00000008;
          *puVar5 = uVar8;
          puVar5[3] = uVar2;
          puVar5[2] = uVar1;
          uVar2 = uRam0000000000000038;
          uVar1 = uRam0000000000000030;
          uVar8 = uRam0000000000000020;
          puVar5[5] = uRam0000000000000028;
          puVar5[4] = uVar8;
          puVar5[7] = uVar2;
          puVar5[6] = uVar1;
          uVar8 = uRam0000000000000040;
          puVar5[9] = uRam0000000000000048;
          puVar5[8] = uVar8;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x1e16a4);
          (*pcVar3)();
        }
        lVar6 = param_1[3];
        puVar5[1] = uStack_b8;
        *puVar5 = local_c0;
        puVar5[3] = uStack_a8;
        puVar5[2] = uStack_b0;
        puVar5[5] = uStack_98;
        puVar5[4] = local_a0;
        puVar5[7] = uStack_88;
        puVar5[6] = uStack_90;
        puVar5[9] = uStack_78;
        puVar5[8] = local_80;
        *(undefined1 *)(lVar6 + 4) = 1;
      }
      *(undefined1 *)(param_1[2] + 4) = 1;
      if (local_70 != -1) {
        (**(code **)(PTR__S_vtable_0028a9c0 + (long)local_70 * 8))(auStack_1a0,&local_c0);
      }
      lVar6 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      if (lVar6 == 0) {
        return;
      }
      goto LAB_001e1604;
    }
  }
  lVar6 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar6 == 0) {
    thunk_FUN_001de110(param_1,param_2,param_3);
    return;
  }
LAB_001e1604:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar6);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001de110 @ 001de110  size=864 ==== */

void FUN_001de110(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  _lambda_auto_1_const___1_ *p_Var1;
  code *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  variant *pvVar5;
  long lVar6;
  undefined8 uVar7;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1c8 [8];
  undefined8 local_1c0;
  undefined *puStack_1b8;
  variant *local_1b0;
  undefined4 *puStack_1a8;
  string asStack_1a0 [32];
  string asStack_180 [32];
  string asStack_160 [32];
  string asStack_140 [32];
  undefined4 local_120 [2];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  char local_100;
  string asStack_f8 [32];
  char local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char local_b0;
  char local_90;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1c0 = 6;
  puStack_1b8 = PTR_name__0028afc0;
  if ((*(char *)(param_1[2] + 5) != '\0') ||
     (bVar3 = std::operator==(*param_2,param_2[1],6,PTR_name__0028afc0,param_1[2],6,0), !bVar3)) {
    lVar6 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    if (lVar6 == 0) {
      thunk_FUN_001ddd10(param_1,param_2,param_3);
      return;
    }
    goto LAB_001de454;
  }
  puStack_1a8 = local_88;
  pvVar5 = (variant *)&local_80;
  uVar7 = *param_1;
  local_1b0 = pvVar5;
  FUN_001a0224((_lambda_auto_1_const___1_ *)&local_d0,param_3);
  if (local_90 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1c8,(_lambda_auto_1_const___1_ *)&local_d0,pvVar5);
  }
  else {
    p_Var1 = (_lambda_auto_1_const___1_ *)&local_d0;
    if (local_90 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm20EEEtlSt5arrayIcLm20EEtlA20_cLc105ELc109ELc117ELc95ELc118ELc101ELc108ELc95ELc99ELc117ELc116ELc111ELc102ELc102ELc95ELc102ELc114ELc101ELc113EEEEEPfEENS7_IXtlNS9_ILm18EEEtlSB_IcLm18EEtlA18_cLc113ELc95ELc118ELc101ELc108ELc95ELc99ELc117ELc116ELc111ELc102ELc102ELc95ELc102ELc114ELc101ELc113EEEEEPSt6vectorIfSaIfEEEEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SN_EEE
              (asStack_f8,uVar7,p_Var1,&local_1b0);
  }
  if (local_90 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_90 * 8))
              (a_Stack_1c8,(_lambda_auto_1_const___1_ *)&local_d0);
  }
  if (local_d8 == '\0') {
    local_100 = '\0';
    local_118 = local_80;
    local_110 = uStack_78;
    local_108 = local_70;
    puVar4 = *(undefined4 **)(param_1[1] + 0x68);
    local_120[0] = local_88[0];
LAB_001de24c:
    lVar6 = param_1[3];
    *puVar4 = local_120[0];
    *(undefined8 *)(puVar4 + 2) = local_118;
    *(undefined8 *)(puVar4 + 4) = local_110;
    *(undefined8 *)(puVar4 + 6) = local_108;
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    *(undefined1 *)(lVar6 + 5) = 1;
  }
  else {
                    /* try { // try from 001de2f4 to 001de2f7 has its CatchHandler @ 001de4e8 */
    std::__cxx11::string::string((string *)local_120,asStack_f8);
    local_100 = '\x01';
    if (local_d8 != '\0') {
      local_d8 = '\0';
      std::__cxx11::string::_M_dispose(asStack_f8);
      if (local_100 != '\x01') {
        puVar4 = *(undefined4 **)(param_1[1] + 0x68);
        if (local_100 != '\0') {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x1de344);
          (*pcVar2)();
        }
        goto LAB_001de24c;
      }
    }
    uVar7 = param_1[4];
                    /* try { // try from 001de378 to 001de37b has its CatchHandler @ 001de4e0 */
    FUN_0019c174(asStack_1a0,&local_1c0);
                    /* try { // try from 001de390 to 001de393 has its CatchHandler @ 001de528 */
    std::operator+("Failed to parse field \'",asStack_1a0);
                    /* try { // try from 001de3a8 to 001de3ab has its CatchHandler @ 001de520 */
    std::operator+(asStack_180,"\': ");
    if (local_100 == -1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    (**(code **)(PTR__S_vtable_0028a220 + (long)local_100 * 8))
              ((_lambda_auto_1_const___1_ *)&local_d0,&local_1b0,(string *)local_120);
                    /* try { // try from 001de3e8 to 001de3eb has its CatchHandler @ 001de50c */
    FUN_001a0f40(asStack_140,asStack_160,local_d0,uStack_c8);
                    /* try { // try from 001de3f4 to 001de3f7 has its CatchHandler @ 001de4c8 */
    std::__cxx11::string::string(asStack_f8,asStack_140);
                    /* try { // try from 001de400 to 001de403 has its CatchHandler @ 001de464 */
    FUN_001a6070(uVar7,asStack_f8);
    std::__cxx11::string::_M_dispose(asStack_f8);
    std::__cxx11::string::_M_dispose(asStack_140);
    if (local_b0 != '\0') {
      local_b0 = '\0';
      std::__cxx11::string::_M_dispose((string *)&local_d0);
    }
    std::__cxx11::string::_M_dispose(asStack_160);
    std::__cxx11::string::_M_dispose(asStack_180);
    std::__cxx11::string::_M_dispose(asStack_1a0);
  }
  *(undefined1 *)(param_1[2] + 5) = 1;
  if (local_100 != -1) {
    (**(code **)(PTR__S_vtable_0028a998 + (long)local_100 * 8))(&local_1b0,local_120);
  }
  lVar6 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar6 == 0) {
    return;
  }
LAB_001de454:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar6);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001ddd10 @ 001ddd10  size=824 ==== */

void FUN_001ddd10(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  _lambda_auto_1_const___1_ *p_Var1;
  code *pcVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  variant *pvVar6;
  undefined8 uVar7;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1b8 [8];
  undefined8 local_1b0;
  undefined *puStack_1a8;
  long local_1a0;
  variant *pvStack_198;
  undefined8 *local_190;
  string asStack_188 [32];
  string asStack_168 [32];
  string asStack_148 [32];
  string asStack_128 [32];
  undefined8 local_108 [4];
  char local_e8;
  string asStack_e0 [32];
  char local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char local_98;
  char local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1b0 = 4;
  puStack_1a8 = PTR_name__0028aee8;
  if ((*(char *)(param_1[2] + 6) != '\0') ||
     (bVar3 = std::operator==(*param_2,param_2[1],4,PTR_name__0028aee8,param_1[2],4,0), !bVar3)) {
    lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    if (lVar5 == 0) {
      thunk_FUN_001dd8f0(param_1,param_2,param_3);
      return;
    }
    goto LAB_001de02c;
  }
  local_190 = &local_70;
  local_1a0 = (long)&local_70 + 4;
  pvVar6 = (variant *)((long)&local_70 + 1);
  uVar7 = *param_1;
  pvStack_198 = pvVar6;
  FUN_001a0224((_lambda_auto_1_const___1_ *)&local_b8,param_3);
  if (local_78 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1b8,(_lambda_auto_1_const___1_ *)&local_b8,pvVar6);
  }
  else {
    p_Var1 = (_lambda_auto_1_const___1_ *)&local_b8;
    if (local_78 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm18EEEtlSt5arrayIcLm18EEtlA18_cLc115ELc119ELc105ELc116ELc99ELc104ELc95ELc115ELc116ELc97ELc110ELc100ELc95ELc119ELc97ELc108ELc107EEEEEPbEENS7_IXtlNS9_ILm10EEEtlSB_IcLm10EEtlA10_cLc119ELc97ELc108ELc107ELc95ELc109ELc111ELc100ELc101EEEEESE_EENS7_IXtlNS9_ILm20EEEtlSB_IcLm20EEtlA20_cLc115ELc116ELc97ELc110ELc100ELc95ELc99ELc109ELc100ELc95ELc116ELc104ELc114ELc101ELc115ELc104ELc111ELc108ELc100EEEEEPfEEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SJ_SO_EEE
              (asStack_e0,uVar7,p_Var1,&local_1a0);
  }
  if (local_78 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_78 * 8))
              (a_Stack_1b8,(_lambda_auto_1_const___1_ *)&local_b8);
  }
  if (local_c0 == '\0') {
    local_e8 = '\0';
    local_108[0] = local_70;
    puVar4 = *(undefined8 **)(param_1[1] + 0x60);
LAB_001dde44:
    lVar5 = param_1[3];
    *puVar4 = local_108[0];
    *(undefined1 *)(lVar5 + 6) = 1;
  }
  else {
                    /* try { // try from 001ddec8 to 001ddecb has its CatchHandler @ 001de0c0 */
    std::__cxx11::string::string((string *)local_108,asStack_e0);
    local_e8 = '\x01';
    if (local_c0 != '\0') {
      local_c0 = '\0';
      std::__cxx11::string::_M_dispose(asStack_e0);
      if (local_e8 != '\x01') {
        puVar4 = *(undefined8 **)(param_1[1] + 0x60);
        if (local_e8 != '\0') {
          *puVar4 = uRam0000000000000000;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x1ddf1c);
          (*pcVar2)();
        }
        goto LAB_001dde44;
      }
    }
    uVar7 = param_1[4];
                    /* try { // try from 001ddf50 to 001ddf53 has its CatchHandler @ 001de0b8 */
    FUN_0019c174(asStack_188,&local_1b0);
                    /* try { // try from 001ddf68 to 001ddf6b has its CatchHandler @ 001de100 */
    std::operator+("Failed to parse field \'",asStack_188);
                    /* try { // try from 001ddf80 to 001ddf83 has its CatchHandler @ 001de0f8 */
    std::operator+(asStack_168,"\': ");
    if (local_e8 == -1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    (**(code **)(PTR__S_vtable_0028abd8 + (long)local_e8 * 8))
              ((_lambda_auto_1_const___1_ *)&local_b8,&local_1a0,(string *)local_108);
                    /* try { // try from 001ddfc0 to 001ddfc3 has its CatchHandler @ 001de0e4 */
    FUN_001a0f40(asStack_128,asStack_148,local_b8,uStack_b0);
                    /* try { // try from 001ddfcc to 001ddfcf has its CatchHandler @ 001de0a0 */
    std::__cxx11::string::string(asStack_e0,asStack_128);
                    /* try { // try from 001ddfd8 to 001ddfdb has its CatchHandler @ 001de03c */
    FUN_001a6070(uVar7,asStack_e0);
    std::__cxx11::string::_M_dispose(asStack_e0);
    std::__cxx11::string::_M_dispose(asStack_128);
    if (local_98 != '\0') {
      local_98 = '\0';
      std::__cxx11::string::_M_dispose((string *)&local_b8);
    }
    std::__cxx11::string::_M_dispose(asStack_148);
    std::__cxx11::string::_M_dispose(asStack_168);
    std::__cxx11::string::_M_dispose(asStack_188);
  }
  *(undefined1 *)(param_1[2] + 6) = 1;
  if (local_e8 != -1) {
    (**(code **)(PTR__S_vtable_00289f28 + (long)local_e8 * 8))(&local_1a0,local_108);
  }
  lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
  if (lVar5 == 0) {
    return;
  }
LAB_001de02c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar5);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dd8f0 @ 001dd8f0  size=860 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dd8f0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  _lambda_auto_1_const___1_ *p_Var1;
  code *pcVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  variant *pvVar6;
  undefined8 uVar7;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1c0 [8];
  undefined8 local_1b8;
  undefined *puStack_1b0;
  variant *local_1a8;
  long lStack_1a0;
  undefined8 *local_198;
  string asStack_190 [32];
  string asStack_170 [32];
  string asStack_150 [32];
  string asStack_130 [32];
  undefined8 local_110;
  undefined4 local_108;
  char local_f0;
  string asStack_e8 [32];
  char local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char local_a0;
  char local_80;
  undefined8 local_78;
  undefined4 local_70 [2];
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1b8 = 6;
  puStack_1b0 = PTR_name__0028a380;
  if ((*(char *)(param_1[2] + 7) != '\0') ||
     (bVar3 = std::operator==(*param_2,param_2[1],6,PTR_name__0028a380,param_1[2],6,0), !bVar3)) {
    if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                       local_68 - *(long *)PTR___stack_chk_guard_0028a118);
    }
    thunk_FUN_001dd610(param_1,param_2,param_3);
    return;
  }
  pvVar6 = (variant *)local_70;
  lStack_1a0 = (long)&local_78 + 4;
  local_198 = &local_78;
  uVar7 = *param_1;
  local_1a8 = pvVar6;
  FUN_001a0224((_lambda_auto_1_const___1_ *)&local_c0,param_3);
  if (local_80 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1c0,(_lambda_auto_1_const___1_ *)&local_c0,pvVar6);
  }
  else {
    p_Var1 = (_lambda_auto_1_const___1_ *)&local_c0;
    if (local_80 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm30EEEtlSt5arrayIcLm30EEtlA30_cLc119ELc104ELc101ELc101ELc108ELc95ELc115ELc116ELc105ELc102ELc102ELc110ELc101ELc115ELc115ELc95ELc105ELc110ELc99ELc114ELc101ELc97ELc115ELc101ELc95ELc116ELc105ELc109ELc101EEEEEPfEENS7_IXtlNS9_ILm20EEEtlSB_IcLm20EEtlA20_cLc116ELc114ELc97ELc110ELc115ELc105ELc116ELc105ELc111ELc110ELc95ELc100ELc117ELc114ELc97ELc116ELc105ELc111ELc110EEEEESE_EENS7_IXtlNS9_ILm15EEEtlSB_IcLm15EEtlA15_cLc106ELc111ELc105ELc110ELc116ELc95ELc112ELc111ELc115ELc95ELc99ELc108ELc105ELc112EEEEEPbEEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSF_SJ_SO_EEE
              (asStack_e8,uVar7,p_Var1,&local_1a8);
  }
  if (local_80 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_80 * 8))
              (a_Stack_1c0,(_lambda_auto_1_const___1_ *)&local_c0);
  }
  if (local_c8 == '\0') {
    local_110 = local_78;
    puVar4 = *(undefined8 **)(param_1[1] + 0x58);
    local_f0 = '\0';
    local_108 = local_70[0];
LAB_001dda34:
    *puVar4 = local_110;
    lVar5 = param_1[3];
    *(undefined4 *)(puVar4 + 1) = local_108;
    *(undefined1 *)(lVar5 + 7) = 1;
  }
  else {
                    /* try { // try from 001ddac4 to 001ddac7 has its CatchHandler @ 001ddc40 */
    std::__cxx11::string::string((string *)&local_110,asStack_e8);
    local_f0 = '\x01';
    if (local_c8 != '\0') {
      local_c8 = '\0';
      std::__cxx11::string::_M_dispose(asStack_e8);
      if (local_f0 != '\x01') {
        puVar4 = *(undefined8 **)(param_1[1] + 0x58);
        if (local_f0 != '\0') {
          *puVar4 = uRam0000000000000000;
          *(undefined4 *)(puVar4 + 1) = _DAT_00000008;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x1ddb1c);
          (*pcVar2)();
        }
        goto LAB_001dda34;
      }
    }
    uVar7 = param_1[4];
                    /* try { // try from 001ddb4c to 001ddb4f has its CatchHandler @ 001ddcf0 */
    FUN_0019c174(asStack_190,&local_1b8);
                    /* try { // try from 001ddb64 to 001ddb67 has its CatchHandler @ 001ddce8 */
    std::operator+("Failed to parse field \'",asStack_190);
                    /* try { // try from 001ddb7c to 001ddb7f has its CatchHandler @ 001ddcd0 */
    std::operator+(asStack_170,"\': ");
    if (local_f0 == -1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    (**(code **)(PTR__S_vtable_0028a408 + (long)local_f0 * 8))
              ((_lambda_auto_1_const___1_ *)&local_c0,&local_1a8,(string *)&local_110);
                    /* try { // try from 001ddbbc to 001ddbbf has its CatchHandler @ 001ddcbc */
    FUN_001a0f40(asStack_130,asStack_150,local_c0,uStack_b8);
                    /* try { // try from 001ddbc8 to 001ddbcb has its CatchHandler @ 001ddc60 */
    std::__cxx11::string::string(asStack_e8,asStack_130);
                    /* try { // try from 001ddbd4 to 001ddbd7 has its CatchHandler @ 001ddcd8 */
    FUN_001a6070(uVar7,asStack_e8);
    std::__cxx11::string::_M_dispose(asStack_e8);
    std::__cxx11::string::_M_dispose(asStack_130);
    if (local_a0 != '\0') {
      local_a0 = '\0';
      std::__cxx11::string::_M_dispose((string *)&local_c0);
    }
    std::__cxx11::string::_M_dispose(asStack_150);
    std::__cxx11::string::_M_dispose(asStack_170);
    std::__cxx11::string::_M_dispose(asStack_190);
  }
  *(undefined1 *)(param_1[2] + 7) = 1;
  if (local_f0 != -1) {
    (**(code **)(PTR__S_vtable_0028a420 + (long)local_f0 * 8))(&local_1a8,&local_110);
  }
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dd610 @ 001dd610  size=604 ==== */

void FUN_001dd610(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 0xe;
  puStack_160 = PTR_name__0028a950;
  if ((((*(char *)(*(long *)(param_1 + 0x10) + 8) == '\0') && (*param_2 == 0xe)) &&
      (plVar2 = (long *)param_2[1], *plVar2 == 0x6c6379635f78616d)) &&
     (((int)plVar2[1] == 0x69745f65 && (*(short *)((long)plVar2 + 0xc) == 0x656d)))) {
    FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
    if (local_98 == '\x01') {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dd770 to 001dd773 has its CatchHandler @ 001dd888 */
      FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dd788 to 001dd78b has its CatchHandler @ 001dd86c */
      std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dd7a0 to 001dd7a3 has its CatchHandler @ 001dd8e0 */
      std::operator+(asStack_138,"\': ");
      std::
      visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dd7c8 to 001dd7cb has its CatchHandler @ 001dd8d8 */
      FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dd7d8 to 001dd7db has its CatchHandler @ 001dd8c0 */
      std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dd7e4 to 001dd7e7 has its CatchHandler @ 001dd890 */
      FUN_001a6070(uVar4,asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_f8);
      if (local_70 != '\0') {
        local_70 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_90);
      }
      std::__cxx11::string::_M_dispose(asStack_118);
      std::__cxx11::string::_M_dispose(asStack_138);
      std::__cxx11::string::_M_dispose(asStack_158);
    }
    else {
      if (local_98 != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dd86c);
        (*pcVar1)();
      }
      lVar3 = *(long *)(param_1 + 0x18);
      **(undefined8 **)(*(long *)(param_1 + 8) + 0x50) = local_b8[0];
      *(undefined1 *)(lVar3 + 8) = 1;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 8) = 1;
    std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
              ((_Variant_storage<false,double,rfl::Error> *)local_b8);
    param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    param_2 = (long *)0x0;
    if (param_3 == 0) {
      return;
    }
  }
  else if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dd330(param_1,param_2,param_3,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dd330 @ 001dd330  size=604 ==== */

void FUN_001dd330(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 0xe;
  puStack_160 = PTR_name__0028a8a8;
  if ((((*(char *)(*(long *)(param_1 + 0x10) + 9) == '\0') && (*param_2 == 0xe)) &&
      (plVar2 = (long *)param_2[1], *plVar2 == 0x6c6379635f6e696d)) &&
     (((int)plVar2[1] == 0x69745f65 && (*(short *)((long)plVar2 + 0xc) == 0x656d)))) {
    FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
    if (local_98 == '\x01') {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dd490 to 001dd493 has its CatchHandler @ 001dd5a8 */
      FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dd4a8 to 001dd4ab has its CatchHandler @ 001dd58c */
      std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dd4c0 to 001dd4c3 has its CatchHandler @ 001dd600 */
      std::operator+(asStack_138,"\': ");
      std::
      visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dd4e8 to 001dd4eb has its CatchHandler @ 001dd5f8 */
      FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dd4f8 to 001dd4fb has its CatchHandler @ 001dd5e0 */
      std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dd504 to 001dd507 has its CatchHandler @ 001dd5b0 */
      FUN_001a6070(uVar4,asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_f8);
      if (local_70 != '\0') {
        local_70 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_90);
      }
      std::__cxx11::string::_M_dispose(asStack_118);
      std::__cxx11::string::_M_dispose(asStack_138);
      std::__cxx11::string::_M_dispose(asStack_158);
    }
    else {
      if (local_98 != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dd58c);
        (*pcVar1)();
      }
      lVar3 = *(long *)(param_1 + 0x18);
      **(undefined8 **)(*(long *)(param_1 + 8) + 0x48) = local_b8[0];
      *(undefined1 *)(lVar3 + 9) = 1;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 9) = 1;
    std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
              ((_Variant_storage<false,double,rfl::Error> *)local_b8);
    param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    param_2 = (long *)0x0;
    if (param_3 == 0) {
      return;
    }
  }
  else if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dd060(param_1,param_2,param_3,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dd060 @ 001dd060  size=596 ==== */

void FUN_001dd060(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 0xb;
  puStack_160 = PTR_name__0028a560;
  if ((((*(char *)(*(long *)(param_1 + 0x10) + 10) == '\0') && (*param_2 == 0xb)) &&
      (plVar2 = (long *)param_2[1], *plVar2 == 0x6e656c5f70657473)) &&
     (((short)plVar2[1] == 0x7467 && (*(char *)((long)plVar2 + 10) == 'h')))) {
    FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
    if (local_98 == '\x01') {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dd1b8 to 001dd1bb has its CatchHandler @ 001dd2d0 */
      FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dd1d0 to 001dd1d3 has its CatchHandler @ 001dd2b4 */
      std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dd1e8 to 001dd1eb has its CatchHandler @ 001dd328 */
      std::operator+(asStack_138,"\': ");
      std::
      visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dd210 to 001dd213 has its CatchHandler @ 001dd320 */
      FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dd220 to 001dd223 has its CatchHandler @ 001dd308 */
      std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dd22c to 001dd22f has its CatchHandler @ 001dd2d8 */
      FUN_001a6070(uVar4,asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_f8);
      if (local_70 != '\0') {
        local_70 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_90);
      }
      std::__cxx11::string::_M_dispose(asStack_118);
      std::__cxx11::string::_M_dispose(asStack_138);
      std::__cxx11::string::_M_dispose(asStack_158);
    }
    else {
      if (local_98 != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dd2b4);
        (*pcVar1)();
      }
      lVar3 = *(long *)(param_1 + 0x18);
      **(undefined8 **)(*(long *)(param_1 + 8) + 0x40) = local_b8[0];
      *(undefined1 *)(lVar3 + 10) = 1;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 10) = 1;
    std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
              ((_Variant_storage<false,double,rfl::Error> *)local_b8);
    param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    param_2 = (long *)0x0;
    if (param_3 == 0) {
      return;
    }
  }
  else if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dcc10(param_1,param_2,param_3,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dcc10 @ 001dcc10  size=936 ==== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dcc10(undefined8 *param_1,undefined8 *param_2,Node *param_3)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 local_1b0;
  undefined1 *local_1a8;
  undefined8 local_1a0;
  undefined *puStack_198;
  string asStack_190 [32];
  string asStack_170 [32];
  string asStack_150 [32];
  string asStack_130 [32];
  string asStack_110 [32];
  string asStack_f0 [8];
  undefined4 local_e8 [2];
  long local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined8 local_c8;
  char local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_90;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1a0 = 0xd;
  puStack_198 = PTR_name__0028a260;
  if ((*(char *)(param_1[2] + 0xb) == '\0') &&
     (bVar3 = std::operator==(*param_2,param_2[1],0xd,PTR_name__0028a260,param_1[2],0xd,0), bVar3))
  {
    local_1b0 = *param_1;
    iVar4 = YAML::Node::Type(param_3);
    if (iVar4 == 3) {
      YAML::Node::Node((Node *)asStack_f0,param_3);
      YAML::Node::Node((Node *)&local_b0,(Node *)asStack_f0);
      local_70 = '\0';
      YAML::Node::~Node((Node *)asStack_f0);
    }
    else {
      FUN_0019c130(asStack_f0,"Could not cast to sequence!");
      std::__cxx11::string::string(asStack_110,asStack_f0);
      std::__cxx11::string::string((string *)&local_b0,asStack_110);
      local_70 = '\x01';
      std::__cxx11::string::_M_dispose(asStack_110);
      std::__cxx11::string::_M_dispose(asStack_f0);
    }
    if (local_70 == -1) {
      local_1a8 = (undefined1 *)&local_1b0;
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    local_1a8 = (undefined1 *)&local_1b0;
    (**(code **)(PTR__S_vtable_0028a3f8 + (long)local_70 * 8))
              (asStack_f0,&local_1a8,(string *)&local_b0);
    if (local_70 != -1) {
      (**(code **)(PTR__S_vtable_0028ae10 + (long)local_70 * 8))(&local_1a8,(string *)&local_b0);
    }
    if (local_c0 == '\x01') {
      uVar6 = param_1[4];
                    /* try { // try from 001dce8c to 001dce8f has its CatchHandler @ 001dd010 */
      FUN_0019c174(asStack_190,&local_1a0);
                    /* try { // try from 001dcea4 to 001dcea7 has its CatchHandler @ 001dd04c */
      std::operator+("Failed to parse field \'",asStack_190);
                    /* try { // try from 001dcebc to 001dcebf has its CatchHandler @ 001dd044 */
      std::operator+(asStack_170,"\': ");
      if (local_c0 == -1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_variant_access("std::visit: variant is valueless");
      }
      (**(code **)(PTR__S_vtable_0028a728 + (long)local_c0 * 8))
                ((string *)&local_b0,&local_1a8,asStack_f0);
                    /* try { // try from 001dcefc to 001dceff has its CatchHandler @ 001dd030 */
      FUN_001a0f40(asStack_130,asStack_150,local_b0,uStack_a8);
                    /* try { // try from 001dcf0c to 001dcf0f has its CatchHandler @ 001dcff8 */
      std::__cxx11::string::string(asStack_110,asStack_130);
                    /* try { // try from 001dcf18 to 001dcf1b has its CatchHandler @ 001dcf94 */
      FUN_001a6070(uVar6,asStack_110);
      std::__cxx11::string::_M_dispose(asStack_110);
      std::__cxx11::string::_M_dispose(asStack_130);
      if (local_90 != '\0') {
        local_90 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_b0);
      }
      std::__cxx11::string::_M_dispose(asStack_150);
      std::__cxx11::string::_M_dispose(asStack_170);
      std::__cxx11::string::_M_dispose(asStack_190);
    }
    else {
      lVar5 = *(long *)(param_1[1] + 0x38);
      if (local_c0 != '\0') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x1dcf94);
        (*pcVar2)();
      }
      lVar1 = lVar5 + 8;
      if (local_e0 == 0) {
        *(undefined4 *)(lVar5 + 8) = 0;
        *(undefined8 *)(lVar5 + 0x10) = 0;
        *(long *)(lVar5 + 0x18) = lVar1;
        *(long *)(lVar5 + 0x20) = lVar1;
        *(undefined8 *)(lVar5 + 0x28) = 0;
      }
      else {
        *(undefined4 *)(lVar5 + 8) = local_e8[0];
        *(long *)(lVar5 + 0x10) = local_e0;
        *(undefined4 **)(lVar5 + 0x18) = local_d8;
        *(undefined4 **)(lVar5 + 0x20) = local_d0;
        *(long *)(local_e0 + 8) = lVar1;
        *(undefined8 *)(lVar5 + 0x28) = local_c8;
        local_e0 = 0;
        local_c8 = 0;
        local_d8 = local_e8;
        local_d0 = local_e8;
      }
      *(undefined1 *)(param_1[3] + 0xb) = 1;
    }
    *(undefined1 *)(param_1[2] + 0xb) = 1;
    if (local_c0 != -1) {
      (**(code **)(PTR__S_vtable_0028a278 + (long)local_c0 * 8))(&local_1a8,asStack_f0);
    }
    lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    if (lVar5 == 0) {
      return;
    }
  }
  else {
    lVar5 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    if (lVar5 == 0) {
      thunk_FUN_001dc950(param_1,param_2,param_3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,lVar5);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dc950 @ 001dc950  size=572 ==== */

void FUN_001dc950(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 5;
  puStack_160 = PTR_name__0028ae78;
  if ((*(char *)(*(long *)(param_1 + 0x10) + 0xc) == '\0') && (*param_2 == 5)) {
    if ((*(int *)param_2[1] == 0x5f636361) && ((char)((int *)param_2[1])[1] == 'x')) {
      FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
      if (local_98 == '\x01') {
        uVar3 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dca90 to 001dca93 has its CatchHandler @ 001dcba8 */
        FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dcaa8 to 001dcaab has its CatchHandler @ 001dcb8c */
        std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dcac0 to 001dcac3 has its CatchHandler @ 001dcc00 */
        std::operator+(asStack_138,"\': ");
        std::
        visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                  (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dcae8 to 001dcaeb has its CatchHandler @ 001dcbf8 */
        FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dcaf8 to 001dcafb has its CatchHandler @ 001dcbe0 */
        std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dcb04 to 001dcb07 has its CatchHandler @ 001dcbb0 */
        FUN_001a6070(uVar3,asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_f8);
        if (local_70 != '\0') {
          local_70 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_90);
        }
        std::__cxx11::string::_M_dispose(asStack_118);
        std::__cxx11::string::_M_dispose(asStack_138);
        std::__cxx11::string::_M_dispose(asStack_158);
      }
      else {
        if (local_98 != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dcb8c);
          (*pcVar1)();
        }
        lVar2 = *(long *)(param_1 + 0x18);
        **(undefined8 **)(*(long *)(param_1 + 8) + 0x30) = local_b8[0];
        *(undefined1 *)(lVar2 + 0xc) = 1;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x10) + 0xc) = 1;
      std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
                ((_Variant_storage<false,double,rfl::Error> *)local_b8);
      param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      param_2 = (long *)0x0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_001dcb5c;
    }
  }
  if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dc690(param_1,param_2,param_3,0,0);
    return;
  }
LAB_001dcb5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dc690 @ 001dc690  size=572 ==== */

void FUN_001dc690(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 5;
  puStack_160 = PTR_name__0028a7e0;
  if ((*(char *)(*(long *)(param_1 + 0x10) + 0xd) == '\0') && (*param_2 == 5)) {
    if ((*(int *)param_2[1] == 0x5f636361) && ((char)((int *)param_2[1])[1] == 'y')) {
      FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
      if (local_98 == '\x01') {
        uVar3 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dc7d0 to 001dc7d3 has its CatchHandler @ 001dc8e8 */
        FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dc7e8 to 001dc7eb has its CatchHandler @ 001dc8cc */
        std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dc800 to 001dc803 has its CatchHandler @ 001dc940 */
        std::operator+(asStack_138,"\': ");
        std::
        visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                  (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dc828 to 001dc82b has its CatchHandler @ 001dc938 */
        FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dc838 to 001dc83b has its CatchHandler @ 001dc920 */
        std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dc844 to 001dc847 has its CatchHandler @ 001dc8f0 */
        FUN_001a6070(uVar3,asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_f8);
        if (local_70 != '\0') {
          local_70 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_90);
        }
        std::__cxx11::string::_M_dispose(asStack_118);
        std::__cxx11::string::_M_dispose(asStack_138);
        std::__cxx11::string::_M_dispose(asStack_158);
      }
      else {
        if (local_98 != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dc8cc);
          (*pcVar1)();
        }
        lVar2 = *(long *)(param_1 + 0x18);
        **(undefined8 **)(*(long *)(param_1 + 8) + 0x28) = local_b8[0];
        *(undefined1 *)(lVar2 + 0xd) = 1;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x10) + 0xd) = 1;
      std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
                ((_Variant_storage<false,double,rfl::Error> *)local_b8);
      param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      param_2 = (long *)0x0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_001dc89c;
    }
  }
  if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dc3c0(param_1,param_2,param_3,0,0);
    return;
  }
LAB_001dc89c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dc3c0 @ 001dc3c0  size=588 ==== */

void FUN_001dc3c0(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 7;
  puStack_160 = PTR_name__0028a1d8;
  if ((((*(char *)(*(long *)(param_1 + 0x10) + 0xe) == '\0') && (*param_2 == 7)) &&
      (piVar2 = (int *)param_2[1], *piVar2 == 0x5f636361)) &&
     (((short)piVar2[1] == 0x6179 && (*(char *)((long)piVar2 + 6) == 'w')))) {
    FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
    if (local_98 == '\x01') {
      uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dc510 to 001dc513 has its CatchHandler @ 001dc628 */
      FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dc528 to 001dc52b has its CatchHandler @ 001dc60c */
      std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dc540 to 001dc543 has its CatchHandler @ 001dc680 */
      std::operator+(asStack_138,"\': ");
      std::
      visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dc568 to 001dc56b has its CatchHandler @ 001dc678 */
      FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dc578 to 001dc57b has its CatchHandler @ 001dc660 */
      std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dc584 to 001dc587 has its CatchHandler @ 001dc630 */
      FUN_001a6070(uVar4,asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_d8);
      std::__cxx11::string::_M_dispose(asStack_f8);
      if (local_70 != '\0') {
        local_70 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_90);
      }
      std::__cxx11::string::_M_dispose(asStack_118);
      std::__cxx11::string::_M_dispose(asStack_138);
      std::__cxx11::string::_M_dispose(asStack_158);
    }
    else {
      if (local_98 != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dc60c);
        (*pcVar1)();
      }
      lVar3 = *(long *)(param_1 + 0x18);
      **(undefined8 **)(*(long *)(param_1 + 8) + 0x20) = local_b8[0];
      *(undefined1 *)(lVar3 + 0xe) = 1;
    }
    *(undefined1 *)(*(long *)(param_1 + 0x10) + 0xe) = 1;
    std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
              ((_Variant_storage<false,double,rfl::Error> *)local_b8);
    param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
    param_2 = (long *)0x0;
    if (param_3 == 0) {
      return;
    }
  }
  else if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dc0f0(param_1,param_2,param_3,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dc0f0 @ 001dc0f0  size=584 ==== */

void FUN_001dc0f0(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 10;
  puStack_160 = PTR_name__00289e58;
  if ((*(char *)(*(long *)(param_1 + 0x10) + 0xf) == '\0') && (*param_2 == 10)) {
    if ((*(long *)param_2[1] == 0x706574735f636361) && ((short)((long *)param_2[1])[1] == 0x785f)) {
      FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
      if (local_98 == '\x01') {
        uVar3 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dc23c to 001dc23f has its CatchHandler @ 001dc354 */
        FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dc254 to 001dc257 has its CatchHandler @ 001dc338 */
        std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dc26c to 001dc26f has its CatchHandler @ 001dc3ac */
        std::operator+(asStack_138,"\': ");
        std::
        visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                  (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dc294 to 001dc297 has its CatchHandler @ 001dc3a4 */
        FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dc2a4 to 001dc2a7 has its CatchHandler @ 001dc38c */
        std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dc2b0 to 001dc2b3 has its CatchHandler @ 001dc35c */
        FUN_001a6070(uVar3,asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_f8);
        if (local_70 != '\0') {
          local_70 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_90);
        }
        std::__cxx11::string::_M_dispose(asStack_118);
        std::__cxx11::string::_M_dispose(asStack_138);
        std::__cxx11::string::_M_dispose(asStack_158);
      }
      else {
        if (local_98 != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dc338);
          (*pcVar1)();
        }
        lVar2 = *(long *)(param_1 + 0x18);
        **(undefined8 **)(*(long *)(param_1 + 8) + 0x18) = local_b8[0];
        *(undefined1 *)(lVar2 + 0xf) = 1;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x10) + 0xf) = 1;
      std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
                ((_Variant_storage<false,double,rfl::Error> *)local_b8);
      param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      param_2 = (long *)0x0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_001dc308;
    }
  }
  if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dbe20(param_1,param_2,param_3,0,0);
    return;
  }
LAB_001dc308:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dbe20 @ 001dbe20  size=584 ==== */

void FUN_001dbe20(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 10;
  puStack_160 = PTR_name__0028a538;
  if ((*(char *)(*(long *)(param_1 + 0x10) + 0x10) == '\0') && (*param_2 == 10)) {
    if ((*(long *)param_2[1] == 0x706574735f636361) && ((short)((long *)param_2[1])[1] == 0x795f)) {
      FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
      if (local_98 == '\x01') {
        uVar3 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dbf6c to 001dbf6f has its CatchHandler @ 001dc084 */
        FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dbf84 to 001dbf87 has its CatchHandler @ 001dc068 */
        std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dbf9c to 001dbf9f has its CatchHandler @ 001dc0dc */
        std::operator+(asStack_138,"\': ");
        std::
        visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                  (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dbfc4 to 001dbfc7 has its CatchHandler @ 001dc0d4 */
        FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dbfd4 to 001dbfd7 has its CatchHandler @ 001dc0bc */
        std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dbfe0 to 001dbfe3 has its CatchHandler @ 001dc08c */
        FUN_001a6070(uVar3,asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_f8);
        if (local_70 != '\0') {
          local_70 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_90);
        }
        std::__cxx11::string::_M_dispose(asStack_118);
        std::__cxx11::string::_M_dispose(asStack_138);
        std::__cxx11::string::_M_dispose(asStack_158);
      }
      else {
        if (local_98 != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dc068);
          (*pcVar1)();
        }
        lVar2 = *(long *)(param_1 + 0x18);
        **(undefined8 **)(*(long *)(param_1 + 8) + 0x10) = local_b8[0];
        *(undefined1 *)(lVar2 + 0x10) = 1;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x10) = 1;
      std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
                ((_Variant_storage<false,double,rfl::Error> *)local_b8);
      param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      param_2 = (long *)0x0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_001dc038;
    }
  }
  if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001dbb50(param_1,param_2,param_3,0,0);
    return;
  }
LAB_001dc038:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001dbb50 @ 001dbb50  size=588 ==== */

void FUN_001dbb50(long param_1,long *param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  _lambda_auto_1_const___1_ a_Stack_170 [8];
  undefined8 local_168;
  undefined *puStack_160;
  string asStack_158 [32];
  string asStack_138 [32];
  string asStack_118 [32];
  string asStack_f8 [32];
  string asStack_d8 [32];
  undefined8 local_b8 [4];
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_168 = 0xc;
  puStack_160 = PTR_name__0028ada8;
  if ((*(char *)(*(long *)(param_1 + 0x10) + 0x11) == '\0') && (*param_2 == 0xc)) {
    if ((*(long *)param_2[1] == 0x706574735f636361) && ((int)((long *)param_2[1])[1] == 0x7761795f))
    {
      FUN_0019fae0((_Variant_storage<false,double,rfl::Error> *)local_b8,param_3);
      if (local_98 == '\x01') {
        uVar3 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 001dbca0 to 001dbca3 has its CatchHandler @ 001dbdb8 */
        FUN_0019c174(asStack_158,&local_168);
                    /* try { // try from 001dbcb8 to 001dbcbb has its CatchHandler @ 001dbd9c */
        std::operator+("Failed to parse field \'",asStack_158);
                    /* try { // try from 001dbcd0 to 001dbcd3 has its CatchHandler @ 001dbe10 */
        std::operator+(asStack_138,"\': ");
        std::
        visit<rfl::Result<double>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<double,rfl::Error>const&>
                  (a_Stack_170,(variant *)local_b8);
                    /* try { // try from 001dbcf8 to 001dbcfb has its CatchHandler @ 001dbe08 */
        FUN_001a0f40(asStack_f8,asStack_118,local_90,uStack_88);
                    /* try { // try from 001dbd08 to 001dbd0b has its CatchHandler @ 001dbdf0 */
        std::__cxx11::string::string(asStack_d8,asStack_f8);
                    /* try { // try from 001dbd14 to 001dbd17 has its CatchHandler @ 001dbdc0 */
        FUN_001a6070(uVar3,asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_d8);
        std::__cxx11::string::_M_dispose(asStack_f8);
        if (local_70 != '\0') {
          local_70 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_90);
        }
        std::__cxx11::string::_M_dispose(asStack_118);
        std::__cxx11::string::_M_dispose(asStack_138);
        std::__cxx11::string::_M_dispose(asStack_158);
      }
      else {
        if (local_98 != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dbd9c);
          (*pcVar1)();
        }
        lVar2 = *(long *)(param_1 + 0x18);
        **(undefined8 **)(*(long *)(param_1 + 8) + 8) = local_b8[0];
        *(undefined1 *)(lVar2 + 0x11) = 1;
      }
      *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x11) = 1;
      std::__detail::__variant::_Variant_storage<false,double,rfl::Error>::_M_reset
                ((_Variant_storage<false,double,rfl::Error> *)local_b8);
      param_3 = local_68 - *(long *)PTR___stack_chk_guard_0028a118;
      param_2 = (long *)0x0;
      if (param_3 == 0) {
        return;
      }
      goto LAB_001dbd6c;
    }
  }
  if (local_68 == *(long *)PTR___stack_chk_guard_0028a118) {
    thunk_FUN_001db780(param_1,param_2,param_3,0,0);
    return;
  }
LAB_001dbd6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(PTR___stack_chk_guard_0028a118,param_2,param_3);
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_001db780 @ 001db780  size=848 ==== */

void FUN_001db780(undefined8 *param_1,undefined8 *param_2,Node *param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_1b0;
  undefined1 *local_1a8;
  undefined8 local_1a0;
  undefined *puStack_198;
  string asStack_190 [32];
  string asStack_170 [32];
  string asStack_150 [32];
  string asStack_130 [32];
  string asStack_110 [32];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  char local_d0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char local_90;
  char local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1a0 = 9;
  puStack_198 = PTR_name__0028a948;
  if ((*(char *)(param_1[2] + 0x12) == '\0') &&
     (bVar2 = std::operator==(*param_2,param_2[1],9,PTR_name__0028a948,param_1[2],9,0), bVar2)) {
    local_1b0 = *param_1;
    iVar3 = YAML::Node::Type(param_3);
    if (iVar3 == 3) {
      YAML::Node::Node((Node *)&local_f0,param_3);
      YAML::Node::Node((Node *)&local_b0,(Node *)&local_f0);
      local_70 = '\0';
      YAML::Node::~Node((Node *)&local_f0);
    }
    else {
      FUN_0019c130((string *)&local_f0,"Could not cast to sequence!");
      std::__cxx11::string::string(asStack_110,(string *)&local_f0);
      std::__cxx11::string::string((string *)&local_b0,asStack_110);
      local_70 = '\x01';
      std::__cxx11::string::_M_dispose(asStack_110);
      std::__cxx11::string::_M_dispose((string *)&local_f0);
    }
    if (local_70 == -1) {
      local_1a8 = (undefined1 *)&local_1b0;
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_variant_access("std::visit: variant is valueless");
    }
    local_1a8 = (undefined1 *)&local_1b0;
    (**(code **)(PTR__S_vtable_0028a390 + (long)local_70 * 8))
              ((string *)&local_f0,&local_1a8,(string *)&local_b0);
    if (local_70 != -1) {
      (**(code **)(PTR__S_vtable_0028ae10 + (long)local_70 * 8))(&local_1a8,(string *)&local_b0);
    }
    if (local_d0 == '\x01') {
      uVar6 = param_1[4];
                    /* try { // try from 001db998 to 001db99b has its CatchHandler @ 001dbb44 */
      FUN_0019c174(asStack_190,&local_1a0);
                    /* try { // try from 001db9b0 to 001db9b3 has its CatchHandler @ 001dbb3c */
      std::operator+("Failed to parse field \'",asStack_190);
                    /* try { // try from 001db9c8 to 001db9cb has its CatchHandler @ 001dbb34 */
      std::operator+(asStack_170,"\': ");
      if (local_d0 == -1) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_variant_access("std::visit: variant is valueless");
      }
      (**(code **)(PTR__S_vtable_0028af58 + (long)local_d0 * 8))
                ((string *)&local_b0,&local_1a8,(string *)&local_f0);
                    /* try { // try from 001dba08 to 001dba0b has its CatchHandler @ 001dbb10 */
      FUN_001a0f40(asStack_130,asStack_150,local_b0,uStack_a8);
                    /* try { // try from 001dba18 to 001dba1b has its CatchHandler @ 001dbb08 */
      std::__cxx11::string::string(asStack_110,asStack_130);
                    /* try { // try from 001dba24 to 001dba27 has its CatchHandler @ 001dbac4 */
      FUN_001a6070(uVar6,asStack_110);
      std::__cxx11::string::_M_dispose(asStack_110);
      std::__cxx11::string::_M_dispose(asStack_130);
      if (local_90 != '\0') {
        local_90 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_b0);
      }
      std::__cxx11::string::_M_dispose(asStack_150);
      std::__cxx11::string::_M_dispose(asStack_170);
      std::__cxx11::string::_M_dispose(asStack_190);
    }
    else {
      puVar5 = *(undefined8 **)param_1[1];
      if (local_d0 != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x1dbac4);
        (*pcVar1)();
      }
      lVar4 = param_1[3];
      *puVar5 = local_f0;
      puVar5[1] = local_e8;
      puVar5[2] = local_e0;
      local_f0 = 0;
      local_e8 = 0;
      local_e0 = 0;
      *(undefined1 *)(lVar4 + 0x12) = 1;
    }
    *(undefined1 *)(param_1[2] + 0x12) = 1;
    if (local_d0 != -1) {
      (**(code **)(PTR__S_vtable_0028a670 + (long)local_d0 * 8))(&local_1a8,(string *)&local_f0);
    }
  }
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}


