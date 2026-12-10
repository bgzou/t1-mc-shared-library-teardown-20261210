// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== Init @ 001a6e30  size=956 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::Init() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::Init(QD1_QUAD_WalkRLController *this)

{
  undefined *puVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  long *plVar3;
  QD1_QUAD_WalkRLController *pQVar4;
  QD1_QUAD_WalkRLController *pQVar5;
  QD1_QUAD_WalkRLController *pQVar6;
  QD1_QUAD_WalkRLController *pQVar8;
  QD1_QUAD_WalkRLController *pQVar7;
  float *pfVar9;
  string *psVar10;
  long lVar11;
  float fVar12;
  long local_d8;
  float local_c8;
  float afStack_c4 [3];
  undefined8 local_b8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_b0;
  long *local_a8 [2];
  long local_98 [2];
  long *local_88 [2];
  long local_78 [2];
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  (**(code **)(*(long *)this + 0x78))(this,this + 0x38,*(code **)(*(long *)this + 0x78),0);
  psVar10 = *(string **)(*(long *)(this + 0x58) + 8);
  local_a8[0] = local_98;
  FUN_0019c054(local_a8,"WalkConfig","");
                    /* try { // try from 001a6eb8 to 001a6ebb has its CatchHandler @ 001a7208 */
  ::mc::ctx::ParamContext::GetParamFileByRelativePath(psVar10);
                    /* try { // try from 001a6ec8 to 001a6ecb has its CatchHandler @ 001a71ec */
  FUN_001a60c0(&local_b8,local_88,local_a8);
  if (local_88[0] != local_78) {
    operator_delete(local_88[0],local_78[0] + 1);
  }
  p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x14758);
  *(undefined8 *)(this + 0x14750) = local_b8;
  *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x14758) = local_b0;
  local_b8 = 0;
  local_b0 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
    if (local_b0 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_b0);
    }
  }
  if (local_a8[0] != local_98) {
    operator_delete(local_a8[0],local_98[0] + 1);
  }
  plVar3 = operator_new(0x20);
  puVar1 = PTR_vtable_0028a878;
  plVar3[3] = 0;
  lVar11 = DAT_00252638;
  p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x147c0);
  *(long **)(this + 0x147b8) = plVar3 + 2;
  *(long **)(this + 0x147c0) = plVar3;
  *plVar3 = (long)(puVar1 + 0x10);
  plVar3[1] = 0x100000001;
  plVar3[2] = lVar11;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  plVar3 = operator_new(0x20);
  puVar1 = PTR_vtable_0028a878;
  plVar3[3] = 0;
  lVar11 = DAT_00252640;
  p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x147d0);
  *(long **)(this + 0x147c8) = plVar3 + 2;
  *(long **)(this + 0x147d0) = plVar3;
  *plVar3 = (long)(puVar1 + 0x10);
  plVar3[1] = 0x100000001;
  plVar3[2] = lVar11;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  plVar3 = operator_new(0x20);
  puVar1 = PTR_vtable_0028a878;
  plVar3[3] = 0;
  lVar11 = DAT_00252648;
  p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x147e0);
  *(long **)(this + 0x147d8) = plVar3 + 2;
  *(long **)(this + 0x147e0) = plVar3;
  *plVar3 = (long)(puVar1 + 0x10);
  plVar3[1] = 0x100000001;
  plVar3[2] = lVar11;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  pfVar9 = *(float **)(this + 0x14750);
  plVar3 = operator_new(0x20);
  lVar11 = DAT_00252650;
  fVar12 = *pfVar9;
  *plVar3 = (long)(PTR_vtable_0028a878 + 0x10);
  plVar3[1] = 0x100000001;
  p_Var2 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x147f0);
  plVar3[3] = (long)(double)fVar12;
  plVar3[2] = lVar11;
  *(long **)(this + 0x147e8) = plVar3 + 2;
  *(long **)(this + 0x147f0) = plVar3;
  if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
  }
  *(undefined8 *)(this + 0x144a8) = 0x100000001;
  *(undefined4 *)(this + 0x144b0) = 1;
  *(undefined4 *)(this + 0x144b4) = *(undefined4 *)(this + 0x1443c);
  *(undefined8 *)(this + 0x144c0) = *(undefined8 *)(this + 0x14478);
  *(undefined8 *)(this + 0x144c8) = *(undefined8 *)(this + 0x14480);
  *(undefined4 *)(this + 0x144b8) = *(undefined4 *)(this + 0x1444c);
  *(undefined8 *)(this + 0x144e0) = *(undefined8 *)(this + 0x14478);
  *(undefined8 *)(this + 0x144e8) = *(undefined8 *)(this + 0x14480);
  *(undefined4 *)(this + 0x144bc) = *(undefined4 *)(this + 0x1445c);
  pQVar4 = this + 0x144f0;
  pQVar6 = this + 0x144e0;
  do {
    pQVar5 = pQVar4 + 8;
    fVar12 = cosf(*(float *)pQVar6);
    *(float *)pQVar4 = fVar12;
    fVar12 = sinf(*(float *)pQVar6);
    *(float *)(pQVar4 + 4) = fVar12;
    pQVar4 = pQVar5;
    pQVar6 = pQVar6 + 4;
  } while (this + 0x14510 != pQVar5);
  pQVar4 = this + 0x14534;
  lVar11 = 0;
  local_d8 = 8;
  *(undefined8 *)(this + 0x14538) = 0;
  *(undefined8 *)(this + 0x14530) = 0;
  *(undefined8 *)(this + 0x14548) = 0;
  *(undefined8 *)(this + 0x14540) = 0;
  *(undefined8 *)(this + 0x14558) = 0;
  *(undefined8 *)(this + 0x14550) = 0;
  *(undefined8 *)(this + 0x14568) = 0;
  *(undefined8 *)(this + 0x14560) = 0;
  *(undefined8 *)(this + 0x14578) = 0;
  *(undefined8 *)(this + 0x14570) = 0;
  *(undefined8 *)(this + 0x14588) = 0;
  *(undefined8 *)(this + 0x14580) = 0;
  *(undefined8 *)(this + 0x14598) = 0;
  *(undefined8 *)(this + 0x14590) = 0;
  *(undefined8 *)(this + 0x145a8) = 0;
  *(undefined8 *)(this + 0x145a0) = 0;
  *(undefined8 *)(this + 0x145b8) = 0;
  *(undefined8 *)(this + 0x145b0) = 0;
  *(undefined8 *)(this + 0x145c8) = 0;
  *(undefined8 *)(this + 0x145c0) = 0;
  *(undefined8 *)(this + 0x145d8) = 0;
  *(undefined8 *)(this + 0x145d0) = 0;
  *(undefined8 *)(this + 0x145e8) = 0;
  *(undefined8 *)(this + 0x145e0) = 0;
  *(undefined8 *)(this + 0x145f8) = 0;
  *(undefined8 *)(this + 0x145f0) = 0;
  *(undefined8 *)(this + 0x14608) = 0;
  *(undefined8 *)(this + 0x14600) = 0;
  *(undefined8 *)(this + 0x14618) = 0;
  *(undefined8 *)(this + 0x14610) = 0;
  *(undefined8 *)(this + 0x14628) = 0;
  *(undefined8 *)(this + 0x14620) = 0;
  pQVar6 = this + 0x144c0;
  do {
    pQVar5 = pQVar4;
    pQVar8 = this + 0x144c0;
    do {
      pQVar7 = pQVar8 + 4;
      sincosf(*(float *)pQVar8 - *(float *)pQVar6,afStack_c4,&local_c8);
      *(float *)(pQVar5 + -4) = local_c8;
      *(float *)(pQVar5 + (local_d8 - lVar11) * 4) = local_c8;
      *(float *)(pQVar5 + (local_d8 - lVar11) * 4 + -4) = -afStack_c4[0];
      *(float *)pQVar5 = afStack_c4[0];
      pQVar5 = pQVar5 + 8;
      pQVar8 = pQVar7;
    } while (pQVar7 != this + 0x144d0);
    lVar11 = lVar11 + 0x10;
    pQVar4 = pQVar4 + 0x40;
    pQVar6 = pQVar6 + 4;
    local_d8 = local_d8 + 0x10;
  } while (lVar11 != 0x40);
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  ::mc::ctx::RunnerDataBoard::Init<aima::mc::runner::data::SystemStatusDB>
            (*(RunnerDataBoard **)(*(long *)(this + 0x58) + 0x18),(SystemStatusDB *)(this + 0x14760)
            );
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== InitFor @ 001ebb30  size=4608 ==== */

/* aima::mc::runner::rl::ACRLController::InitFor(std::__cxx11::string const&) */

void __thiscall aima::mc::runner::rl::ACRLController::InitFor(ACRLController *this,string *param_1)

{
  Reader *pRVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  undefined8 *puVar9;
  long lVar10;
  ACCWalkCfg *extraout_x1;
  ACCWalkCfg *pAVar11;
  ACCWalkCfg *extraout_x1_00;
  undefined8 *puVar12;
  undefined8 *puVar13;
  YAMLInputVar *pYVar14;
  variant *pvVar15;
  undefined8 *puVar16;
  NamedTuple *pNVar17;
  ulong uVar18;
  string *psVar19;
  size_t sVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  yaml *local_5f8;
  long *local_5f0;
  yaml *local_5e8;
  ACCWalkCfg *local_5d8;
  undefined1 auStack_5a8 [8];
  NamedTupleParser<rfl::yaml::Reader,rfl::yaml::Writer,false,false,rfl::Processors<>,rfl::Field<rfl::internal::StringLiteral<7ul>_std::array<char,7ul>_char[7]_(char)102,(char)105,(char)108,(char)116,(char)101,(char)114___,aima::mc::runner::rl::ACRLController::ACCWalkCfg::_unnamed_type_1_*>>
  aNStack_5a0 [8];
  undefined8 local_598;
  undefined1 local_590 [16];
  undefined8 local_580;
  undefined8 local_578;
  undefined8 uStack_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined1 local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined4 local_540;
  undefined1 local_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined2 local_498;
  undefined1 local_496;
  undefined8 local_490;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  long local_478;
  long local_470;
  long local_468;
  long local_460;
  undefined1 local_458;
  long local_450;
  long lStack_448;
  undefined4 local_440;
  undefined1 local_438;
  long local_430;
  long local_428;
  long local_420;
  long local_418;
  long local_410;
  long local_408;
  long local_400;
  long local_3f8;
  long local_3f0;
  long local_3e8;
  long local_3e0;
  long local_3d8;
  long local_3d0;
  long local_3c8;
  long local_3c0;
  long local_3b8;
  long local_3b0;
  long local_3a8;
  long local_3a0;
  undefined2 local_398;
  undefined1 local_396;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  NamedTuple *local_368;
  long local_360;
  NamedTuple aNStack_358 [16];
  undefined8 local_348;
  undefined8 local_340;
  undefined8 *local_328;
  long local_320;
  undefined8 local_318;
  undefined8 local_310;
  char local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  char local_2e0;
  undefined8 local_2d0;
  undefined8 local_2c8;
  Node local_290 [8];
  undefined1 *local_288;
  undefined8 uStack_280;
  undefined1 local_278 [16];
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  Node aNStack_250 [64];
  Node aNStack_210 [16];
  undefined8 local_200;
  undefined8 local_1d0;
  undefined8 local_1c8;
  char local_1b0;
  string local_190;
  undefined7 uStack_18f;
  undefined8 local_188;
  char local_170;
  undefined8 *local_158;
  char local_150;
  char local_90;
  undefined4 local_88 [2];
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_200 = 0;
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  RLControllerBase::InitFor((RLControllerBase *)this,param_1);
  if (*(long *)(param_1 + 8) == 0) {
    plVar7 = operator_new(0x110);
    puVar3 = PTR_vtable_0028af48;
    *(undefined4 *)(plVar7 + 1) = 1;
    *(undefined4 *)((long)plVar7 + 0xc) = 1;
    *plVar7 = (long)(puVar3 + 0x10);
    plVar7[3] = 0;
    plVar7[2] = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x13] = 0;
    plVar7[0x12] = 0;
    plVar7[0x15] = 0;
    plVar7[0x14] = 0;
    plVar7[0x17] = 0;
    plVar7[0x16] = 0;
    plVar7[0x19] = 0;
    plVar7[0x18] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1a] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1f] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x21] = 0;
    plVar7[0x20] = 0;
    *(undefined4 *)(plVar7 + 2) = 1;
    *(undefined4 *)((long)plVar7 + 0x14) = 0x42c80000;
    *(undefined4 *)(plVar7 + 3) = 0x42c80000;
    plVar7[5] = 0;
    plVar7[6] = 0;
    plVar7[7] = 0;
    plVar7[10] = 0x4024000000000000;
    plVar7[0xb] = 0x4024000000000000;
    *(undefined4 *)(plVar7 + 0xc) = 1;
    plVar7[0xe] = 0;
    plVar7[0xf] = 0;
    plVar7[0x10] = 0;
    plVar7[0x11] = 0;
    p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x7e8);
    plVar7[0x12] = 0;
    plVar7[0x13] = 0;
    plVar7[0x14] = 0;
    plVar7[0x15] = 0;
    plVar7[0x16] = 0;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    plVar7[0x19] = 0;
    plVar7[0x1a] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x1f] = 0;
    *(undefined1 *)(plVar7 + 0x21) = 1;
    *(undefined1 *)((long)plVar7 + 0x109) = 1;
    *(long **)(this + 0x7e0) = plVar7 + 2;
    *(long **)(this + 0x7e8) = plVar7;
    if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    }
    plVar7 = operator_new(0x30);
    puVar3 = PTR_vtable_00289ee0;
    plVar7[2] = 0;
    plVar7[3] = 0;
    p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x7f8);
    *plVar7 = (long)(puVar3 + 0x10);
    plVar7[1] = 0x100000001;
    plVar7[4] = 0;
    plVar7[5] = 0;
    *(long **)(this + 0x7f0) = plVar7 + 2;
    *(long **)(this + 0x7f8) = plVar7;
    if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    }
  }
  else {
    local_328 = &local_318;
    psVar19 = *(string **)(*(long *)(this + 0x58) + 8);
    FUN_001e4744((string *)&local_328,"ACConfig","");
                    /* try { // try from 001ebe2c to 001ebe2f has its CatchHandler @ 001ed07c */
    ::mc::ctx::ParamContext::GetParamFileByRelativePath(psVar19);
    local_290[0] = (Node)0x1;
    local_278[0] = 0;
    uStack_280 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    local_288 = local_278;
                    /* try { // try from 001ebe64 to 001ebe67 has its CatchHandler @ 001ed06c */
    YAML::LoadFile((string *)&local_300);
    if (local_320 == 0) {
LAB_001ebe70:
                    /* try { // try from 001ebe7c to 001ebe7f has its CatchHandler @ 001ecf94 */
      FUN_001e7e10(local_290,aNStack_250);
    }
    else {
                    /* try { // try from 001ec50c to 001ec54b has its CatchHandler @ 001ecf94 */
      YAML::Node::operator[]<std::__cxx11::string>((string *)aNStack_250);
      if ((local_190 == (string)0x0) ||
         ((local_158 != (undefined8 *)0x0 && (**(char **)*local_158 == '\0')))) {
        YAML::Node::~Node((Node *)&local_190);
        goto LAB_001ebe70;
      }
      YAML::Node::~Node((Node *)&local_190);
      YAML::Node::operator[]<std::__cxx11::string>((string *)aNStack_250);
                    /* try { // try from 001ec558 to 001ec55b has its CatchHandler @ 001ecef4 */
      FUN_001e7e10(local_290,(Node *)&local_190);
      YAML::Node::~Node((Node *)&local_190);
    }
    pYVar14 = (YAMLInputVar *)0x1;
    local_590._0_8_ = 0x42c8000000000001;
    local_590._8_8_ = 0x42c80000;
    local_580 = (ulong)local_580._4_4_ << 0x20;
    local_578 = 0;
    uStack_570 = 0;
    local_568 = 0;
    uStack_560 = 0;
    local_558 = 0;
    local_550 = 0x4024000000000000;
    uStack_548 = 0x4024000000000000;
    local_540 = 1;
    local_538 = 0;
    local_530 = 0;
    uStack_528 = 0;
    local_520 = 0;
    uStack_518 = 0;
    local_510 = 0;
    uStack_508 = 0;
    local_500 = 0;
    uStack_4f8 = 0;
    local_4f0 = 0;
    uStack_4e8 = 0;
    local_4e0 = 0;
    uStack_4d8 = 0;
    local_4d0 = 0;
    uStack_4c8 = 0;
    local_4c0 = 0;
    uStack_4b8 = 0;
    local_4b0 = 0;
    uStack_4a8 = 0;
    local_498 = 0x101;
    local_496 = 0;
                    /* try { // try from 001ebef4 to 001ebef7 has its CatchHandler @ 001ed12c */
    rfl::yaml::write<,aima::mc::runner::rl::ACRLController::ACConfig>
              ((yaml *)local_590,(ACConfig *)0x101);
                    /* try { // try from 001ebf04 to 001ebf07 has its CatchHandler @ 001ed10c */
    YAML::Load(&local_190);
    std::__cxx11::string::_M_dispose(&local_190);
                    /* try { // try from 001ebf1c to 001ebf1f has its CatchHandler @ 001ed120 */
    YAML::Node::Node((Node *)&local_1d0,aNStack_210);
                    /* try { // try from 001ebf28 to 001ebf2b has its CatchHandler @ 001ed0c0 */
    YAML::Node::Node((Node *)&local_190,local_290);
                    /* try { // try from 001ebf34 to 001ebf37 has its CatchHandler @ 001ed0cc */
    aimrte::utils::MergeMapNode((Node *)&local_1d0,&local_190);
    YAML::Node::~Node((Node *)&local_190);
    YAML::Node::~Node((Node *)&local_1d0);
                    /* try { // try from 001ebf5c to 001ebf5f has its CatchHandler @ 001ed120 */
    YAML::Node::Node((Node *)&local_2d0,aNStack_210);
    rfl::parsing::
    StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
    ::read((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
            *)&local_490,(Reader *)&local_2d0,pYVar14);
    YAML::Node::~Node((Node *)&local_2d0);
    if (local_90 == '\x01') {
                    /* try { // try from 001ec60c to 001ec667 has its CatchHandler @ 001ed0ec */
      aimrte::core::details::g_thread_ctx::__tls_init();
      local_5d8 = (ACCWalkCfg *)tpidr_el0;
      lVar10 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      if ((*(long *)(local_5d8 + lVar10 + 8) == 0) ||
         (*(int *)(*(long *)(local_5d8 + lVar10 + 8) + 8) == 0)) {
        local_490._0_4_ = 0x24c940;
        local_490._4_4_ = 0;
        uStack_488 = 0x15;
        uStack_484 = 0;
        if (local_90 == -1) {
LAB_001ed08c:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_variant_access("std::visit: variant is valueless");
        }
        (**(code **)(PTR__S_vtable_0028a620 + (long)local_90 * 8))
                  ((Node *)&local_1d0,&local_598,&local_190);
        if (local_1b0 == '\0') {
                    /* try { // try from 001ed088 to 001ed08b has its CatchHandler @ 001ed084 */
          std::__throw_bad_optional_access();
          goto LAB_001ed08c;
        }
                    /* try { // try from 001ec908 to 001ec90b has its CatchHandler @ 001ed084 */
        FUN_001e90c0(4,&PTR_s__builds_software_qiyuan_modules__0028d120,
                     (StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
                      *)&local_490,(Node *)&local_1d0);
LAB_001ec90c:
        if (local_1b0 != '\0') {
          local_1b0 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_1d0);
        }
      }
      else {
        auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d120);
        FUN_001e8a60(*(undefined8 *)(auVar23._0_8_ + 0x18));
        uVar6 = FUN_001e8ca0();
        if (uVar6 < 5) {
          local_490._0_4_ = 0x24c940;
          local_490._4_4_ = 0;
          uStack_488 = 0x15;
          uStack_484 = 0;
          if (local_90 == -1) {
LAB_001ecf60:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_variant_access("std::visit: variant is valueless");
          }
          (**(code **)(PTR__S_vtable_0028a620 + (long)local_90 * 8))
                    ((Node *)&local_1d0,&local_598,&local_190);
          if (local_1b0 == '\0') {
                    /* try { // try from 001ecf5c to 001ecf5f has its CatchHandler @ 001ecf34 */
            std::__throw_bad_optional_access();
            goto LAB_001ecf60;
          }
                    /* try { // try from 001ecad0 to 001ecad3 has its CatchHandler @ 001ecf34 */
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    (auVar23._0_8_,4,auVar23._8_8_,
                     (StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
                      *)&local_490,(Node *)&local_1d0);
          goto LAB_001ec90c;
        }
      }
      if (local_90 != -1) {
        (**(code **)(PTR__S_vtable_0028a898 + (long)local_90 * 8))
                  ((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
                    *)&local_490,&local_190);
      }
      YAML::Node::~Node(aNStack_210);
      ACConfig::~ACConfig((ACConfig *)local_590);
      YAML::Node::~Node(aNStack_250);
      YAML::Node::~Node(local_290);
      plVar7 = (long *)0x0;
      local_5f8 = (yaml *)0x0;
    }
    else {
      if (local_90 == -1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001ecc58 to 001ecc5b has its CatchHandler @ 001ed0ec */
        std::__throw_bad_variant_access("std::visit: variant is valueless");
      }
                    /* try { // try from 001ebfac to 001ebfaf has its CatchHandler @ 001ed0ec */
      (**(code **)(PTR__S_vtable_0028a5e0 + (long)local_90 * 8))
                ((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
                  *)&local_490,auStack_5a8,&local_190);
                    /* try { // try from 001ebfb4 to 001ebfb7 has its CatchHandler @ 001ed0f8 */
      plVar7 = operator_new(0x110);
      puVar3 = PTR_vtable_0028af48;
      plVar7[1] = 0x100000001;
      local_5f8 = (yaml *)(plVar7 + 2);
      *plVar7 = (long)(puVar3 + 0x10);
      *(undefined4 *)(plVar7 + 2) = (undefined4)local_490;
      *(ulong *)((long)plVar7 + 0x14) = CONCAT44(uStack_488,local_490._4_4_);
      *(ulong *)((long)plVar7 + 0x1c) = CONCAT44(uStack_480,uStack_484);
      plVar7[5] = local_478;
      plVar7[6] = local_470;
      plVar7[7] = local_468;
      plVar7[8] = local_460;
      *(undefined1 *)(plVar7 + 9) = local_458;
      plVar7[10] = local_450;
      plVar7[0xb] = lStack_448;
      *(undefined4 *)(plVar7 + 0xc) = local_440;
      *(undefined1 *)(plVar7 + 0xd) = local_438;
      local_478 = 0;
      local_470 = 0;
      local_468 = 0;
      plVar7[0xe] = local_430;
      plVar7[0xf] = local_428;
      plVar7[0x10] = local_420;
      plVar7[0x11] = local_418;
      plVar7[0x12] = local_410;
      plVar7[0x13] = local_408;
      plVar7[0x14] = local_400;
      plVar7[0x15] = local_3f8;
      plVar7[0x16] = local_3f0;
      local_430 = 0;
      local_428 = 0;
      local_420 = 0;
      local_418 = 0;
      local_410 = 0;
      local_408 = 0;
      local_400 = 0;
      plVar7[0x17] = local_3e8;
      local_3f8 = 0;
      local_3f0 = 0;
      plVar7[0x18] = local_3e0;
      plVar7[0x19] = local_3d8;
      local_3e0 = 0;
      local_3d8 = 0;
      plVar7[0x1d] = local_3b8;
      plVar7[0x1a] = local_3d0;
      plVar7[0x1e] = local_3b0;
      plVar7[0x1b] = local_3c8;
      plVar7[0x1f] = local_3a8;
      plVar7[0x20] = local_3a0;
      plVar7[0x1c] = local_3c0;
      *(undefined2 *)(plVar7 + 0x21) = local_398;
      local_3e8 = 0;
      local_3d0 = 0;
      local_3c8 = 0;
      local_3c0 = 0;
      local_3b8 = 0;
      *(undefined1 *)((long)plVar7 + 0x10a) = local_396;
      local_3b0 = 0;
      local_3a8 = 0;
      ACConfig::~ACConfig((ACConfig *)&local_490);
                    /* try { // try from 001ec124 to 001ec17b has its CatchHandler @ 001ecb48 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      local_5d8 = (ACCWalkCfg *)tpidr_el0;
      auVar23 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      if ((*(long *)(local_5d8 + auVar23._0_8_ + 8) == 0) ||
         (*(int *)(*(long *)(local_5d8 + auVar23._0_8_ + 8) + 8) == 0)) {
                    /* try { // try from 001ec570 to 001ec573 has its CatchHandler @ 001ecb48 */
        rfl::yaml::write<,aima::mc::runner::rl::ACRLController::ACConfig>(local_5f8,auVar23._8_8_);
        uVar5 = DAT_0028d118;
        puVar4 = PTR_s_std_shared_ptr<_Tp>_mc_ctx_Pa_0028d110;
        puVar3 = PTR_s__builds_software_qiyuan_modules__0028d108;
        local_390 = local_300;
        local_388 = local_2f8;
        local_380 = local_2d0;
        local_378 = local_2c8;
                    /* try { // try from 001ec5c8 to 001ec5cb has its CatchHandler @ 001ecee8 */
        fmt::v8::vformat_abi_cxx11_((Node *)&local_1d0,"Get [{}] param: \n{}",0x13,0xdd,&local_390);
                    /* try { // try from 001ec5e8 to 001ec5eb has its CatchHandler @ 001eceb8 */
        FUN_001e8b80(PTR_kSimpleLogger_0028a4e0,1,uVar5,puVar3,puVar4,local_1d0,local_1c8);
        std::__cxx11::string::_M_dispose((string *)&local_1d0);
        std::__cxx11::string::_M_dispose((string *)&local_2d0);
      }
      else {
        auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d108);
        FUN_001e8a60(*(undefined8 *)(auVar23._0_8_ + 0x18));
        uVar6 = FUN_001e8ca0();
        if (uVar6 < 2) {
          local_490._0_4_ = 0x24c928;
          local_490._4_4_ = 0;
          uStack_488 = 0x13;
          uStack_484 = 0;
                    /* try { // try from 001eca10 to 001eca13 has its CatchHandler @ 001ecb48 */
          rfl::yaml::write<,aima::mc::runner::rl::ACRLController::ACConfig>
                    (local_5f8,(ACConfig *)0x13);
                    /* try { // try from 001eca28 to 001eca2b has its CatchHandler @ 001ed014 */
          aimrte::core::Context::Log<std::__cxx11::string_const&,std::__cxx11::string>
                    (auVar23._0_8_,1,auVar23._8_8_,
                     (StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
                      *)&local_490,(string *)&local_300,(Node *)&local_1d0);
          std::__cxx11::string::_M_dispose((string *)&local_1d0);
        }
      }
      if (local_90 != -1) {
        (**(code **)(PTR__S_vtable_0028a898 + (long)local_90 * 8))
                  ((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::ACRLController::ACConfig,rfl::Processors<>>
                    *)&local_490,&local_190);
      }
      YAML::Node::~Node(aNStack_210);
      ACConfig::~ACConfig((ACConfig *)local_590);
      YAML::Node::~Node(aNStack_250);
      YAML::Node::~Node(local_290);
    }
    std::__cxx11::string::_M_dispose((string *)&local_300);
    p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x7e8);
    *(long **)(this + 0x7e8) = plVar7;
    *(yaml **)(this + 0x7e0) = local_5f8;
    if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    }
    std::__cxx11::string::_M_dispose((string *)&local_328);
    pNVar17 = aNStack_358;
    psVar19 = *(string **)(*(long *)(this + 0x58) + 8);
    local_368 = pNVar17;
    FUN_001e4744((string *)&local_368,"WalkConfig","");
                    /* try { // try from 001ec230 to 001ec233 has its CatchHandler @ 001ecf8c */
    ::mc::ctx::ParamContext::GetParamFileByRelativePath(psVar19);
    pvVar15 = (variant *)&local_288;
    local_290[0] = (Node)0x1;
    local_278[0] = 0;
    uStack_280 = 0;
    local_268 = 0;
    uStack_260 = 0;
    local_258 = 0;
    local_288 = local_278;
                    /* try { // try from 001ec25c to 001ec25f has its CatchHandler @ 001ed060 */
    YAML::LoadFile((string *)&local_348);
    if (local_360 == 0) {
LAB_001ec268:
                    /* try { // try from 001ec270 to 001ec273 has its CatchHandler @ 001ed054 */
      FUN_001e7e10(local_290,aNStack_250);
      pAVar11 = extraout_x1;
    }
    else {
                    /* try { // try from 001ec848 to 001ec883 has its CatchHandler @ 001ed054 */
      YAML::Node::operator[]<std::__cxx11::string>((string *)aNStack_250);
      if ((local_190 == (string)0x0) ||
         ((local_158 != (undefined8 *)0x0 && (**(char **)*local_158 == '\0')))) {
        YAML::Node::~Node((Node *)&local_190);
        goto LAB_001ec268;
      }
      YAML::Node::~Node((Node *)&local_190);
      YAML::Node::operator[]<std::__cxx11::string>((string *)aNStack_250);
                    /* try { // try from 001ec88c to 001ec88f has its CatchHandler @ 001ed098 */
      FUN_001e7e10(local_290,(Node *)&local_190);
      YAML::Node::~Node((Node *)&local_190);
      pAVar11 = extraout_x1_00;
    }
    local_590._8_8_ = 0;
    local_580 = 0;
    local_578 = 0;
                    /* try { // try from 001ec288 to 001ec28b has its CatchHandler @ 001ed048 */
    rfl::yaml::write<,aima::mc::runner::rl::ACRLController::ACCWalkCfg>((yaml *)local_590,pAVar11);
                    /* try { // try from 001ec298 to 001ec29b has its CatchHandler @ 001ed034 */
    YAML::Load(&local_190);
    std::__cxx11::string::_M_dispose(&local_190);
                    /* try { // try from 001ec2b0 to 001ec2b3 has its CatchHandler @ 001ecfdc */
    YAML::Node::Node((Node *)&local_1d0,aNStack_210);
                    /* try { // try from 001ec2bc to 001ec2bf has its CatchHandler @ 001ecfd0 */
    YAML::Node::Node((Node *)&local_190,local_290);
                    /* try { // try from 001ec2c8 to 001ec2cb has its CatchHandler @ 001ecfac */
    aimrte::utils::MergeMapNode((Node *)&local_1d0,&local_190);
    YAML::Node::~Node((Node *)&local_190);
    YAML::Node::~Node((Node *)&local_1d0);
                    /* try { // try from 001ec2e4 to 001ec2e7 has its CatchHandler @ 001ecfdc */
    YAML::Node::Node((Node *)&local_1d0,aNStack_210);
    local_490 = local_88;
    FUN_001e8000(&local_190,(Node *)&local_1d0);
    if (local_150 == '\x01') {
      std::__detail::__variant::
      __gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::{lambda(auto:1_const&)#1}const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
      ::__visit_invoke((__gen_vtable_impl<std::__detail::__variant::_Multi_array<std::__detail::__variant::__deduce_visit_result<std::optional<rfl::Error>>(*)(rfl::Result<rfl::yaml::Reader::YAMLInputObject>::error()const::_lambda(auto:1_const&)_1_const&,std::variant<rfl::yaml::Reader::YAMLInputObject,rfl::Error>const&)>,std::integer_sequence<unsigned_long,1ul>>
                        *)&local_598,(_lambda_auto_1_const___1_ *)&local_190,pvVar15);
    }
    else {
      pRVar1 = (Reader *)&local_190;
      if (local_150 != '\0') {
        pRVar1 = (Reader *)0x0;
      }
      rfl::parsing::
      NamedTupleParser<rfl::yaml::Reader,rfl::yaml::Writer,false,false,rfl::Processors<>,rfl::Field<rfl::internal::StringLiteral<7ul>{std::array<char,7ul>{char[7]{(char)102,(char)105,(char)108,(char)116,(char)101,(char)114}}},aima::mc::runner::rl::ACRLController::ACCWalkCfg::{unnamed_type#1}*>>
      ::read_object(aNStack_5a0,pRVar1,(YAMLInputObject *)&local_490,pNVar17);
    }
    if (local_150 != -1) {
      (**(code **)(PTR__S_vtable_0028a128 + (long)local_150 * 8))(&local_598,&local_190);
    }
    if (local_2e0 == '\0') {
      local_320 = local_80;
      local_318 = local_78;
      local_310 = local_70;
      local_308 = '\0';
      local_328 = (undefined8 *)CONCAT44(local_328._4_4_,local_88[0]);
    }
    else {
                    /* try { // try from 001ec814 to 001ec817 has its CatchHandler @ 001ecf1c */
      std::__cxx11::string::string((string *)&local_328,(string *)&local_300);
      local_308 = '\x01';
      if (local_2e0 != '\0') {
        local_2e0 = '\0';
        std::__cxx11::string::_M_dispose((string *)&local_300);
      }
    }
    YAML::Node::~Node((Node *)&local_1d0);
    if (local_308 == '\x01') {
                    /* try { // try from 001ec760 to 001ec7b3 has its CatchHandler @ 001ecffc */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar10 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      if ((*(long *)(local_5d8 + lVar10 + 8) == 0) ||
         (*(int *)(*(long *)(local_5d8 + lVar10 + 8) + 8) == 0)) {
        local_490._0_4_ = 0x24c940;
        local_490._4_4_ = 0;
        uStack_488 = 0x15;
        uStack_484 = 0;
        if (local_308 == -1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_variant_access("std::visit: variant is valueless");
        }
        (**(code **)(PTR__S_vtable_0028a150 + (long)local_308 * 8))
                  (&local_190,&local_598,(string *)&local_328);
        if (local_170 != '\0') {
                    /* try { // try from 001ec98c to 001ec98f has its CatchHandler @ 001ecf6c */
          FUN_001e90c0(4,&PTR_s__builds_software_qiyuan_modules__0028d168,&local_490,&local_190);
          goto LAB_001ec990;
        }
                    /* try { // try from 001ecc5c to 001ecc5f has its CatchHandler @ 001ecf6c */
        auVar23 = std::__throw_bad_optional_access();
                    /* catch(type#1 @ 0028e6b0) { ... } // from try @ 001ec748 with catch @ 001ecc60
                        */
        std::__cxx11::string::_M_dispose(&local_190);
        std::__cxx11::string::_M_dispose((string *)&local_1d0);
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)(this + 0x38));
        if (local_308 != -1) {
          (**(code **)(PTR__S_vtable_0028a5a0 + (long)local_308 * 8))
                    (&local_490,(string *)&local_328);
        }
        YAML::Node::~Node(aNStack_210);
        std::_Vector_base<float,std::allocator<float>>::~_Vector_base
                  ((_Vector_base<float,std::allocator<float>> *)(local_590 + 8));
        YAML::Node::~Node(aNStack_250);
        YAML::Node::~Node(local_290);
        if (auVar23._8_8_ != 1) {
          std::__cxx11::string::_M_dispose((string *)&local_348);
          std::__cxx11::string::_M_dispose((string *)&local_368);
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(auVar23._0_8_);
        }
        plVar7 = (long *)__cxa_begin_catch(auVar23._0_8_);
                    /* try { // try from 001eccec to 001ecd7b has its CatchHandler @ 001ece34 */
        aimrte::core::details::g_thread_ctx::__tls_init();
        lVar10 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
        lVar10 = std::__weak_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
                           ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(local_5d8 + lVar10 + 8));
        if (lVar10 == 0) {
          local_490._0_4_ = 0x24c940;
          local_490._4_4_ = 0;
          uStack_488 = 0x15;
          uStack_484 = 0;
          local_590._0_8_ = (**(code **)(*plVar7 + 0x10))(plVar7);
                    /* try { // try from 001ece20 to 001ece23 has its CatchHandler @ 001ece34 */
          FUN_0019b250(4,&PTR_s__builds_software_qiyuan_modules__0028d180,&local_490,
                       (yaml *)local_590);
          __cxa_end_catch();
        }
        else {
          local_590 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d180);
          uVar6 = aimrte::core::Context::OpLog::GetLevel((OpLog *)local_590);
          if (uVar6 < 5) {
            local_490._0_4_ = 0x24c940;
            local_490._4_4_ = 0;
            uStack_488 = 0x15;
            uStack_484 = 0;
            local_598 = (**(code **)(*plVar7 + 0x10))(plVar7);
            aimrte::core::Context::Log<char_const*>
                      ((Context *)local_590._0_8_,4,local_590._8_8_,&local_490,&local_598);
          }
          __cxa_end_catch();
        }
        local_5f0 = (long *)0x0;
        local_5e8 = (yaml *)0x0;
      }
      else {
        auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d168);
        FUN_001e8a60(*(undefined8 *)(auVar23._0_8_ + 0x18));
        uVar6 = FUN_001e8ca0();
        if (uVar6 < 5) {
          local_490._0_4_ = 0x24c940;
          local_490._4_4_ = 0;
          uStack_488 = 0x15;
          uStack_484 = 0;
          if (local_308 == -1) {
LAB_001ed0b4:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_variant_access("std::visit: variant is valueless");
          }
          (**(code **)(PTR__S_vtable_0028a150 + (long)local_308 * 8))
                    (&local_190,&local_598,(string *)&local_328);
          if (local_170 == '\0') {
                    /* try { // try from 001ed0b0 to 001ed0b3 has its CatchHandler @ 001ed0ac */
            std::__throw_bad_optional_access();
            goto LAB_001ed0b4;
          }
                    /* try { // try from 001ecb2c to 001ecb2f has its CatchHandler @ 001ed0ac */
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    (auVar23._0_8_,4,auVar23._8_8_,&local_490,&local_190);
LAB_001ec990:
          if (local_170 != '\0') {
            local_170 = '\0';
            std::__cxx11::string::_M_dispose(&local_190);
          }
        }
        if (local_308 != -1) {
          (**(code **)(PTR__S_vtable_0028a5a0 + (long)local_308 * 8))
                    (&local_490,(string *)&local_328);
        }
        YAML::Node::~Node(aNStack_210);
        std::_Vector_base<float,std::allocator<float>>::~_Vector_base
                  ((_Vector_base<float,std::allocator<float>> *)(local_590 + 8));
        YAML::Node::~Node(aNStack_250);
        YAML::Node::~Node(local_290);
        local_5f0 = (long *)0x0;
        local_5e8 = (yaml *)0x0;
      }
    }
    else {
      if (local_308 == -1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001ecfa8 to 001ecfab has its CatchHandler @ 001ecffc */
        std::__throw_bad_variant_access("std::visit: variant is valueless");
      }
                    /* try { // try from 001ec3b0 to 001ec3b3 has its CatchHandler @ 001ecffc */
      (**(code **)(PTR__S_vtable_0028a4d8 + (long)local_308 * 8))
                (&local_490,aNStack_5a0,(string *)&local_328);
                    /* try { // try from 001ec3b8 to 001ec3bb has its CatchHandler @ 001ecfe8 */
      local_5f0 = operator_new(0x30);
      puVar3 = PTR_vtable_00289ee0;
      local_5f0[1] = 0x100000001;
      local_5e8 = (yaml *)(local_5f0 + 2);
      *local_5f0 = (long)(puVar3 + 0x10);
      local_5f0[3] = CONCAT44(uStack_484,uStack_488);
      local_5f0[4] = CONCAT44(uStack_47c,uStack_480);
      local_5f0[5] = local_478;
      *(undefined4 *)(local_5f0 + 2) = (undefined4)local_490;
      uStack_488 = 0;
      uStack_484 = 0;
      uStack_480 = 0;
      uStack_47c = 0;
      local_478 = 0;
      std::_Vector_base<float,std::allocator<float>>::~_Vector_base
                ((_Vector_base<float,std::allocator<float>> *)&uStack_488);
                    /* try { // try from 001ec414 to 001ec467 has its CatchHandler @ 001ed008 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar10 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      if ((*(long *)(local_5d8 + lVar10 + 8) == 0) ||
         (*(int *)(*(long *)(local_5d8 + lVar10 + 8) + 8) == 0)) {
                    /* try { // try from 001ec6cc to 001ec6cf has its CatchHandler @ 001ed008 */
        rfl::yaml::write<,aima::mc::runner::rl::ACRLController::ACCWalkCfg>(local_5e8,local_5d8);
        uVar5 = DAT_0028d160;
        puVar4 = PTR_s_std_shared_ptr<_Tp>_mc_ctx_Pa_0028d158;
        puVar3 = PTR_s__builds_software_qiyuan_modules__0028d150;
        local_300 = local_348;
        local_2f8 = local_340;
        local_2f0 = local_1d0;
        local_2e8 = local_1c8;
                    /* try { // try from 001ec724 to 001ec727 has its CatchHandler @ 001ecd88 */
        fmt::v8::vformat_abi_cxx11_
                  (&local_190,"Get [{}] param: \n{}",0x13,0xdd,(string *)&local_300);
                    /* try { // try from 001ec748 to 001ec74b has its CatchHandler @ 001ecc60 */
        FUN_001e8b80(PTR_kSimpleLogger_0028a4e0,1,uVar5,puVar3,puVar4,CONCAT71(uStack_18f,local_190)
                     ,local_188);
        std::__cxx11::string::_M_dispose(&local_190);
        std::__cxx11::string::_M_dispose((string *)&local_1d0);
      }
      else {
        auVar23 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d150);
        FUN_001e8a60(*(undefined8 *)(auVar23._0_8_ + 0x18));
        uVar6 = FUN_001e8ca0();
        if (uVar6 < 2) {
          local_490._0_4_ = 0x24c928;
          local_490._4_4_ = 0;
          uStack_488 = 0x13;
          uStack_484 = 0;
                    /* try { // try from 001eca50 to 001eca53 has its CatchHandler @ 001ed008 */
          rfl::yaml::write<,aima::mc::runner::rl::ACRLController::ACCWalkCfg>
                    (local_5e8,(ACCWalkCfg *)"Get [{}] param: \n{}");
                    /* try { // try from 001eca6c to 001eca6f has its CatchHandler @ 001ecf08 */
          aimrte::core::Context::Log<std::__cxx11::string_const&,std::__cxx11::string>
                    (auVar23._0_8_,1,auVar23._8_8_,&local_490,(string *)&local_348,&local_190);
          std::__cxx11::string::_M_dispose(&local_190);
        }
      }
      if (local_308 != -1) {
        (**(code **)(PTR__S_vtable_0028a5a0 + (long)local_308 * 8))(&local_490,(string *)&local_328)
        ;
      }
      YAML::Node::~Node(aNStack_210);
      std::_Vector_base<float,std::allocator<float>>::~_Vector_base
                ((_Vector_base<float,std::allocator<float>> *)(local_590 + 8));
      YAML::Node::~Node(aNStack_250);
      YAML::Node::~Node(local_290);
    }
    std::__cxx11::string::_M_dispose((string *)&local_348);
    *(yaml **)(this + 0x7f0) = local_5e8;
    p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x7f8);
    *(long **)(this + 0x7f8) = local_5f0;
    if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    }
    std::__cxx11::string::_M_dispose((string *)&local_368);
  }
  puVar2 = *(undefined8 **)(*(long *)(this + 0x7e0) + 0x90);
  puVar9 = *(undefined8 **)(this + 0x970);
  sVar20 = *(long *)(*(long *)(this + 0x7e0) + 0x98) - (long)puVar2;
  uVar21 = (long)sVar20 >> 2;
  uVar18 = *(ulong *)(this + 0x978);
  if (uVar21 != *(ulong *)(this + 0x978)) {
    free(puVar9);
    puVar9 = (undefined8 *)0x0;
    if (0 < (long)sVar20) {
      puVar9 = malloc(sVar20);
      if (puVar9 == (undefined8 *)0x0) goto LAB_001ec9ac;
    }
    *(undefined8 **)(this + 0x970) = puVar9;
    *(ulong *)(this + 0x978) = uVar21;
    uVar18 = uVar21;
  }
  uVar21 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar21 = uVar18;
  }
  uVar21 = uVar21 & 0xfffffffffffffffc;
  if (0 < (long)uVar21) {
    puVar13 = puVar2;
    puVar16 = puVar9;
    do {
      puVar12 = puVar13 + 2;
      uVar22 = *puVar13;
      puVar16[1] = puVar13[1];
      *puVar16 = uVar22;
      puVar13 = puVar12;
      puVar16 = puVar16 + 2;
    } while (puVar2 + (uVar21 - 1 >> 2) * 2 + 2 != puVar12);
  }
  if ((long)uVar21 < (long)uVar18) {
    do {
      *(undefined4 *)((long)puVar9 + uVar21 * 4) = *(undefined4 *)((long)puVar2 + uVar21 * 4);
      uVar21 = uVar21 + 1;
    } while (uVar21 != uVar18);
  }
  puVar2 = *(undefined8 **)(*(long *)(this + 0x7e0) + 0xa8);
  puVar9 = *(undefined8 **)(this + 0x980);
  sVar20 = *(long *)(*(long *)(this + 0x7e0) + 0xb0) - (long)puVar2;
  uVar21 = (long)sVar20 >> 2;
  uVar18 = *(ulong *)(this + 0x988);
  if (uVar21 != *(ulong *)(this + 0x988)) {
    free(puVar9);
    puVar9 = (undefined8 *)0x0;
    if (0 < (long)sVar20) {
      puVar9 = malloc(sVar20);
      if (puVar9 == (undefined8 *)0x0) {
LAB_001ec9ac:
                    /* WARNING: Subroutine does not return */
        Eigen::internal::throw_std_bad_alloc();
      }
    }
    *(undefined8 **)(this + 0x980) = puVar9;
    *(ulong *)(this + 0x988) = uVar21;
    uVar18 = uVar21;
  }
  uVar21 = uVar18 + 3;
  if (-1 < (long)uVar18) {
    uVar21 = uVar18;
  }
  uVar21 = uVar21 & 0xfffffffffffffffc;
  if (0 < (long)uVar21) {
    puVar13 = puVar2;
    puVar16 = puVar9;
    do {
      puVar12 = puVar13 + 2;
      uVar22 = *puVar13;
      puVar16[1] = puVar13[1];
      *puVar16 = uVar22;
      puVar13 = puVar12;
      puVar16 = puVar16 + 2;
    } while (puVar12 != puVar2 + (uVar21 - 1 >> 2) * 2 + 2);
  }
  if (uVar18 != uVar21 && (long)uVar18 % 4 < 0 == SBORROW8(uVar18,uVar21)) {
    do {
      *(undefined4 *)((long)puVar9 + uVar21 * 4) = *(undefined4 *)((long)puVar2 + uVar21 * 4);
      uVar21 = uVar21 + 1;
    } while (uVar18 != uVar21);
  }
  if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}




// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== InitFor @ 00203dd0  size=5300 ==== */

/* aima::mc::runner::rl::RLControllerBase::InitFor(std::__cxx11::string const&) */

void __thiscall
aima::mc::runner::rl::RLControllerBase::InitFor(RLControllerBase *this,string *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var8;
  void *pvVar9;
  undefined4 *puVar10;
  OnnxPredictor *this_00;
  runtime_error *prVar11;
  long lVar12;
  FkPino *this_01;
  undefined8 uVar13;
  BaseConfig *extraout_x1;
  undefined8 *puVar14;
  BaseConfig *extraout_x1_00;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  string *psVar19;
  FkPino *this_02;
  undefined1 auVar20 [16];
  Node *local_570;
  yaml *local_560;
  undefined4 local_550;
  char *local_548;
  char *local_538;
  undefined1 auStack_530 [8];
  void *local_528;
  long local_520;
  long local_518;
  long lStack_510;
  undefined **local_500;
  long lStack_4f8;
  char *local_4e8;
  long local_4e0;
  long local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  string asStack_490 [8];
  long local_488;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_450;
  undefined8 local_448;
  Node local_430 [8];
  undefined1 *local_428;
  undefined8 uStack_420;
  undefined1 local_418 [16];
  undefined8 local_408;
  long lStack_400;
  undefined8 *local_3f8;
  string asStack_3f0 [64];
  undefined1 *local_3b0;
  long alStack_3a8 [5];
  long lStack_380;
  YAMLInputVar *local_378;
  undefined1 *local_370;
  long local_368;
  undefined1 local_360 [16];
  undefined1 local_350;
  undefined8 local_34c;
  undefined8 local_344;
  undefined1 *local_338 [2];
  undefined1 auStack_328 [16];
  undefined1 *local_318;
  undefined8 local_310;
  undefined1 local_308 [16];
  undefined1 *local_2f8 [2];
  undefined1 auStack_2e8 [16];
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined1 *local_270;
  long local_268;
  undefined1 local_260;
  undefined7 uStack_25f;
  long lStack_258;
  char local_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  YAMLInputVar *local_238;
  long local_230;
  YAMLInputVar local_228;
  undefined7 uStack_227;
  long lStack_220;
  undefined1 *local_218;
  long local_210;
  undefined1 local_208;
  undefined7 uStack_207;
  long lStack_200;
  undefined1 *local_1f8;
  long local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  long lStack_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long *local_170;
  undefined8 local_168;
  long local_160 [2];
  _Impl *local_150;
  undefined8 local_148;
  long local_140;
  undefined8 *local_138;
  char local_70;
  long local_68;
  
  local_170 = (long *)0x0;
  local_68 = *(long *)PTR___stack_chk_guard_0028a118;
  if (*(long *)(param_1 + 8) == 0) {
    plVar7 = operator_new(0x110);
    plVar17 = plVar7 + 2;
    *plVar7 = (long)(PTR_vtable_0028ae20 + 0x10);
    plVar7[1] = 0x100000001;
    plVar7[3] = 0;
    *plVar17 = 0;
    plVar7[5] = 0;
    plVar7[4] = 0;
    plVar7[7] = 0;
    plVar7[6] = 0;
    plVar7[9] = 0;
    plVar7[8] = 0;
    plVar7[0xb] = 0;
    plVar7[10] = 0;
    plVar7[0xd] = 0;
    plVar7[0xc] = 0;
    plVar7[0xf] = 0;
    plVar7[0xe] = 0;
    plVar7[0x11] = 0;
    plVar7[0x10] = 0;
    plVar7[0x13] = 0;
    plVar7[0x12] = 0;
    plVar7[0x15] = 0;
    plVar7[0x14] = 0;
    plVar7[0x17] = 0;
    plVar7[0x16] = 0;
    plVar7[0x19] = 0;
    plVar7[0x18] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1a] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1f] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x21] = 0;
    plVar7[0x20] = 0;
    plVar7[2] = (long)(plVar7 + 4);
    plVar7[3] = 0;
    *(undefined1 *)(plVar7 + 4) = 0;
    *(undefined4 *)((long)plVar7 + 0x34) = 0x3c23d70a;
                    /* try { // try from 00203e94 to 00203e97 has its CatchHandler @ 0020547c */
    FUN_001ffa00(plVar7 + 9,&DAT_00253748);
    plVar7[0xd] = (long)(plVar7 + 0xf);
    plVar7[0xe] = 0;
    *(undefined1 *)(plVar7 + 0xf) = 0;
                    /* try { // try from 00203eb8 to 00203ebb has its CatchHandler @ 002051f8 */
    FUN_001ffa00(plVar7 + 0x11,&DAT_00252908);
    p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x70);
    *(long **)(this + 0x68) = plVar17;
    *(long **)(this + 0x70) = plVar7;
    plVar7[0x15] = 0;
    plVar7[0x16] = 0;
    plVar7[0x17] = 0;
    plVar7[0x18] = 0;
    plVar7[0x19] = 0;
    plVar7[0x1a] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x1f] = 0;
    plVar7[0x20] = 0;
    plVar7[0x21] = 0;
    if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
      plVar17 = *(long **)(this + 0x68);
    }
    lVar15 = *(long *)(this + 0x80);
    pvVar9 = *(void **)(this + 0x78);
    lVar18 = (long)*(int *)((long)plVar17 + 0x2c);
    if (*(int *)((long)plVar17 + 0x2c) != lVar15) goto LAB_002048ec;
  }
  else {
    psVar19 = *(string **)(*(long *)(this + 0x58) + 8);
    FUN_001ffa00(asStack_490,"BaseConfig");
                    /* try { // try from 00204280 to 00204283 has its CatchHandler @ 00205454 */
    ::mc::ctx::ParamContext::GetParamFileByRelativePath(psVar19);
    local_428 = local_418;
    local_430[0] = (Node)0x1;
    uStack_420 = 0;
    local_418[0] = 0;
    local_408 = 0;
    lStack_400 = 0;
    local_3f8 = (undefined8 *)0x0;
                    /* try { // try from 002042ac to 002042af has its CatchHandler @ 0020545c */
    YAML::LoadFile((string *)&local_470);
    if (local_488 == 0) {
LAB_002042b8:
                    /* try { // try from 002042c4 to 002042c7 has its CatchHandler @ 002052fc */
      FUN_00202494(local_430,(Node *)asStack_3f0);
    }
    else {
                    /* try { // try from 00204c20 to 00204c63 has its CatchHandler @ 002052fc */
      YAML::Node::operator[]<std::__cxx11::string>(asStack_3f0);
      if ((local_170._0_1_ == (string)0x0) ||
         ((local_138 != (undefined8 *)0x0 && (**(char **)*local_138 == '\0')))) {
        YAML::Node::~Node((Node *)&local_170);
        goto LAB_002042b8;
      }
      YAML::Node::~Node((Node *)&local_170);
      YAML::Node::operator[]<std::__cxx11::string>(asStack_3f0);
                    /* try { // try from 00204c70 to 00204c73 has its CatchHandler @ 002056d8 */
      FUN_00202494(local_430,(Node *)&local_170);
      YAML::Node::~Node((Node *)&local_170);
    }
    local_570 = local_430;
    local_370 = local_360;
    local_338[0] = auStack_328;
    local_368 = 0;
    local_360[0] = 0;
    local_350 = 0;
    local_34c = 0x3c23d70a;
    local_344 = 0;
                    /* try { // try from 00204310 to 00204313 has its CatchHandler @ 00205470 */
    FUN_001ff924(local_338,&DAT_00253748,&DAT_0025374a);
    local_318 = local_308;
    local_2f8[0] = auStack_2e8;
    local_310 = 0;
    local_308[0] = 0;
                    /* try { // try from 00204340 to 00204343 has its CatchHandler @ 00205410 */
    FUN_001ff924(local_2f8,&DAT_00252908,&DAT_0025290b);
    local_2d8 = 0;
    uStack_2d0 = 0;
    local_2c8 = 0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    uStack_2b0 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_298 = 0;
    uStack_290 = 0;
    local_288 = 0;
    uStack_280 = 0;
    local_278 = 0;
                    /* try { // try from 0020437c to 0020437f has its CatchHandler @ 00205484 */
    rfl::yaml::write<,aima::mc::runner::rl::RLControllerBase::BaseConfig>
              ((yaml *)&local_370,extraout_x1);
                    /* try { // try from 00204390 to 00204393 has its CatchHandler @ 00205434 */
    YAML::Load((string *)&local_170);
    std::__cxx11::string::_M_dispose((string *)&local_170);
    local_270 = (undefined1 *)CONCAT71(local_270._1_7_,local_3b0._0_1_);
                    /* try { // try from 002043b4 to 002043b7 has its CatchHandler @ 002055d0 */
    std::__cxx11::string::string((string *)&local_268,(string *)alStack_3a8);
    local_248 = (undefined4)alStack_3a8[4];
    uStack_244 = (undefined4)((ulong)alStack_3a8[4] >> 0x20);
    local_240 = (undefined4)lStack_380;
    uStack_23c = (undefined4)((ulong)lStack_380 >> 0x20);
    if (lStack_380 != 0) {
      if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
        FUN_0024c590(1,lStack_380 + 8);
      }
      else {
        *(int *)(lStack_380 + 8) = *(int *)(lStack_380 + 8) + 1;
      }
    }
    local_238 = local_378;
    local_170 = (long *)CONCAT71(local_170._1_7_,local_430[0]);
                    /* try { // try from 002043fc to 002043ff has its CatchHandler @ 002051bc */
    std::__cxx11::string::string((string *)&local_168,(string *)&local_428);
    local_148 = local_408;
    local_140 = lStack_400;
    if (lStack_400 != 0) {
      if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
        FUN_0024c590(1,lStack_400 + 8);
      }
      else {
        *(int *)(lStack_400 + 8) = *(int *)(lStack_400 + 8) + 1;
      }
    }
    local_138 = local_3f8;
                    /* try { // try from 00204440 to 00204443 has its CatchHandler @ 002051cc */
    aimrte::utils::MergeMapNode((Node *)&local_270,(string *)&local_170);
    YAML::Node::~Node((Node *)&local_170);
    YAML::Node::~Node((Node *)&local_270);
    local_270 = (undefined1 *)CONCAT71(local_270._1_7_,local_3b0._0_1_);
                    /* try { // try from 00204464 to 00204467 has its CatchHandler @ 002055d0 */
    std::__cxx11::string::string((string *)&local_268,(string *)alStack_3a8);
    local_248 = (undefined4)alStack_3a8[4];
    uStack_244 = (undefined4)((ulong)alStack_3a8[4] >> 0x20);
    local_240 = (undefined4)lStack_380;
    uStack_23c = (undefined4)((ulong)lStack_380 >> 0x20);
    if (lStack_380 != 0) {
      if (*PTR___libc_single_threaded_0028a8d8 == '\0') {
        FUN_0024c590(1,lStack_380 + 8);
      }
      else {
        *(int *)(lStack_380 + 8) = *(int *)(lStack_380 + 8) + 1;
      }
    }
    local_238 = local_378;
    rfl::parsing::
    StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
    ::read((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
            *)&local_4e8,(Reader *)&local_270,local_378);
    YAML::Node::~Node((Node *)&local_270);
    if (local_70 == '\x01') {
                    /* try { // try from 00204e64 to 00204eb7 has its CatchHandler @ 00205294 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar18 = tpidr_el0;
      lVar15 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      lVar18 = *(long *)(lVar18 + lVar15 + 8);
      if ((lVar18 == 0) || (*(int *)(lVar18 + 8) == 0)) {
        local_500 = &PTR_s__builds_software_qiyuan_modules__0028d368;
        local_4e8 = "Read param failed: {}";
        local_4e0 = 0x15;
        if (local_70 == -1) {
LAB_00205590:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_variant_access("std::visit: variant is valueless");
        }
        (**(code **)(PTR__S_vtable_0028a490 + (long)local_70 * 8))
                  ((Node *)&local_270,&local_518,(string *)&local_170);
        if (local_250 == '\0') {
                    /* try { // try from 0020558c to 0020558f has its CatchHandler @ 0020559c */
          std::__throw_bad_optional_access();
          goto LAB_00205590;
        }
                    /* try { // try from 00204f7c to 00204f7f has its CatchHandler @ 0020559c */
        aimrte::core::DefaultLogImpl<std::__cxx11::string_const&>
                  (4,(source_location *)&local_500,(basic_format_string *)&local_4e8,
                   (string *)&local_270);
LAB_00204f80:
        if (local_250 != '\0') {
          local_250 = '\0';
          std::__cxx11::string::_M_dispose((string *)&local_270);
        }
      }
      else {
        auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d368);
        FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
        uVar6 = FUN_00203320();
        if (uVar6 < 5) {
          local_4e8 = "Read param failed: {}";
          local_4e0 = 0x15;
          if (local_70 == -1) {
LAB_00205580:
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_variant_access("std::visit: variant is valueless");
          }
          (**(code **)(PTR__S_vtable_0028a490 + (long)local_70 * 8))
                    ((Node *)&local_270,&local_500,(string *)&local_170);
          if (local_250 == '\0') {
                    /* try { // try from 0020557c to 0020557f has its CatchHandler @ 00205554 */
            std::__throw_bad_optional_access();
            goto LAB_00205580;
          }
                    /* try { // try from 00205148 to 0020514b has its CatchHandler @ 00205554 */
          aimrte::core::Context::Log<std::__cxx11::string_const&>
                    (auVar20._0_8_,4,auVar20._8_8_,
                     (StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
                      *)&local_4e8,(Node *)&local_270);
          goto LAB_00204f80;
        }
      }
      if (local_70 != -1) {
        (**(code **)(PTR__S_vtable_0028a910 + (long)local_70 * 8))
                  ((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
                    *)&local_4e8,(string *)&local_170);
      }
      YAML::Node::~Node((Node *)&local_3b0);
      BaseConfig::~BaseConfig((BaseConfig *)&local_370);
      YAML::Node::~Node((Node *)asStack_3f0);
      YAML::Node::~Node(local_570);
      plVar17 = (long *)0x0;
      local_560 = (yaml *)0x0;
    }
    else {
      if (local_70 == -1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205290 to 00205293 has its CatchHandler @ 00205294 */
        std::__throw_bad_variant_access("std::visit: variant is valueless");
      }
                    /* try { // try from 002044e8 to 002044eb has its CatchHandler @ 00205294 */
      (**(code **)(PTR__S_vtable_0028a378 + (long)local_70 * 8))
                ((Node *)&local_270,auStack_530,(string *)&local_170);
                    /* try { // try from 002044f0 to 002044f3 has its CatchHandler @ 002055dc */
      plVar17 = operator_new(0x110);
      puVar2 = PTR_vtable_0028ae20;
      plVar17[1] = 0x100000001;
      local_560 = (yaml *)(plVar17 + 2);
      *plVar17 = (long)(puVar2 + 0x10);
      plVar17[2] = (long)(plVar17 + 4);
      if (local_270 == &local_260) {
        plVar17[4] = CONCAT71(uStack_25f,local_260);
        plVar17[5] = lStack_258;
      }
      else {
        plVar17[2] = (long)local_270;
        plVar17[4] = CONCAT71(uStack_25f,local_260);
      }
      *(char *)(plVar17 + 6) = local_250;
      plVar17[3] = local_268;
      *(ulong *)((long)plVar17 + 0x34) = CONCAT44(local_248,uStack_24c);
      *(ulong *)((long)plVar17 + 0x3c) = CONCAT44(local_240,uStack_244);
      plVar17[9] = (long)(plVar17 + 0xb);
      local_268 = 0;
      local_260 = 0;
      if (local_238 == &local_228) {
        plVar17[0xb] = CONCAT71(uStack_227,local_228);
        plVar17[0xc] = lStack_220;
      }
      else {
        plVar17[9] = (long)local_238;
        plVar17[0xb] = CONCAT71(uStack_227,local_228);
      }
      plVar17[10] = local_230;
      plVar17[0xd] = (long)(plVar17 + 0xf);
      local_230 = 0;
      local_228 = (YAMLInputVar)0x0;
      if (local_218 == &local_208) {
        plVar17[0xf] = CONCAT71(uStack_207,local_208);
        plVar17[0x10] = lStack_200;
      }
      else {
        plVar17[0xd] = (long)local_218;
        plVar17[0xf] = CONCAT71(uStack_207,local_208);
      }
      plVar17[0xe] = local_210;
      plVar17[0x11] = (long)(plVar17 + 0x13);
      local_210 = 0;
      local_208 = 0;
      if (local_1f8 == &local_1e8) {
        plVar17[0x13] = CONCAT71(uStack_1e7,local_1e8);
        plVar17[0x14] = lStack_1e0;
      }
      else {
        plVar17[0x11] = (long)local_1f8;
        plVar17[0x13] = CONCAT71(uStack_1e7,local_1e8);
      }
      plVar17[0x12] = local_1f0;
      local_1e8 = 0;
      plVar17[0x18] = local_1c0;
      plVar17[0x19] = local_1b8;
      plVar17[0x15] = local_1d8;
      plVar17[0x1a] = local_1b0;
      plVar17[0x16] = local_1d0;
      plVar17[0x1b] = local_1a8;
      plVar17[0x17] = local_1c8;
      plVar17[0x1c] = local_1a0;
      local_1f0 = 0;
      local_1d8 = 0;
      local_1d0 = 0;
      plVar17[0x1d] = local_198;
      plVar17[0x1e] = local_190;
      local_1c8 = 0;
      local_1b8 = 0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_190 = 0;
      local_198 = 0;
      plVar17[0x1f] = local_188;
      plVar17[0x20] = local_180;
      plVar17[0x21] = local_178;
      local_1a0 = 0;
      local_188 = 0;
      local_180 = 0;
      local_178 = 0;
      local_270 = &local_260;
      local_238 = &local_228;
      local_218 = &local_208;
      local_1f8 = &local_1e8;
      BaseConfig::~BaseConfig((BaseConfig *)&local_270);
                    /* try { // try from 002046c0 to 0020470f has its CatchHandler @ 002052b4 */
      aimrte::core::details::g_thread_ctx::__tls_init();
      lVar18 = tpidr_el0;
      lVar15 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
      lVar18 = *(long *)(lVar18 + lVar15 + 8);
      if ((lVar18 == 0) || (*(int *)(lVar18 + 8) == 0)) {
                    /* try { // try from 00204d10 to 00204d13 has its CatchHandler @ 002052b4 */
        rfl::yaml::write<,aima::mc::runner::rl::RLControllerBase::BaseConfig>
                  (local_560,(BaseConfig *)&local_450);
        uVar1 = DAT_0028d360;
        puVar3 = PTR_s_std_shared_ptr<_Tp>_mc_ctx_Pa_0028d358;
        puVar2 = PTR_s__builds_software_qiyuan_modules__0028d350;
        local_4b0 = local_470;
        uStack_4a8 = uStack_468;
        local_4a0 = local_450;
        local_498 = local_448;
                    /* try { // try from 00204d5c to 00204d5f has its CatchHandler @ 00205600 */
        fmt::v8::vformat_abi_cxx11_((Node *)&local_270,"Get [{}] param: \n{}",0x13,0xdd,&local_4b0);
                    /* try { // try from 00204d7c to 00204d7f has its CatchHandler @ 0020565c */
        FUN_00203200(PTR_kSimpleLogger_0028a4e0,1,uVar1,puVar2,puVar3,local_270,local_268);
        std::__cxx11::string::_M_dispose((string *)&local_270);
        std::__cxx11::string::_M_dispose((string *)&local_450);
      }
      else {
        auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d350);
        puVar14 = auVar20._8_8_;
        FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
        uVar6 = FUN_00203320();
        if (uVar6 < 2) {
                    /* try { // try from 00205040 to 00205043 has its CatchHandler @ 002052b4 */
          rfl::yaml::write<,aima::mc::runner::rl::RLControllerBase::BaseConfig>
                    (local_560,extraout_x1_00);
                    /* try { // try from 0020504c to 002050ab has its CatchHandler @ 0020560c */
          uVar13 = FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
          uVar6 = FUN_00203320();
          if (uVar6 < 2) {
            if (puVar14 == (undefined8 *)0x0) {
              local_550 = 0;
              local_548 = "";
              local_538 = "";
            }
            else {
              local_548 = (char *)*puVar14;
              local_538 = (char *)puVar14[1];
              local_550 = *(undefined4 *)(puVar14 + 2);
            }
            local_4d0 = local_470;
            uStack_4c8 = uStack_468;
            local_4c0 = local_450;
            uStack_4b8 = local_448;
            fmt::v8::vformat_abi_cxx11_
                      ((Node *)&local_270,"Get [{}] param: \n{}",0x13,0xdd,&local_4d0);
                    /* try { // try from 002050c8 to 002050cb has its CatchHandler @ 00205524 */
            FUN_00203200(uVar13,1,local_550,local_548,local_538,local_270,local_268);
            if (local_270 != &local_260) {
              operator_delete(local_270,CONCAT71(uStack_25f,local_260) + 1);
            }
          }
          std::__cxx11::string::_M_dispose((string *)&local_450);
        }
      }
      if (local_70 != -1) {
        (**(code **)(PTR__S_vtable_0028a910 + (long)local_70 * 8))
                  ((StructReader<rfl::yaml::Reader,rfl::yaml::Writer,aima::mc::runner::rl::RLControllerBase::BaseConfig,rfl::Processors<>>
                    *)&local_4e8,(string *)&local_170);
      }
      YAML::Node::~Node((Node *)&local_3b0);
      BaseConfig::~BaseConfig((BaseConfig *)&local_370);
      YAML::Node::~Node((Node *)asStack_3f0);
      YAML::Node::~Node(local_570);
    }
    std::__cxx11::string::_M_dispose((string *)&local_470);
    p_Var8 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x70);
    *(yaml **)(this + 0x68) = local_560;
    *(long **)(this + 0x70) = plVar17;
    if (p_Var8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var8);
    }
    std::__cxx11::string::_M_dispose(asStack_490);
    plVar17 = *(long **)(this + 0x68);
    lVar15 = *(long *)(this + 0x80);
    pvVar9 = *(void **)(this + 0x78);
    lVar18 = (long)*(int *)((long)plVar17 + 0x2c);
    if (*(int *)((long)plVar17 + 0x2c) != lVar15) {
LAB_002048ec:
      lVar15 = lVar18;
      free(pvVar9);
      pvVar9 = (void *)0x0;
      if ((0 < lVar15) && (pvVar9 = malloc(lVar15 << 2), pvVar9 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
        Eigen::internal::throw_std_bad_alloc();
      }
      *(void **)(this + 0x78) = pvVar9;
      plVar17 = *(long **)(this + 0x68);
      *(long *)(this + 0x80) = lVar15;
    }
  }
  if ((0 < lVar15) && (lVar15 << 2 != 0)) {
    memset(pvVar9,0,lVar15 << 2);
  }
  lVar15 = (long)(int)plVar17[5];
  pvVar9 = *(void **)(this + 0x88);
  lVar18 = *(long *)(this + 0x90);
  if (lVar15 != *(long *)(this + 0x90)) {
    free(pvVar9);
    pvVar9 = (void *)0x0;
    if ((0 < lVar15) && (pvVar9 = malloc(lVar15 << 2), pvVar9 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
      Eigen::internal::throw_std_bad_alloc();
    }
    *(void **)(this + 0x88) = pvVar9;
    plVar17 = *(long **)(this + 0x68);
    *(long *)(this + 0x90) = lVar15;
    lVar18 = lVar15;
  }
  if ((0 < lVar18) && (lVar18 << 2 != 0)) {
    memset(pvVar9,0,lVar18 << 2);
  }
  lVar18 = plVar17[0x1a];
  if (plVar17[0x1b] - lVar18 >> 5 != (long)(int)plVar17[6]) {
    prVar11 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0020567c to 0020567f has its CatchHandler @ 002056f4 */
    std::runtime_error::runtime_error
              (prVar11,"seq size does not match q_nums, Please check the config");
    goto LAB_002048b0;
  }
  if (0 < (int)plVar17[6]) {
    lVar15 = 0;
    while( true ) {
      puVar10 = (undefined4 *)
                std::__detail::
                _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              *)(this + 0x98),(string *)(lVar18 + lVar15 * 0x20));
      plVar17 = *(long **)(this + 0x68);
      *puVar10 = (int)lVar15;
      lVar15 = lVar15 + 1;
      if ((int)plVar17[6] <= (int)lVar15) break;
      lVar18 = plVar17[0x1a];
    }
  }
  if ((long)(int)plVar17[5] != plVar17[0x1e] - plVar17[0x1d] >> 5) {
    prVar11 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00205250 to 00205253 has its CatchHandler @ 00205258 */
    std::runtime_error::runtime_error
              (prVar11,"action_seq size does not match action_nums, Please check the config");
    goto LAB_002048b0;
  }
  lVar18 = *(long *)(this + 0x68);
  if (0 < *(int *)(lVar18 + 0x28)) {
    lVar15 = 0;
    do {
      puVar10 = (undefined4 *)
                std::__detail::
                _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              *)(this + 0xd0),(string *)(*(long *)(lVar18 + 0xe8) + lVar15 * 0x20));
      lVar18 = *(long *)(this + 0x68);
      *puVar10 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 < *(int *)(lVar18 + 0x28));
  }
  lVar15 = *(long *)(lVar18 + 0xe8);
  local_4e8 = (char *)((ulong)local_4e8 & 0xffffffff00000000);
  if (*(long *)(lVar18 + 0xf0) != lVar15) {
    uVar16 = 0;
    do {
      std::__cxx11::string::string((string *)&local_170,(string *)(lVar15 + uVar16 * 0x20));
                    /* try { // try from 0020403c to 00204053 has its CatchHandler @ 00205228 */
      puVar10 = (undefined4 *)
                std::__detail::
                _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              *)(this + 0x98),(string *)&local_170);
      uVar1 = *puVar10;
      puVar10 = (undefined4 *)
                std::__detail::
                _Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                ::operator[]((_Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                              *)(this + 0x108),(int *)&local_4e8);
      *puVar10 = uVar1;
      if (local_170 != local_160) {
        operator_delete(local_170,local_160[0] + 1);
      }
      lVar18 = *(long *)(this + 0x68);
      lVar15 = *(long *)(lVar18 + 0xe8);
      iVar5 = (int)local_4e8 + 1;
      local_4e8 = (char *)CONCAT44(local_4e8._4_4_,iVar5);
      uVar16 = (ulong)iVar5;
    } while (uVar16 < (ulong)(*(long *)(lVar18 + 0xf0) - lVar15 >> 5));
  }
  iVar5 = FUN_001ff284(*(undefined8 *)(lVar18 + 0x38),*(undefined8 *)(lVar18 + 0x40),&DAT_00252900);
  if (iVar5 == 0) {
    this_00 = operator_new(0x30);
                    /* try { // try from 002040b8 to 002040bb has its CatchHandler @ 00205270 */
    predictor::OnnxPredictor::OnnxPredictor(this_00);
    plVar17 = *(long **)(this + 0x680);
    *(OnnxPredictor **)(this + 0x680) = this_00;
    if (plVar17 == (long *)0x0) goto LAB_002040dc;
LAB_002040c8:
    (**(code **)(*plVar17 + 8))();
    this_00 = *(OnnxPredictor **)(this + 0x680);
    if (this_00 != (OnnxPredictor *)0x0) {
LAB_002040dc:
      if (*(code **)(*(long *)this_00 + 0x38) == (code *)PTR_SetDevice_0028aa20) {
        std::__cxx11::string::_M_assign
                  ((string *)(this_00 + 8),(string *)(*(long *)(this + 0x68) + 0x78));
      }
      else {
        (**(code **)(*(long *)this_00 + 0x38))(this_00);
      }
      if (*(long *)(*(long *)(this + 0x68) + 0x60) != 0) {
        ::mc::ctx::ParamContext::GetParamFileByRelativePath
                  (*(string **)(*(long *)(this + 0x58) + 8));
                    /* try { // try from 00204138 to 002041c7 has its CatchHandler @ 002055f8 */
        cVar4 = (**(code **)(**(long **)(this + 0x680) + 0x10))
                          (*(long **)(this + 0x680),asStack_3f0);
        if (cVar4 == '\0') {
          aimrte::core::details::g_thread_ctx::__tls_init();
          uVar13 = tpidr_el0;
          auVar20 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar13);
          lVar18 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
          if ((lVar18 == 0) || (*(int *)(lVar18 + 8) == 0)) {
            local_500 = &PTR_s__builds_software_qiyuan_modules__0028d3c8;
            local_4e8 = "Failed to load model \'{}\'";
            local_4e0 = 0x19;
                    /* try { // try from 00204dc4 to 00204dc7 has its CatchHandler @ 002055f8 */
            aimrte::core::DefaultLogImpl<std::__cxx11::string_const&>
                      (4,(source_location *)&local_500,(basic_format_string *)&local_4e8,asStack_3f0
                      );
          }
          else {
            auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d3c8);
            FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
            uVar6 = FUN_00203320();
            if (uVar6 < 5) {
              local_4e8 = "Failed to load model \'{}\'";
              local_4e0 = 0x19;
              aimrte::core::Context::Log<std::__cxx11::string_const&>
                        (auVar20._0_8_,4,auVar20._8_8_,&local_4e8,asStack_3f0);
            }
          }
          prVar11 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 002041e8 to 002041eb has its CatchHandler @ 00205654 */
          FUN_001ffa00((string *)&local_3b0,"Failed to load model \'");
                    /* try { // try from 002041fc to 002041ff has its CatchHandler @ 0020564c */
          std::operator+((string *)&local_3b0,asStack_3f0);
                    /* try { // try from 00204214 to 00204217 has its CatchHandler @ 00205644 */
          std::operator+((string *)&local_370,"\'");
                    /* try { // try from 00204220 to 00204223 has its CatchHandler @ 00205610 */
          std::runtime_error::runtime_error(prVar11,(string *)&local_170);
          std::__cxx11::string::_M_dispose((string *)&local_170);
          std::__cxx11::string::_M_dispose((string *)&local_370);
          std::__cxx11::string::_M_dispose((string *)&local_3b0);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00204250 to 00204253 has its CatchHandler @ 002055f8 */
          __cxa_throw(prVar11,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
        }
        std::__cxx11::string::_M_dispose(asStack_3f0);
      }
      ::mc::ctx::ParamContext::GetUrdfFilePath_abi_cxx11_();
                    /* try { // try from 002049c0 to 002049c3 has its CatchHandler @ 002055cc */
      std::operator+((string *)&local_170,"/q1.urdf");
      std::__cxx11::string::_M_dispose((string *)&local_170);
      local_170 = local_160;
                    /* try { // try from 002049e4 to 002049e7 has its CatchHandler @ 002053dc */
      FUN_001ff924((string *)&local_170,local_370,local_370 + local_368);
                    /* try { // try from 002049f0 to 002049f3 has its CatchHandler @ 002055a4 */
      std::filesystem::__cxx11::path::_List::_List((_List *)&local_150);
                    /* try { // try from 002049f8 to 002049fb has its CatchHandler @ 002055ac */
      std::filesystem::__cxx11::path::_M_split_cmpts();
                    /* try { // try from 00204a00 to 00204a03 has its CatchHandler @ 002055c4 */
      cVar4 = std::filesystem::status((path *)&local_170);
      if ((byte)(cVar4 + 1U) < 2) {
        if (local_150 == (_Impl *)0x0) {
          std::__cxx11::string::_M_dispose((string *)&local_170);
        }
        else {
          std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)&local_150,local_150);
          std::__cxx11::string::_M_dispose((string *)&local_170);
        }
                    /* try { // try from 00204a2c to 00204b23 has its CatchHandler @ 002053dc */
        aimrte::core::details::g_thread_ctx::__tls_init();
        uVar13 = tpidr_el0;
        auVar20 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0,uVar13);
        uVar1 = DAT_0028d3f0;
        puVar3 = PTR_s_virtual_void_aima_mc_runner_r_0028d3e8;
        puVar2 = PTR_s__builds_software_qiyuan_modules__0028d3e0;
        lVar18 = *(long *)(auVar20._8_8_ + auVar20._0_8_ + 8);
        if ((lVar18 == 0) || (*(int *)(lVar18 + 8) == 0)) {
          local_3b0 = local_370;
          alStack_3a8[0] = local_368;
                    /* try { // try from 00204cb4 to 00204cb7 has its CatchHandler @ 002053dc */
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_170,"Can not find urdf file: {}",0x1a,0xd,&local_3b0);
                    /* try { // try from 00204cd8 to 00204cdb has its CatchHandler @ 00205660 */
          FUN_00203200(PTR_kSimpleLogger_0028a4e0,3,uVar1,puVar2,puVar3,local_170,local_168);
          if (local_170 != local_160) {
            operator_delete(local_170,local_160[0] + 1);
          }
        }
        else {
          auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d3e0);
          FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
          uVar6 = FUN_00203320();
          if (uVar6 < 4) {
            local_4e8 = "Can not find urdf file: {}";
            local_4e0 = 0x1a;
                    /* try { // try from 00205014 to 00205017 has its CatchHandler @ 002053dc */
            aimrte::core::Context::Log<std::__cxx11::string&>
                      (auVar20._0_8_,3,auVar20._8_8_,&local_4e8,(string *)&local_370);
          }
        }
      }
      else {
        if (local_150 == (_Impl *)0x0) {
          std::__cxx11::string::_M_dispose((string *)&local_170);
        }
        else {
          std::filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)&local_150,local_150);
          std::__cxx11::string::_M_dispose((string *)&local_170);
        }
        this_01 = operator_new(8);
                    /* try { // try from 00204b2c to 00204b2f has its CatchHandler @ 002056f8 */
        common::fkpino::FkPino::FkPino(this_01,(string *)&local_370);
        this_02 = *(FkPino **)(this + 0x688);
        *(FkPino **)(this + 0x688) = this_01;
        if (this_02 != (FkPino *)0x0) {
          common::fkpino::FkPino::~FkPino(this_02);
          operator_delete(this_02,8);
          if (*(long *)(this + 0x688) == 0) {
            prVar11 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 002056bc to 002056bf has its CatchHandler @ 00205764 */
            std::runtime_error::runtime_error
                      (prVar11,"Can not create fk_pino, Please check the config");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002056d4 to 002056d7 has its CatchHandler @ 002053dc */
            __cxa_throw(prVar11,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
          }
        }
                    /* try { // try from 00204b64 to 00204b67 has its CatchHandler @ 002053dc */
        common::fkpino::FkPino::qComponentNames_abi_cxx11_();
        local_528 = (void *)0x0;
        local_520 = 0;
        if (lStack_510 != local_518) {
          lVar18 = lStack_510 - local_518 >> 5;
          if (0 < lStack_510 - local_518) {
            pvVar9 = calloc(lVar18 << 3,1);
            if (pvVar9 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002056a4 to 002056a7 has its CatchHandler @ 0020570c */
              Eigen::internal::throw_std_bad_alloc();
            }
            local_528 = pvVar9;
          }
          local_520 = lVar18;
        }
                    /* try { // try from 00204b98 to 00204b9b has its CatchHandler @ 002056ec */
        common::fkpino::FkPino::linkNames_abi_cxx11_();
                    /* try { // try from 00204bac to 00204baf has its CatchHandler @ 00205684 */
        common::fkpino::FkPino::forwardLinks(*(Matrix **)(this + 0x688));
        if (lStack_4f8 - (long)local_500 >> 5 != local_4e0 - (long)local_4e8 >> 7) {
          prVar11 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00205728 to 0020572b has its CatchHandler @ 0020574c */
          std::runtime_error::runtime_error(prVar11,"link_names.size() != poses.size()");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00205740 to 00205743 has its CatchHandler @ 00205744 */
          __cxa_throw(prVar11,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
        }
        if (local_4e8 != (char *)0x0) {
          operator_delete(local_4e8,local_4d8 - (long)local_4e8);
        }
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_500);
        free(local_528);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_518);
      }
      ::mc::ctx::RunnerDataBoard::Init<aima::mc::runner::data::SystemStateDB>
                (*(RunnerDataBoard **)(*(long *)(this + 0x58) + 0x18),
                 (SystemStateDB *)(this + 0x140));
      ::mc::ctx::RunnerDataBoard::Init<aima::mc::runner::data::OutputDB>
                (*(RunnerDataBoard **)(*(long *)(this + 0x58) + 0x18),(OutputDB *)(this + 0x488));
      if (*(char *)(*(long *)(this + 0x68) + 0x20) != '\0') {
        ::mc::ctx::RunnerDataBoard::Init<aima::mc::runner::data::RLDebugDB>
                  (*(RunnerDataBoard **)(*(long *)(this + 0x58) + 0x18),(RLDebugDB *)(this + 0x648))
        ;
      }
      std::__cxx11::string::_M_dispose((string *)&local_370);
      if (local_68 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                         local_68 - *(long *)PTR___stack_chk_guard_0028a118);
      }
      return;
    }
    lVar15 = tpidr_el0;
  }
  else {
    aimrte::core::details::g_thread_ctx::__tls_init();
    lVar15 = tpidr_el0;
    lVar12 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
    uVar1 = DAT_0028d3a8;
    puVar3 = PTR_s_static_std_unique_ptr<aima_mc:_0028d3a0;
    puVar2 = PTR_s__builds_software_qiyuan_modules__0028d398;
    lVar12 = *(long *)(lVar15 + lVar12 + 8);
    if ((lVar12 == 0) || (*(int *)(lVar12 + 8) == 0)) {
      local_370 = *(undefined1 **)(lVar18 + 0x38);
      local_368 = *(long *)(lVar18 + 0x40);
      fmt::v8::vformat_abi_cxx11_
                ((string *)&local_170,"Unknown predictor type: {}",0x1a,0xd,&local_370);
                    /* try { // try from 00204974 to 00204977 has its CatchHandler @ 002055c8 */
      FUN_00203200(PTR_kSimpleLogger_0028a4e0,4,uVar1,puVar2,puVar3,local_170,local_168);
      std::__cxx11::string::_M_dispose((string *)&local_170);
      plVar17 = *(long **)(this + 0x680);
      *(undefined8 *)(this + 0x680) = 0;
    }
    else {
      auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d398);
      FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
      uVar6 = FUN_00203320();
      if (uVar6 < 5) {
        local_4e8 = "Unknown predictor type: {}";
        local_4e0 = 0x1a;
        aimrte::core::Context::Log<std::__cxx11::string_const&>
                  (auVar20._0_8_,4,auVar20._8_8_,&local_4e8,lVar18 + 0x38);
      }
      plVar17 = *(long **)(this + 0x680);
      *(undefined8 *)(this + 0x680) = 0;
    }
    if (plVar17 != (long *)0x0) goto LAB_002040c8;
  }
  aimrte::core::details::g_thread_ctx::__tls_init();
  lVar18 = (*(code *)PTR_0028ccf0)(&PTR_0028ccf0);
  lVar18 = *(long *)(lVar15 + lVar18 + 8);
  if ((lVar18 == 0) || (*(int *)(lVar18 + 8) == 0)) {
    local_500 = &PTR_s__builds_software_qiyuan_modules__0028d3b0;
    local_4e8 = "Failed to CreatePredictor: type = {}, path = {}";
    local_4e0 = 0x2f;
    aimrte::core::DefaultLogImpl<std::__cxx11::string&,std::__cxx11::string&>
              (4,(source_location *)&local_500,(basic_format_string *)&local_4e8,
               (string *)(*(long *)(this + 0x68) + 0x38),(string *)(*(long *)(this + 0x68) + 0x58));
  }
  else {
    auVar20 = aimrte::ctx::log(&PTR_s__builds_software_qiyuan_modules__0028d3b0);
    FUN_002030e0(*(undefined8 *)(auVar20._0_8_ + 0x18));
    uVar6 = FUN_00203320();
    if (uVar6 < 5) {
      local_4e8 = "Failed to CreatePredictor: type = {}, path = {}";
      local_4e0 = 0x2f;
      aimrte::core::Context::Log<std::__cxx11::string&,std::__cxx11::string&>
                (auVar20._0_8_,4,auVar20._8_8_,&local_4e8,*(long *)(this + 0x68) + 0x38,
                 *(long *)(this + 0x68) + 0x58);
    }
  }
  prVar11 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 002048ac to 002048af has its CatchHandler @ 002055a0 */
  std::runtime_error::runtime_error(prVar11,"Can not create predictor, Please check the config");
LAB_002048b0:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(prVar11,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
}


