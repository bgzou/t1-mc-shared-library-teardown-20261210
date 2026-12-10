// libmc_runner_rl_quad_to_bi_rotate.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== CalcYaw @ 00190b10  size=16 ==== */

void __thiscall
aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::CalcYaw
          (QD1_Quad2Bi_Rotate_RLController *this)

{
  (*(code *)PTR_CalcYaw_0028fc50)();
  return;
}



/* ==== CalcYaw @ 00196f90  size=612 ==== */

/* aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::CalcYaw() */

void __thiscall
aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::CalcYaw
          (QD1_Quad2Bi_Rotate_RLController *this)

{
  float fVar1;
  undefined7 uVar2;
  undefined7 uVar3;
  undefined7 uVar4;
  undefined7 uVar5;
  runtime_error *this_00;
  Quaternion *pQVar6;
  long lVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_01;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double local_150;
  double adStack_148 [2];
  _Sp_locker a_Stack_138 [8];
  undefined8 local_130;
  undefined4 local_128;
  float local_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  undefined1 local_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 uStack_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  undefined1 local_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined1 uStack_9a;
  undefined1 uStack_99;
  undefined1 uStack_98;
  undefined1 uStack_97;
  undefined1 uStack_96;
  undefined1 uStack_95;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined1 uStack_91;
  long local_78;
  
  lVar7 = *(long *)(this + 0x2d0);
  local_78 = *(long *)PTR___stack_chk_guard_0028e0a0;
  std::_Sp_locker::_Sp_locker(a_Stack_138,(void *)(lVar7 + 0x10));
  this_01 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar7 + 0x18);
  lVar7 = *(long *)(lVar7 + 0x10);
  if (this_01 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker(a_Stack_138);
    if (lVar7 == 0) goto LAB_001971c4;
    uVar2 = *(undefined7 *)(lVar7 + 0x30);
    uStack_a9 = *(undefined1 *)(lVar7 + 0x37);
    uVar3 = *(undefined7 *)(lVar7 + 0x38);
    uStack_a1 = *(undefined1 *)(lVar7 + 0x3f);
    uVar4 = *(undefined7 *)(lVar7 + 0x40);
    uStack_99 = *(undefined1 *)(lVar7 + 0x47);
    uVar5 = *(undefined7 *)(lVar7 + 0x48);
    uStack_91 = *(undefined1 *)(lVar7 + 0x4f);
    local_b0 = (undefined1)uVar2;
    uStack_af = (undefined1)((uint7)uVar2 >> 8);
    uStack_ae = (undefined1)((uint7)uVar2 >> 0x10);
    uStack_ad = (undefined1)((uint7)uVar2 >> 0x18);
    uStack_ac = (undefined1)((uint7)uVar2 >> 0x20);
    uStack_ab = (undefined1)((uint7)uVar2 >> 0x28);
    uStack_aa = (undefined1)((uint7)uVar2 >> 0x30);
    uStack_a8 = (undefined1)uVar3;
    uStack_a7 = (undefined1)((uint7)uVar3 >> 8);
    uStack_a6 = (undefined1)((uint7)uVar3 >> 0x10);
    uStack_a5 = (undefined1)((uint7)uVar3 >> 0x18);
    uStack_a4 = (undefined1)((uint7)uVar3 >> 0x20);
    uStack_a3 = (undefined1)((uint7)uVar3 >> 0x28);
    uStack_a2 = (undefined1)((uint7)uVar3 >> 0x30);
    local_a0 = (undefined1)uVar4;
    uStack_9f = (undefined1)((uint7)uVar4 >> 8);
    uStack_9e = (undefined1)((uint7)uVar4 >> 0x10);
    uStack_9d = (undefined1)((uint7)uVar4 >> 0x18);
    uStack_9c = (undefined1)((uint7)uVar4 >> 0x20);
    uStack_9b = (undefined1)((uint7)uVar4 >> 0x28);
    uStack_9a = (undefined1)((uint7)uVar4 >> 0x30);
    uStack_98 = (undefined1)uVar5;
    uStack_97 = (undefined1)((uint7)uVar5 >> 8);
    uStack_96 = (undefined1)((uint7)uVar5 >> 0x10);
    uStack_95 = (undefined1)((uint7)uVar5 >> 0x18);
    uStack_94 = (undefined1)((uint7)uVar5 >> 0x20);
    uStack_93 = (undefined1)((uint7)uVar5 >> 0x28);
    uStack_92 = (undefined1)((uint7)uVar5 >> 0x30);
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this_01);
    std::_Sp_locker::~_Sp_locker(a_Stack_138);
    if (lVar7 == 0) {
LAB_001971c4:
      this_00 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001971d8 to 001971db has its CatchHandler @ 001971f4 */
      std::runtime_error::runtime_error(this_00,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001971f0 to 001971f3 has its CatchHandler @ 00197214 */
      __cxa_throw(this_00,PTR_typeinfo_0028ef98,PTR__runtime_error_0028e650);
    }
    uVar2 = *(undefined7 *)(lVar7 + 0x30);
    uStack_a9 = *(undefined1 *)(lVar7 + 0x37);
    uVar3 = *(undefined7 *)(lVar7 + 0x38);
    uStack_a1 = *(undefined1 *)(lVar7 + 0x3f);
    uVar4 = *(undefined7 *)(lVar7 + 0x40);
    uStack_99 = *(undefined1 *)(lVar7 + 0x47);
    uVar5 = *(undefined7 *)(lVar7 + 0x48);
    uStack_91 = *(undefined1 *)(lVar7 + 0x4f);
    local_b0 = (undefined1)uVar2;
    uStack_af = (undefined1)((uint7)uVar2 >> 8);
    uStack_ae = (undefined1)((uint7)uVar2 >> 0x10);
    uStack_ad = (undefined1)((uint7)uVar2 >> 0x18);
    uStack_ac = (undefined1)((uint7)uVar2 >> 0x20);
    uStack_ab = (undefined1)((uint7)uVar2 >> 0x28);
    uStack_aa = (undefined1)((uint7)uVar2 >> 0x30);
    uStack_a8 = (undefined1)uVar3;
    uStack_a7 = (undefined1)((uint7)uVar3 >> 8);
    uStack_a6 = (undefined1)((uint7)uVar3 >> 0x10);
    uStack_a5 = (undefined1)((uint7)uVar3 >> 0x18);
    uStack_a4 = (undefined1)((uint7)uVar3 >> 0x20);
    uStack_a3 = (undefined1)((uint7)uVar3 >> 0x28);
    uStack_a2 = (undefined1)((uint7)uVar3 >> 0x30);
    local_a0 = (undefined1)uVar4;
    uStack_9f = (undefined1)((uint7)uVar4 >> 8);
    uStack_9e = (undefined1)((uint7)uVar4 >> 0x10);
    uStack_9d = (undefined1)((uint7)uVar4 >> 0x18);
    uStack_9c = (undefined1)((uint7)uVar4 >> 0x20);
    uStack_9b = (undefined1)((uint7)uVar4 >> 0x28);
    uStack_9a = (undefined1)((uint7)uVar4 >> 0x30);
    uStack_98 = (undefined1)uVar5;
    uStack_97 = (undefined1)((uint7)uVar5 >> 8);
    uStack_96 = (undefined1)((uint7)uVar5 >> 0x10);
    uStack_95 = (undefined1)((uint7)uVar5 >> 0x18);
    uStack_94 = (undefined1)((uint7)uVar5 >> 0x20);
    uStack_93 = (undefined1)((uint7)uVar5 >> 0x28);
    uStack_92 = (undefined1)((uint7)uVar5 >> 0x30);
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_01);
  }
  pQVar6 = *(Quaternion **)(this + 0x68);
  _local_120 = CONCAT44((float)(double)CONCAT17(uStack_a1,
                                                CONCAT16(uStack_a2,
                                                         CONCAT15(uStack_a3,
                                                                  CONCAT14(uStack_a4,
                                                                           CONCAT13(uStack_a5,
                                                                                    CONCAT12(
                                                  uStack_a6,CONCAT11(uStack_a7,uStack_a8))))))),
                        (float)(double)CONCAT17(uStack_a9,
                                                CONCAT16(uStack_aa,
                                                         CONCAT15(uStack_ab,
                                                                  CONCAT14(uStack_ac,
                                                                           CONCAT13(uStack_ad,
                                                                                    CONCAT12(
                                                  uStack_ae,CONCAT11(uStack_af,local_b0))))))));
  _local_118 = CONCAT44((float)(double)CONCAT17(uStack_91,
                                                CONCAT16(uStack_92,
                                                         CONCAT15(uStack_93,
                                                                  CONCAT14(uStack_94,
                                                                           CONCAT13(uStack_95,
                                                                                    CONCAT12(
                                                  uStack_96,CONCAT11(uStack_97,uStack_98))))))),
                        (float)(double)CONCAT17(uStack_99,
                                                CONCAT16(uStack_9a,
                                                         CONCAT15(uStack_9b,
                                                                  CONCAT14(uStack_9c,
                                                                           CONCAT13(uStack_9d,
                                                                                    CONCAT12(
                                                  uStack_9e,CONCAT11(uStack_9f,local_a0))))))));
  RLControllerBase::PitchOffsetQuaternion
            ((RLControllerBase *)&local_120,pQVar6,*(float *)(pQVar6 + 0xb0),
             *(float *)(pQVar6 + 0xb4));
  fVar8 = local_108 * fStack_104 + fStack_10c * local_110;
  fVar9 = atan2f(fVar8 + fVar8,1.0 - (local_108 * local_108 + fStack_10c * fStack_10c) * 2.0);
  fVar8 = local_110 * fStack_10c - local_108 * fStack_104;
  fVar8 = atan2f(1.0 - (local_108 * local_108 + local_110 * local_110) * 2.0,fVar8 + fVar8);
  sincos((double)fVar8 - DAT_00253830,adStack_148,&local_150);
  dVar10 = atan2(adStack_148[0],local_150);
  fVar14 = fStack_10c + fStack_10c;
  fVar11 = local_108 + local_108;
  fVar13 = local_110 + local_110;
  local_130 = 0;
  fVar12 = local_110 * fVar14;
  fVar15 = local_108 * fVar11;
  fVar16 = fVar12 + fVar11 * fStack_104;
  fVar8 = fVar13 * local_110;
  fVar1 = fVar13 * local_110;
  local_108 = local_110 * fVar11 - fVar14 * fStack_104;
  local_f8 = local_110 * fVar11 + fVar14 * fStack_104;
  fStack_f4 = fStack_10c * fVar11 - fVar13 * fStack_104;
  fStack_fc = fStack_10c * fVar11 + fVar13 * fStack_104;
  local_128 = 0xbf800000;
  local_110 = 1.0 - (fStack_10c * fVar14 + fVar15);
  local_100 = 1.0 - (fVar15 + fVar8);
  local_f0 = 1.0 - (fStack_10c * fVar14 + fVar1);
  if ((double)ABS(local_110 * 0.0 + fVar16 * 0.0 + local_108 * -1.0) <= DAT_00253838) {
    dVar10 = (double)fVar9;
  }
  if (local_78 - *(long *)PTR___stack_chk_guard_0028e0a0 != 0) {
    fStack_10c = fVar16;
    fStack_104 = fVar12 - fVar11 * fStack_104;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(dVar10,PTR___stack_chk_guard_0028e0a0,0,
                     local_78 - *(long *)PTR___stack_chk_guard_0028e0a0);
  }
  return;
}



