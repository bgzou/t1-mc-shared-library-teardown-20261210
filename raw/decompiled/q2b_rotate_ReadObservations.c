// libmc_runner_rl_quad_to_bi_rotate.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ReadObservations @ 00199890  size=2724 ==== */

/* aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::ReadObservations() */

void __thiscall
aima::mc::runner::rl::QD1_Quad2Bi_Rotate_RLController::ReadObservations
          (QD1_Quad2Bi_Rotate_RLController *this)

{
  pthread_rwlock_t *ppVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined7 uVar11;
  undefined7 uVar12;
  undefined7 uVar13;
  undefined7 uVar14;
  undefined *puVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  float *pfVar20;
  undefined8 uVar21;
  runtime_error *prVar22;
  Quaternion *pQVar23;
  double *pdVar24;
  long lVar25;
  ulong uVar26;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var27;
  long lVar28;
  undefined8 *puVar29;
  long lVar30;
  string *psVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  double local_190;
  double dStack_188;
  long local_180;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_178;
  float local_170;
  float local_16c;
  float local_168;
  undefined8 local_160;
  undefined4 local_158;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float local_120;
  void *local_110;
  double local_108;
  double local_100;
  undefined1 local_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined1 local_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 uStack_cd;
  undefined1 uStack_cc;
  undefined1 uStack_cb;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined1 local_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined1 uStack_c5;
  undefined1 uStack_c4;
  undefined1 uStack_c3;
  undefined1 uStack_c2;
  undefined1 uStack_c1;
  long local_a8;
  
  lVar17 = *(long *)(this + 0x14420);
  fVar38 = (float)*(ulong *)(this + 0x14478) * *(float *)(*(long *)(this + 0x68) + 0x24);
  local_a8 = *(long *)PTR___stack_chk_guard_0028e0a0;
  *(float *)(this + 0x14480) = fVar38;
  fVar37 = *(float *)(lVar17 + 0x78);
  fVar39 = *(float *)(lVar17 + 0x7c);
  fVar40 = *(float *)(lVar17 + 0x80);
  dVar32 = (double)(fVar38 - fVar37);
  dVar41 = dVar32 / (double)fVar39;
  if (dVar41 < 0.0) {
    dVar41 = 0.0;
  }
  else if (1.0 < dVar41) {
    dVar41 = 1.0;
  }
  *(double *)(this + 0x14468) = dVar41;
  dVar41 = (double)fVar39 * DAT_00253828;
  dVar32 = (dVar32 - dVar41) / (double)fVar40;
  if (dVar32 < 0.0) {
    dVar32 = 0.0;
  }
  else if (1.0 < dVar32) {
    dVar32 = 1.0;
  }
  *(double *)(this + 0x14470) = dVar32;
  if ((double)fVar37 + dVar41 + (double)fVar40 + *(double *)(lVar17 + 0x98) < (double)fVar38) {
    ::mc::ctx::RobotContext::Instance((RobotContext *)&local_180);
    if ((local_180 != 0) && (lVar17 = *(long *)(local_180 + 8), lVar17 != 0)) {
      do {
        iVar16 = pthread_rwlock_rdlock((pthread_rwlock_t *)(lVar17 + 0x78));
      } while (iVar16 == 0xb);
      if (iVar16 == 0x23) {
LAB_0019a290:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019a290 to 0019a293 has its CatchHandler @ 0019a33c */
        std::__throw_system_error(iVar16);
      }
                    /* try { // try from 0019a09c to 0019a09f has its CatchHandler @ 0019a324 */
      std::__cxx11::string::string((string *)&local_140,(string *)(lVar17 + 0x58));
      pthread_rwlock_unlock((pthread_rwlock_t *)(lVar17 + 0x78));
      psVar31 = *(string **)(*(long *)(this + 0x58) + 0x48);
      ppVar1 = (pthread_rwlock_t *)(psVar31 + 0x20);
      do {
        iVar16 = pthread_rwlock_rdlock(ppVar1);
      } while (iVar16 == 0xb);
      if (iVar16 == 0x23) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019a294 to 0019a297 has its CatchHandler @ 0019a344 */
        std::__throw_system_error(0x23);
      }
                    /* try { // try from 0019a0dc to 0019a0df has its CatchHandler @ 0019a2e4 */
      std::__cxx11::string::string((string *)&local_110,psVar31);
      pthread_rwlock_unlock(ppVar1);
      dVar32 = (double)CONCAT44(fStack_134,local_138);
      if ((dVar32 == local_108) &&
         ((dVar32 == 0.0 ||
          (iVar16 = memcmp((void *)CONCAT44(fStack_13c,local_140),local_110,(size_t)dVar32),
          iVar16 == 0)))) {
        std::__cxx11::string::_M_dispose((string *)&local_110);
        std::__cxx11::string::_M_dispose((string *)&local_140);
                    /* try { // try from 0019a238 to 0019a23b has its CatchHandler @ 0019a334 */
        FUN_00194460((string *)&local_110,"BIPED_LOCOMOTION_WBC");
        lVar17 = *(long *)(local_180 + 8);
        ppVar1 = (pthread_rwlock_t *)(lVar17 + 0x78);
        iVar16 = pthread_rwlock_wrlock(ppVar1);
        if (iVar16 == 0x23) goto LAB_0019a2ac;
                    /* try { // try from 0019a264 to 0019a267 has its CatchHandler @ 0019a30c */
        std::__cxx11::string::_M_assign((string *)(lVar17 + 0x58),(string *)&local_110);
        pthread_rwlock_unlock(ppVar1);
        std::__cxx11::string::_M_dispose((string *)&local_110);
      }
      else {
        std::__cxx11::string::_M_dispose((string *)&local_110);
        std::__cxx11::string::_M_dispose((string *)&local_140);
      }
    }
    if (local_178 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0019998c;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_178);
    lVar17 = *(long *)(this + 0x340);
    std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_180,(void *)(lVar17 + 0x10));
    p_Var27 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar17 + 0x18);
    lVar17 = *(long *)(lVar17 + 0x10);
    if (p_Var27 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0019a134;
LAB_001999ac:
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var27);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_180);
    if (lVar17 == 0) {
LAB_0019a140:
      prVar22 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0019a154 to 0019a157 has its CatchHandler @ 0019a390 */
      std::runtime_error::runtime_error(prVar22,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019a16c to 0019a16f has its CatchHandler @ 0019a37c */
      __cxa_throw(prVar22,PTR_typeinfo_0028ef98,PTR__runtime_error_0028e650);
    }
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var27);
  }
  else {
LAB_0019998c:
    lVar17 = *(long *)(this + 0x340);
    std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_180,(void *)(lVar17 + 0x10));
    p_Var27 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar17 + 0x18);
    lVar17 = *(long *)(lVar17 + 0x10);
    if (p_Var27 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_001999ac;
LAB_0019a134:
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_180);
    if (lVar17 == 0) goto LAB_0019a140;
  }
  lVar17 = *(long *)(this + 0x14420);
  iVar16 = *(int *)(lVar17 + 0x10);
  iVar4 = *(int *)(lVar17 + 0x14);
  iVar8 = *(int *)(lVar17 + 0x18);
  iVar9 = *(int *)(lVar17 + 0x1c);
  iVar10 = *(int *)(lVar17 + 0x20);
  iVar2 = *(int *)(lVar17 + 8);
  iVar5 = *(int *)(lVar17 + 0xc);
  iVar3 = *(int *)(lVar17 + 0x24);
  iVar6 = *(int *)(lVar17 + 0x28);
  lVar17 = *(long *)(this + 0x2d0);
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_180,(void *)(lVar17 + 0x10));
  pdVar24 = *(double **)(lVar17 + 0x10);
  p_Var27 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar17 + 0x18);
  if (p_Var27 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_180);
    if (pdVar24 == (double *)0x0) goto LAB_0019a34c;
    local_110 = (void *)*pdVar24;
    local_108 = pdVar24[1];
    uVar11 = *(undefined7 *)(pdVar24 + 6);
    uStack_d9 = *(undefined1 *)((long)pdVar24 + 0x37);
    uVar12 = *(undefined7 *)(pdVar24 + 7);
    uStack_d1 = *(undefined1 *)((long)pdVar24 + 0x3f);
    uVar13 = *(undefined7 *)(pdVar24 + 8);
    uStack_c9 = *(undefined1 *)((long)pdVar24 + 0x47);
    uVar14 = *(undefined7 *)(pdVar24 + 9);
    uStack_c1 = *(undefined1 *)((long)pdVar24 + 0x4f);
    local_100 = pdVar24[2];
    local_e0 = (undefined1)uVar11;
    uStack_df = (undefined1)((uint7)uVar11 >> 8);
    uStack_de = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_dd = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_dc = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_db = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_da = (undefined1)((uint7)uVar11 >> 0x30);
    uStack_d8 = (undefined1)uVar12;
    uStack_d7 = (undefined1)((uint7)uVar12 >> 8);
    uStack_d6 = (undefined1)((uint7)uVar12 >> 0x10);
    uStack_d5 = (undefined1)((uint7)uVar12 >> 0x18);
    uStack_d4 = (undefined1)((uint7)uVar12 >> 0x20);
    uStack_d3 = (undefined1)((uint7)uVar12 >> 0x28);
    uStack_d2 = (undefined1)((uint7)uVar12 >> 0x30);
    local_d0 = (undefined1)uVar13;
    uStack_cf = (undefined1)((uint7)uVar13 >> 8);
    uStack_ce = (undefined1)((uint7)uVar13 >> 0x10);
    uStack_cd = (undefined1)((uint7)uVar13 >> 0x18);
    uStack_cc = (undefined1)((uint7)uVar13 >> 0x20);
    uStack_cb = (undefined1)((uint7)uVar13 >> 0x28);
    uStack_ca = (undefined1)((uint7)uVar13 >> 0x30);
    local_c8 = (undefined1)uVar14;
    uStack_c7 = (undefined1)((uint7)uVar14 >> 8);
    uStack_c6 = (undefined1)((uint7)uVar14 >> 0x10);
    uStack_c5 = (undefined1)((uint7)uVar14 >> 0x18);
    uStack_c4 = (undefined1)((uint7)uVar14 >> 0x20);
    uStack_c3 = (undefined1)((uint7)uVar14 >> 0x28);
    uStack_c2 = (undefined1)((uint7)uVar14 >> 0x30);
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var27);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_180);
    if (pdVar24 == (double *)0x0) {
LAB_0019a34c:
      prVar22 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 0019a360 to 0019a363 has its CatchHandler @ 0019a3b8 */
      std::runtime_error::runtime_error(prVar22,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019a378 to 0019a37b has its CatchHandler @ 0019a3a4 */
      __cxa_throw(prVar22,PTR_typeinfo_0028ef98,PTR__runtime_error_0028e650);
    }
    local_110 = (void *)*pdVar24;
    local_108 = pdVar24[1];
    uVar11 = *(undefined7 *)(pdVar24 + 6);
    uStack_d9 = *(undefined1 *)((long)pdVar24 + 0x37);
    uVar12 = *(undefined7 *)(pdVar24 + 7);
    uStack_d1 = *(undefined1 *)((long)pdVar24 + 0x3f);
    uVar13 = *(undefined7 *)(pdVar24 + 8);
    uStack_c9 = *(undefined1 *)((long)pdVar24 + 0x47);
    uVar14 = *(undefined7 *)(pdVar24 + 9);
    uStack_c1 = *(undefined1 *)((long)pdVar24 + 0x4f);
    local_100 = pdVar24[2];
    local_e0 = (undefined1)uVar11;
    uStack_df = (undefined1)((uint7)uVar11 >> 8);
    uStack_de = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_dd = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_dc = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_db = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_da = (undefined1)((uint7)uVar11 >> 0x30);
    uStack_d8 = (undefined1)uVar12;
    uStack_d7 = (undefined1)((uint7)uVar12 >> 8);
    uStack_d6 = (undefined1)((uint7)uVar12 >> 0x10);
    uStack_d5 = (undefined1)((uint7)uVar12 >> 0x18);
    uStack_d4 = (undefined1)((uint7)uVar12 >> 0x20);
    uStack_d3 = (undefined1)((uint7)uVar12 >> 0x28);
    uStack_d2 = (undefined1)((uint7)uVar12 >> 0x30);
    local_d0 = (undefined1)uVar13;
    uStack_cf = (undefined1)((uint7)uVar13 >> 8);
    uStack_ce = (undefined1)((uint7)uVar13 >> 0x10);
    uStack_cd = (undefined1)((uint7)uVar13 >> 0x18);
    uStack_cc = (undefined1)((uint7)uVar13 >> 0x20);
    uStack_cb = (undefined1)((uint7)uVar13 >> 0x28);
    uStack_ca = (undefined1)((uint7)uVar13 >> 0x30);
    local_c8 = (undefined1)uVar14;
    uStack_c7 = (undefined1)((uint7)uVar14 >> 8);
    uStack_c6 = (undefined1)((uint7)uVar14 >> 0x10);
    uStack_c5 = (undefined1)((uint7)uVar14 >> 0x18);
    uStack_c4 = (undefined1)((uint7)uVar14 >> 0x20);
    uStack_c3 = (undefined1)((uint7)uVar14 >> 0x28);
    uStack_c2 = (undefined1)((uint7)uVar14 >> 0x30);
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var27);
  }
  pQVar23 = *(Quaternion **)(this + 0x14420);
  lVar25 = *(long *)(this + 0x68);
  lVar17 = *(long *)(this + 0x78) + (long)iVar2 * 4;
  *(float *)(*(long *)(this + 0x78) + (long)iVar2 * 4) =
       (float)(double)local_110 * *(float *)(pQVar23 + 0x38);
  *(float *)(lVar17 + 4) = *(float *)(pQVar23 + 0x38) * (float)local_108;
  *(float *)(lVar17 + 8) = *(float *)(pQVar23 + 0x38) * (float)local_100;
  _local_150 = CONCAT44((float)(double)CONCAT17(uStack_d1,
                                                CONCAT16(uStack_d2,
                                                         CONCAT15(uStack_d3,
                                                                  CONCAT14(uStack_d4,
                                                                           CONCAT13(uStack_d5,
                                                                                    CONCAT12(
                                                  uStack_d6,CONCAT11(uStack_d7,uStack_d8))))))),
                        (float)(double)CONCAT17(uStack_d9,
                                                CONCAT16(uStack_da,
                                                         CONCAT15(uStack_db,
                                                                  CONCAT14(uStack_dc,
                                                                           CONCAT13(uStack_dd,
                                                                                    CONCAT12(
                                                  uStack_de,CONCAT11(uStack_df,local_e0))))))));
  _local_148 = CONCAT44((float)(double)CONCAT17(uStack_c1,
                                                CONCAT16(uStack_c2,
                                                         CONCAT15(uStack_c3,
                                                                  CONCAT14(uStack_c4,
                                                                           CONCAT13(uStack_c5,
                                                                                    CONCAT12(
                                                  uStack_c6,CONCAT11(uStack_c7,local_c8))))))),
                        (float)(double)CONCAT17(uStack_c9,
                                                CONCAT16(uStack_ca,
                                                         CONCAT15(uStack_cb,
                                                                  CONCAT14(uStack_cc,
                                                                           CONCAT13(uStack_cd,
                                                                                    CONCAT12(
                                                  uStack_ce,CONCAT11(uStack_cf,local_d0))))))));
  RLControllerBase::PitchOffsetQuaternion
            ((RLControllerBase *)&local_150,pQVar23,*(float *)(lVar25 + 0xb0),
             *(float *)(lVar25 + 0xb4));
  fVar40 = local_138 + local_138;
  local_160 = 0;
  fVar43 = local_140 + local_140;
  fVar42 = fStack_13c + fStack_13c;
  local_158 = 0xbf800000;
  fVar39 = local_138 * fVar40;
  fStack_12c = fStack_13c * fVar40;
  lVar17 = *(long *)(this + 0x78) + (long)iVar5 * 4;
  fVar38 = fStack_13c * fVar42;
  fVar44 = local_140 * fVar42 - fStack_134 * fVar40;
  local_128 = local_140 * fVar40 + fStack_134 * fVar42;
  fStack_13c = local_140 * fVar42 + fStack_134 * fVar40;
  fVar37 = fVar43 * local_140;
  fStack_124 = fStack_12c - fStack_134 * fVar43;
  fStack_12c = fStack_12c + fStack_134 * fVar43;
  local_138 = local_140 * fVar40 - fStack_134 * fVar42;
  lVar25 = *(long *)(this + 0x14478);
  fStack_130 = 1.0 - (fVar39 + fVar43 * local_140);
  local_140 = 1.0 - (fVar38 + fVar39);
  local_120 = 1.0 - (fVar38 + fVar37);
  local_168 = local_128 * 0.0 + fStack_124 * 0.0 + local_120 * -1.0;
  local_170 = local_140 * 0.0 + fStack_13c * 0.0 + local_138 * -1.0;
  local_16c = fVar44 * 0.0 + fStack_130 * 0.0 + fStack_12c * -1.0;
  *(float *)(*(long *)(this + 0x78) + (long)iVar5 * 4) = local_170;
  *(float *)(lVar17 + 4) = local_16c;
  *(float *)(lVar17 + 8) = local_168;
  fStack_134 = fVar44;
  t1::TransformFallCheck::UpdateGravity
            ((TransformFallCheck *)(this + 0x14568),lVar25,(Matrix *)&local_170);
  dVar32 = (double)CalcYaw(this);
  sincos(dVar32 - *(double *)(this + 0x14540),&dStack_188,&local_190);
  lVar25 = *(long *)(this + 0x78);
  lVar17 = *(long *)(this + 0x68);
  iVar2 = *(int *)(lVar17 + 0x30);
  *(float *)(lVar25 + (long)iVar16 * 4) = (float)local_190;
  *(float *)(lVar25 + (long)iVar16 * 4 + 4) = (float)dStack_188;
  if (0 < iVar2) {
    lVar30 = 0;
    iVar16 = 0;
    puVar29 = *(undefined8 **)(lVar17 + 0xb8);
    lVar28 = *(long *)(lVar17 + 0xc0) - (long)puVar29 >> 5;
    do {
      if (lVar28 == lVar30) {
        iVar16 = std::__throw_out_of_range_fmt
                           ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                            ,lVar28,lVar28);
        goto LAB_0019a290;
      }
      lVar18 = FUN_00193c60(*puVar29,puVar29[1],&DAT_0024d1c8,0,4);
      if (lVar18 == -1) {
        iVar5 = iVar4 + iVar16;
        iVar16 = iVar16 + 1;
        *(float *)(lVar25 + (long)iVar5 * 4) =
             (*(float *)(*(long *)(this + 0x950) + lVar30 * 4) -
             *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xc0) + lVar30 * 4)) *
             *(float *)(*(long *)(this + 0x14420) + 0x2c);
      }
      lVar30 = lVar30 + 1;
      puVar29 = puVar29 + 4;
    } while ((int)lVar30 < iVar2);
    lVar18 = *(long *)(this + 0x14420);
    lVar28 = *(long *)(this + 0x960);
    lVar30 = 0;
    do {
      fVar37 = *(float *)(lVar18 + 0x30);
      pdVar24 = *(double **)(this + lVar30 * 0x10 + 0x690);
      dVar32 = (1.0 - *pdVar24) * pdVar24[1] + *pdVar24 * (double)*(float *)(lVar28 + lVar30 * 4);
      pdVar24[1] = dVar32;
      *(float *)(lVar25 + (long)iVar8 * 4 + lVar30 * 4) = (float)((double)fVar37 * dVar32);
      lVar30 = lVar30 + 1;
    } while ((int)lVar30 < iVar2);
  }
  iVar16 = *(int *)(lVar17 + 0x28);
  if (0 < iVar16) {
    lVar30 = *(long *)(this + 0x88);
    lVar17 = 0;
    do {
      *(undefined4 *)(lVar25 + (long)iVar9 * 4 + lVar17 * 4) = *(undefined4 *)(lVar30 + lVar17 * 4);
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 < iVar16);
  }
  dVar41 = *(double *)(this + 0x14468);
  dVar32 = *(double *)(this + 0x14470);
  lVar30 = *(long *)(this + 0x14518);
  lVar17 = *(long *)(this + 0x14510);
  *(float *)(lVar25 + (long)iVar10 * 4) = (float)dVar41;
  *(float *)(lVar25 + (long)iVar3 * 4) = (float)dVar32;
  uVar26 = lVar30 - lVar17;
  local_180 = 0;
  if (uVar26 < 0x69) {
    std::vector<double,std::allocator<double>>::_M_fill_insert
              ((vector<double,std::allocator<double>> *)(this + 0x14510),lVar30,
               0xe - ((long)uVar26 >> 3),(RobotContext *)&local_180);
    dVar41 = *(double *)(this + 0x14468);
  }
  else if ((0x70 < uVar26) && (lVar17 = lVar17 + 0x70, lVar30 != lVar17)) {
    *(long *)(this + 0x14518) = lVar17;
  }
  dVar32 = (dVar41 - 0.15) / 0.85;
  if (dVar32 < 0.0) {
    dVar32 = 0.0;
  }
  else if (1.0 < dVar32) {
    dVar32 = 1.0;
  }
  lVar17 = *(long *)(this + 0x7e0);
  lVar30 = *(long *)(*(long *)(this + 0x14420) + 0x60);
  lVar25 = *(long *)(lVar17 + 0xc0);
  fVar38 = *(float *)(lVar30 + 4);
  fVar37 = *(float *)(lVar25 + 4);
  dVar41 = pow(dVar32,3.0);
  dVar33 = pow(dVar32,4.0);
  dVar34 = pow(dVar32,5.0);
  psVar31 = *(string **)(this + 0x14510);
  uVar26 = *(long *)(this + 0x14518) - (long)psVar31;
  dVar41 = (double)(fVar38 - fVar37) * ((dVar41 * 10.0 - dVar33 * 15.0) + dVar34 * 6.0);
  lVar28 = (long)uVar26 >> 3;
  if (8 < uVar26) {
    fVar37 = *(float *)(lVar25 + 0x10);
    fVar38 = *(float *)(lVar30 + 0x10);
    *(double *)(psVar31 + 8) = dVar41;
    dVar33 = pow(dVar32,3.0);
    dVar34 = pow(dVar32,4.0);
    dVar32 = pow(dVar32,5.0);
    dVar32 = (double)(fVar38 - fVar37) * ((dVar33 * 10.0 - dVar34 * 15.0) + dVar32 * 6.0);
    if (uVar26 < 0x21) {
      auVar45 = std::__throw_out_of_range_fmt
                          ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                           ,4,lVar28);
    }
    else {
      *(double *)(psVar31 + 0x20) = dVar32;
      dVar33 = (*(double *)(this + 0x14468) - 0.3) / 0.7;
      if (dVar33 < 0.0) {
        dVar33 = 0.0;
      }
      else if (1.0 < dVar33) {
        dVar33 = 1.0;
      }
      fVar37 = *(float *)(lVar25 + 8);
      fVar39 = *(float *)(lVar30 + 8);
      dVar34 = pow(dVar33,3.0);
      dVar35 = pow(dVar33,4.0);
      dVar36 = pow(dVar33,5.0);
      fVar38 = *(float *)(lVar25 + 0x14);
      fVar40 = *(float *)(lVar30 + 0x14);
      dVar36 = (double)(fVar39 - fVar37) * ((dVar34 * 10.0 - dVar35 * 15.0) + dVar36 * 6.0);
      *(double *)(psVar31 + 0x10) = dVar36;
      dVar34 = pow(dVar33,3.0);
      dVar35 = pow(dVar33,4.0);
      dVar33 = pow(dVar33,5.0);
      dVar33 = (double)(fVar40 - fVar38) * ((dVar34 * 10.0 - dVar35 * 15.0) + dVar33 * 6.0);
      if (uVar26 < 0x29) {
        uVar21 = std::__throw_out_of_range_fmt
                           ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                            ,5,lVar28);
        std::__cxx11::string::_M_dispose(psVar31);
                    /* catch() { ... } // from try @ 0019a2ac with catch @ 0019a2dc */
        if (local_178 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_178);
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar21);
      }
      pfVar7 = *(float **)(this + 0x78);
      lVar25 = *(long *)(this + 0x80);
      *(double *)(psVar31 + 0x28) = dVar33;
      pfVar7[iVar6] = (float)dVar41;
      pfVar7[(long)iVar6 + 1] = (float)dVar36;
      pfVar7[(long)iVar6 + 2] = (float)dVar32;
      pfVar7[(long)iVar6 + 3] = (float)dVar33;
      pfVar19 = pfVar7;
      if (0 < lVar25) {
        do {
          fVar39 = *(float *)(lVar17 + 4);
          fVar38 = *pfVar19;
          fVar37 = -fVar39;
          if ((-fVar39 <= fVar38) && (fVar37 = fVar39, fVar38 <= fVar39)) {
            fVar37 = fVar38;
          }
          pfVar20 = pfVar19 + 1;
          *pfVar19 = fVar37;
          pfVar19 = pfVar20;
        } while (pfVar20 != pfVar7 + lVar25);
      }
      puVar15 = PTR___stack_chk_guard_0028e0a0;
      *(long *)(this + 0x14478) = *(long *)(this + 0x14478) + 1;
      auVar45._8_8_ = 0;
      auVar45._0_8_ = puVar15;
      if (local_a8 == *(long *)puVar15) {
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(auVar45._0_8_,auVar45._8_8_);
  }
  iVar16 = std::__throw_out_of_range_fmt
                     ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",1,
                      lVar28);
LAB_0019a2ac:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019a2ac to 0019a2af has its CatchHandler @ 0019a2dc */
  std::__throw_system_error(iVar16);
}



/* ==== ReadObservations @ 001e2780  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::ReadObservations() */

void aima::mc::runner::rl::ACRLController::ReadObservations(void)

{
  return;
}



