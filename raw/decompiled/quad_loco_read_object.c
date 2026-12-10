// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== read @ 001e3af0  size=636 ==== */

/* rfl::parsing::StructReader<rfl::yaml::Reader, rfl::yaml::Writer,
   aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option, rfl::Processors<>
   >::read(rfl::yaml::Reader const&, rfl::yaml::Reader::YAMLInputVar const&) */

void __thiscall
rfl::parsing::
StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option,rfl::Processors<>>
::read(StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option,rfl::Processors<>>
       *this,Reader *param_1,YAMLInputVar *param_2)

{
  string *psVar1;
  _lambda_auto_1_const___1_ *p_Var2;
  undefined **ppuVar3;
  string *in_x8;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_2d0 [8];
  undefined1 auStack_2c8 [152];
  long *local_230 [2];
  long local_220 [2];
  char local_210;
  _lambda_auto_1_const___1_ a_Stack_208 [64];
  char local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined8 local_19c;
  undefined8 uStack_194;
  undefined8 local_18c;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  ppuVar3 = &PTR__M_invoke_0028a000;
  local_48 = *(long *)PTR___stack_chk_guard_0028a118;
  internal::to_flattened_ptr_tuple<aima::mc::runner::rl::QD1_QUAD_WalkRLController::Option&>
            ((internal *)&local_1c0,(Option *)param_1);
  FUN_001a0224(a_Stack_208,param_1);
  if (local_1c8 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_2d0,a_Stack_208,(variant *)ppuVar3);
  }
  else {
    p_Var2 = a_Stack_208;
    if (local_1c8 != '\0') {
      p_Var2 = (_lambda_auto_1_const___1_ *)0x0;
    }
    thunk_FUN_001e2650(local_230,this,p_Var2,auStack_2c8);
  }
  if (local_1c8 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_1c8 * 8))(a_Stack_2d0,a_Stack_208);
  }
  if (local_210 == '\0') {
    *(undefined8 *)in_x8 = local_1c0;
    *(ulong *)(in_x8 + 0x10) = CONCAT44(uStack_1ac,uStack_1b0);
    *(undefined8 *)(in_x8 + 8) = local_1b8;
    *(undefined8 *)(in_x8 + 0x1c) = uStack_1a4;
    *(ulong *)(in_x8 + 0x14) = CONCAT44(uStack_1a8,uStack_1ac);
    *(undefined8 *)(in_x8 + 0x24) = local_19c;
    *(undefined8 *)(in_x8 + 0x2c) = uStack_194;
    *(undefined8 *)(in_x8 + 0x3c) = uStack_184;
    *(undefined8 *)(in_x8 + 0x34) = local_18c;
    *(undefined8 *)(in_x8 + 0x4c) = uStack_174;
    *(undefined8 *)(in_x8 + 0x44) = uStack_17c;
    psVar1 = in_x8 + 0x108;
    *(undefined8 *)(in_x8 + 0x54) = local_16c;
    *(undefined8 *)(in_x8 + 0x68) = uStack_158;
    *(undefined8 *)(in_x8 + 0x60) = local_160;
    *(undefined8 *)(in_x8 + 0x78) = uStack_148;
    *(undefined8 *)(in_x8 + 0x70) = uStack_150;
    *(undefined8 *)(in_x8 + 0x88) = uStack_138;
    *(undefined8 *)(in_x8 + 0x80) = local_140;
    *(undefined8 *)(in_x8 + 0x98) = uStack_128;
    *(undefined8 *)(in_x8 + 0x90) = uStack_130;
    *(undefined8 *)(in_x8 + 0xa8) = uStack_118;
    *(undefined8 *)(in_x8 + 0xa0) = local_120;
    *(undefined4 *)(in_x8 + 0xb0) = local_110;
    *(undefined8 *)(in_x8 + 0xb8) = local_108;
    *(undefined8 *)(in_x8 + 0xc0) = local_100;
    *(undefined8 *)(in_x8 + 200) = local_f8;
    local_100 = 0;
    local_f8 = 0;
    *(undefined8 *)(in_x8 + 0xd0) = local_f0;
    *(undefined8 *)(in_x8 + 0xd8) = uStack_e8;
    *(undefined4 *)(in_x8 + 0xe0) = local_e0;
    local_108 = 0;
    *(undefined8 *)(in_x8 + 0xe8) = local_d8;
    *(undefined8 *)(in_x8 + 0xf0) = uStack_d0;
    *(undefined8 *)(in_x8 + 0xf8) = local_c8;
    if (local_b0 == 0) {
      *(undefined4 *)(in_x8 + 0x108) = 0;
      *(undefined8 *)(in_x8 + 0x110) = 0;
      *(string **)(in_x8 + 0x118) = psVar1;
      *(string **)(in_x8 + 0x120) = psVar1;
      *(undefined8 *)(in_x8 + 0x128) = 0;
    }
    else {
      *(undefined4 *)(in_x8 + 0x108) = local_b8;
      *(long *)(in_x8 + 0x110) = local_b0;
      *(undefined8 *)(in_x8 + 0x118) = local_a8;
      *(undefined8 *)(in_x8 + 0x120) = local_a0;
      *(string **)(local_b0 + 8) = psVar1;
      *(undefined8 *)(in_x8 + 0x128) = local_98;
    }
    *(undefined8 *)(in_x8 + 0x160) = local_60;
    *(undefined8 *)(in_x8 + 0x150) = local_70;
    *(undefined8 *)(in_x8 + 0x158) = local_68;
    *(undefined8 *)(in_x8 + 0x130) = local_90;
    *(undefined8 *)(in_x8 + 0x138) = uStack_88;
    *(undefined8 *)(in_x8 + 0x168) = local_58;
    *(undefined8 *)(in_x8 + 0x140) = local_80;
    *(undefined8 *)(in_x8 + 0x148) = uStack_78;
    *(undefined8 *)(in_x8 + 0x170) = local_50;
    in_x8[0x178] = (string)0x0;
  }
  else {
                    /* try { // try from 001e3ba8 to 001e3bab has its CatchHandler @ 001e3d6c */
    std::__cxx11::string::string(in_x8,(string *)local_230);
    in_x8[0x178] = (string)0x1;
    if (local_210 != '\0') {
      local_210 = '\0';
      if (local_230[0] != local_220) {
        operator_delete(local_230[0],local_220[0] + 1);
      }
    }
  }
  if (local_48 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_48 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== read @ 001ff020  size=564 ==== */

/* rfl::parsing::StructReader<rfl::yaml::Reader, rfl::yaml::Writer,
   aima::mc::runner::rl::ACRLController::ACConfig, rfl::Processors<> >::read(rfl::yaml::Reader
   const&, rfl::yaml::Reader::YAMLInputVar const&) */

void __thiscall
rfl::parsing::
StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
::read(StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
       *this,Reader *param_1,YAMLInputVar *param_2)

{
  _lambda_auto_1_const___1_ *p_Var1;
  variant *pvVar2;
  string *in_x8;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_1f8 [8];
  string *local_1f0;
  long lStack_1e8;
  undefined2 *local_1e0;
  undefined8 *puStack_1d8;
  string *local_1d0;
  undefined8 *puStack_1c8;
  undefined8 *local_1c0;
  variant *pvStack_1b8;
  undefined4 *local_1b0;
  string asStack_1a8 [32];
  char local_188;
  _lambda_auto_1_const___1_ a_Stack_180 [64];
  char local_140;
  undefined4 local_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  string local_100 [8];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  string local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  string local_3e [6];
  long local_38;
  
  local_1f0 = local_3e;
  lStack_1e8 = (long)&local_40 + 1;
  local_38 = *(long *)PTR___stack_chk_guard_0028a118;
  local_1e0 = &local_40;
  local_1b0 = &local_138;
  puStack_1d8 = &uStack_a8;
  local_1d0 = local_100;
  puStack_1c8 = &local_120;
  local_1c0 = &local_12c;
  pvVar2 = (variant *)&local_134;
  pvStack_1b8 = pvVar2;
  FUN_001e8000(a_Stack_180,param_1);
  if (local_140 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_1f8,a_Stack_180,pvVar2);
  }
  else {
    p_Var1 = a_Stack_180;
    if (local_140 != '\0') {
      p_Var1 = (_lambda_auto_1_const___1_ *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm6EEEtlSt5arrayIcLm6EEtlA6_cLc105ELc110ELc102ELc101ELc114EEEEEPN4aima2mc6runner2rl14ACRLController8ACConfigUt_EEENS7_IXtlSA_tlSC_tlSD_Lc99ELc108ELc105ELc112ELc115EEEEEPNSJ_Ut0_EEENS7_IXtlNS9_ILm10EEEtlSB_IcLm10EEtlA10_cLc114ELc101ELc100ELc117ELc99ELc116ELc105ELc111ELc110EEEEEPNSJ_Ut1_EEENS7_IXtlNS9_ILm7EEEtlSB_IcLm7EEtlA7_cLc97ELc99ELc116ELc105ELc111ELc110EEEEEPNSJ_Ut2_EEENS7_IXtlNS9_ILm8EEEtlSB_IcLm8EEtlA8_cLc112ELc108ELc97ELc110ELc110ELc101ELc114EEEEEPNSJ_Ut3_EEENS7_IXtlSA_tlSC_tlSD_Lc114ELc111ELc98ELc111ELc116EEEEEPNSJ_Ut4_EEENS7_IXtlNS9_ILm12EEEtlSB_IcLm12EEtlA12_cLc100ELc105ELc115ELc97ELc98ELc108ELc101ELc95ELc97ELc114ELc109EEEEEPbEENS7_IXtlNS9_ILm14EEEtlSB_IcLm14EEtlA14_cLc100ELc105ELc115ELc97ELc98ELc108ELc101ELc95ELc117ELc112ELc112ELc101ELc114EEEEES1E_EENS7_IXtlS1G_tlS1H_tlS1I_Lc117ELc115ELc101ELc95ELc99ELc104ELc101ELc115ELc116ELc95ELc105ELc109ELc117EEEEES1E_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSM_SP_SV_S11_S17_S1A_S1F_S1J_S1K_EEE
              (asStack_1a8,this,p_Var1,&local_1f0);
  }
  if (local_140 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_140 * 8))(a_Stack_1f8,a_Stack_180);
  }
  if (local_188 == '\0') {
    *(undefined4 *)in_x8 = local_138;
    *(undefined8 *)(in_x8 + 0xc) = local_12c;
    *(undefined8 *)(in_x8 + 4) = local_134;
    *(undefined8 *)(in_x8 + 0x20) = local_118;
    *(undefined8 *)(in_x8 + 0x18) = local_120;
    *(undefined8 *)(in_x8 + 0x28) = local_110;
    *(undefined8 *)(in_x8 + 0x30) = local_108;
    in_x8[0x38] = local_100[0];
    *(undefined8 *)(in_x8 + 0x40) = local_f8;
    *(undefined8 *)(in_x8 + 0x48) = uStack_f0;
    *(undefined4 *)(in_x8 + 0x50) = local_e8;
    in_x8[0x58] = local_e0;
    *(undefined8 *)(in_x8 + 0xa0) = local_98;
    *(undefined8 *)(in_x8 + 0xa8) = local_90;
    *(undefined8 *)(in_x8 + 0xb0) = local_88;
    *(undefined8 *)(in_x8 + 0xb8) = local_80;
    *(undefined8 *)(in_x8 + 0xc0) = local_78;
    *(undefined8 *)(in_x8 + 200) = local_70;
    *(undefined8 *)(in_x8 + 0xd0) = local_68;
    *(undefined8 *)(in_x8 + 0x60) = local_d8;
    *(undefined8 *)(in_x8 + 0x68) = local_d0;
    *(undefined8 *)(in_x8 + 0x70) = uStack_c8;
    *(undefined8 *)(in_x8 + 0x78) = local_c0;
    *(undefined8 *)(in_x8 + 0x80) = uStack_b8;
    *(undefined8 *)(in_x8 + 0x88) = local_b0;
    *(undefined8 *)(in_x8 + 0x90) = uStack_a8;
    *(undefined8 *)(in_x8 + 0x98) = local_a0;
    *(undefined8 *)(in_x8 + 0xd8) = local_60;
    *(undefined8 *)(in_x8 + 0xe0) = local_58;
    *(undefined8 *)(in_x8 + 0xe8) = local_50;
    *(undefined8 *)(in_x8 + 0xf0) = local_48;
    *(undefined2 *)(in_x8 + 0xf8) = local_40;
    in_x8[0xfa] = local_3e[0];
    in_x8[0x100] = (string)0x0;
  }
  else {
                    /* try { // try from 001ff0f8 to 001ff0fb has its CatchHandler @ 001ff254 */
    std::__cxx11::string::string(in_x8,asStack_1a8);
    in_x8[0x100] = (string)0x1;
    if (local_188 != '\0') {
      local_188 = '\0';
      std::__cxx11::string::_M_dispose(asStack_1a8);
    }
  }
  if (local_38 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_38 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== read @ 00210db0  size=976 ==== */

/* rfl::parsing::StructReader<rfl::yaml::Reader, rfl::yaml::Writer,
   aima::mc::runner::rl::RLControllerBase::BaseConfig, rfl::Processors<> >::read(rfl::yaml::Reader
   const&, rfl::yaml::Reader::YAMLInputVar const&) */

void __thiscall
rfl::parsing::
StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
::read(StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
       *this,Reader *param_1,YAMLInputVar *param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  InvalidNode *this_00;
  variant *pvVar3;
  string *in_x8;
  Node *pNVar4;
  __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
  a_Stack_270 [8];
  undefined1 auStack_268 [104];
  long *local_200 [2];
  long local_1f0 [2];
  long *local_1e0 [2];
  long local_1d0 [2];
  char local_1c0;
  Node aNStack_1a0 [64];
  char local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  string local_138;
  undefined8 local_134;
  undefined8 local_12c;
  undefined1 *local_120;
  undefined8 local_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined8 uStack_108;
  undefined1 *local_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR___stack_chk_guard_0028a118;
  pvVar3 = (variant *)PTR___stack_chk_guard_0028a118;
  internal::to_flattened_ptr_tuple<aima::mc::runner::rl::RLControllerBase::BaseConfig&>
            ((internal *)&local_158,(BaseConfig *)param_1);
  if (*param_1 == (Reader)0x0) {
    this_00 = (InvalidNode *)__cxa_allocate_exception(0x40);
                    /* try { // try from 00211184 to 00211187 has its CatchHandler @ 002111a4 */
    YAML::InvalidNode::InvalidNode(this_00,(string *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    __cxa_throw(this_00,PTR_typeinfo_0028a348,PTR__InvalidNode_0028adb8);
  }
  if (((*(undefined8 **)(param_1 + 0x38) == (undefined8 *)0x0) ||
      (pcVar2 = *(char **)**(undefined8 **)(param_1 + 0x38), *pcVar2 == '\0')) ||
     (*(int *)(pcVar2 + 0x10) != 4)) {
    local_1e0[0] = local_1d0;
    FUN_001ff924((string *)local_1e0,"Could not cast to map!","");
    std::__cxx11::string::string((string *)local_200,(string *)local_1e0);
    std::__cxx11::string::string((string *)aNStack_1a0,(string *)local_200);
    pvVar3 = (variant *)0x1;
    local_160 = '\x01';
    if (local_200[0] != local_1f0) {
      operator_delete(local_200[0],local_1f0[0] + 1);
    }
    if (local_1e0[0] != local_1d0) {
      operator_delete(local_1e0[0],local_1d0[0] + 1);
    }
  }
  else {
    YAML::Node::Node((Node *)local_1e0,(Node *)param_1);
    YAML::Node::Node(aNStack_1a0,(Node *)local_1e0);
    local_160 = '\0';
    YAML::Node::~Node((Node *)local_1e0);
  }
  if (local_160 == '\x01') {
    std::__detail::__variant::
    __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
    ::__visit_invoke(a_Stack_270,(_lambda_auto_1_const___1_ *)aNStack_1a0,pvVar3);
  }
  else {
    pNVar4 = aNStack_1a0;
    if (local_160 != '\0') {
      pNVar4 = (Node *)0x0;
    }
    _ZN3rfl7parsing16NamedTupleParserINS_4yaml6ReaderENS2_6WriterELb0ELb0ENS_10ProcessorsIJEEEJNS_5FieldIXtlNS_8internal13StringLiteralILm11EEEtlSt5arrayIcLm11EEtlA11_cLc109ELc111ELc100ELc101ELc108ELc95ELc116ELc121ELc112ELc101EEEEEPNSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEEEENS7_IXtlNS9_ILm10EEEtlSB_IcLm10EEtlA10_cLc117ELc115ELc101ELc95ELc100ELc101ELc98ELc117ELc103EEEEEPbEENS7_IXtlNS9_ILm3EEEtlSB_IcLm3EEtlA3_cLc100ELc116EEEEEPfEENS7_IXtlNS9_ILm12EEEtlSB_IcLm12EEtlA12_cLc97ELc99ELc116ELc105ELc111ELc110ELc95ELc110ELc117ELc109ELc115EEEEEPiEENS7_IXtlNS9_ILm9EEEtlSB_IcLm9EEtlA9_cLc111ELc98ELc115ELc95ELc110ELc117ELc109ELc115EEEEESZ_EENS7_IXtlNS9_ILm7EEEtlSB_IcLm7EEtlA7_cLc113ELc95ELc110ELc117ELc109ELc115EEEEESZ_EENS7_IXtlS15_tlS16_tlS17_Lc112ELc111ELc108ELc105ELc99ELc121EEEEEPN4aima2mc6runner2rl16RLControllerBase10BaseConfigUt_EEENS7_IXtlNS9_ILm13EEEtlSB_IcLm13EEtlA13_cLc97ELc99ELc116ELc105ELc111ELc110ELc95ELc115ELc99ELc97ELc108ELc101EEEEEPSt6vectorIfSaIfEEEENS7_IXtlNS9_ILm16EEEtlSB_IcLm16EEtlA16_cLc105ELc109ELc117ELc95ELc114ELc111ELc108ELc108ELc95ELc111ELc102ELc102ELc115ELc101ELc116EEEEESU_EENS7_IXtlNS9_ILm17EEEtlSB_IcLm17EEtlA17_cLc105ELc109ELc117ELc95ELc112ELc105ELc116ELc99ELc104ELc95ELc111ELc102ELc102ELc115ELc101ELc116EEEEESU_EENS7_IXtlSW_tlSX_tlSY_Lc106ELc111ELc105ELc110ELc116ELc115ELc95ELc110ELc97ELc109ELc101EEEEEPS1L_ISJ_SaISJ_EEEENS7_IXtlNS9_ILm4EEEtlSB_IcLm4EEtlA4_cLc115ELc101ELc113EEEEES20_EENS7_IXtlSA_tlSC_tlSD_Lc97ELc99ELc116ELc105ELc111ELc110ELc95ELc115ELc101ELc113EEEEES20_EEEE11read_objectERKS3_RKNS3_15YAMLInputObjectEPNS_10NamedTupleIJSL_SQ_SV_S10_S14_S18_S1H_S1P_S1T_S1X_S21_S25_S26_EEE
              (local_1e0,this,pNVar4,auStack_268);
  }
  if (local_160 != -1) {
    (**(code **)(PTR__S_vtable_0028a128 + (long)local_160 * 8))(a_Stack_270,aNStack_1a0);
  }
  uVar1 = local_150;
  if (local_1c0 == '\0') {
    *(string **)in_x8 = in_x8 + 0x10;
    if (local_158 == &local_148) {
      *(ulong *)(in_x8 + 0x10) = CONCAT71(uStack_147,local_148);
      *(undefined8 *)(in_x8 + 0x18) = uStack_140;
    }
    else {
      *(undefined1 **)in_x8 = local_158;
      *(ulong *)(in_x8 + 0x10) = CONCAT71(uStack_147,local_148);
    }
    local_150 = 0;
    *(undefined8 *)(in_x8 + 8) = uVar1;
    in_x8[0x20] = local_138;
    *(undefined8 *)(in_x8 + 0x24) = local_134;
    *(undefined8 *)(in_x8 + 0x2c) = local_12c;
    *(string **)(in_x8 + 0x38) = in_x8 + 0x48;
    local_148 = 0;
    if (local_120 == &local_110) {
      *(ulong *)(in_x8 + 0x48) = CONCAT71(uStack_10f,local_110);
      *(undefined8 *)(in_x8 + 0x50) = uStack_108;
    }
    else {
      *(undefined1 **)(in_x8 + 0x38) = local_120;
      *(ulong *)(in_x8 + 0x48) = CONCAT71(uStack_10f,local_110);
    }
    *(undefined8 *)(in_x8 + 0x40) = local_118;
    *(string **)(in_x8 + 0x58) = in_x8 + 0x68;
    local_118 = 0;
    local_110 = 0;
    if (local_100 == &local_f0) {
      *(ulong *)(in_x8 + 0x68) = CONCAT71(uStack_ef,local_f0);
      *(undefined8 *)(in_x8 + 0x70) = uStack_e8;
    }
    else {
      *(undefined1 **)(in_x8 + 0x58) = local_100;
      *(ulong *)(in_x8 + 0x68) = CONCAT71(uStack_ef,local_f0);
    }
    *(undefined8 *)(in_x8 + 0x60) = local_f8;
    *(string **)(in_x8 + 0x78) = in_x8 + 0x88;
    local_f8 = 0;
    local_f0 = 0;
    if (local_e0 == &local_d0) {
      *(undefined8 *)(in_x8 + 0x88) = local_d0;
      *(undefined8 *)(in_x8 + 0x90) = uStack_c8;
    }
    else {
      *(undefined8 **)(in_x8 + 0x78) = local_e0;
      *(undefined8 *)(in_x8 + 0x88) = local_d0;
    }
    *(undefined8 *)(in_x8 + 0x80) = local_d8;
    *(undefined8 *)(in_x8 + 0x98) = local_c0;
    *(undefined8 *)(in_x8 + 0xa0) = local_b8;
    *(undefined8 *)(in_x8 + 0xa8) = local_b0;
    in_x8[0x100] = (string)0x0;
    *(undefined8 *)(in_x8 + 0xb0) = local_a8;
    *(undefined8 *)(in_x8 + 0xb8) = local_a0;
    *(undefined8 *)(in_x8 + 0xd0) = local_88;
    *(undefined8 *)(in_x8 + 0xe8) = local_70;
    *(undefined8 *)(in_x8 + 0xc0) = local_98;
    *(undefined8 *)(in_x8 + 0xd8) = local_80;
    *(undefined8 *)(in_x8 + 0xf0) = local_68;
    *(undefined8 *)(in_x8 + 200) = local_90;
    *(undefined8 *)(in_x8 + 0xe0) = local_78;
    *(undefined8 *)(in_x8 + 0xf8) = local_60;
    local_158 = &local_148;
    local_120 = &local_110;
    local_100 = &local_f0;
  }
  else {
                    /* try { // try from 00210f54 to 00210f57 has its CatchHandler @ 00211150 */
    std::__cxx11::string::string(in_x8,(string *)local_1e0);
    in_x8[0x100] = (string)0x1;
    if (local_1c0 != '\0') {
      local_1c0 = '\0';
      std::__cxx11::string::_M_dispose((string *)local_1e0);
    }
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_58 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}


