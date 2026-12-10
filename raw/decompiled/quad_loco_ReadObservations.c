// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ReadObservations @ 001a4f30  size=3648 ==== */

/* aima::mc::runner::rl::QD1_QUAD_WalkRLController::ReadObservations() */

void __thiscall
aima::mc::runner::rl::QD1_QUAD_WalkRLController::ReadObservations(QD1_QUAD_WalkRLController *this)

{
  long *plVar1;
  pthread_rwlock_t *__rwlock;
  CPG<float> *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined7 uVar8;
  undefined7 uVar9;
  undefined7 uVar10;
  undefined7 uVar11;
  Matrix *pMVar12;
  undefined8 uVar13;
  undefined *puVar14;
  QD1_QUAD_WalkRLController QVar15;
  char cVar16;
  int iVar17;
  long lVar18;
  runtime_error *prVar19;
  Quaternion *pQVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  Matrix *pMVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined8 *puVar28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var29;
  void *pvVar30;
  QD1_QUAD_WalkRLController QVar31;
  string *psVar32;
  QD1_QUAD_WalkRLController *pQVar33;
  QD1_QUAD_WalkRLController QVar34;
  int iVar35;
  long lVar36;
  double *pdVar37;
  long lVar38;
  ulong uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  float fVar48;
  double dVar49;
  float fVar50;
  ACRLController *pAVar51;
  double dVar52;
  double dVar53;
  float fVar54;
  double dVar55;
  double dVar56;
  float fVar57;
  float fVar58;
  double local_200;
  double adStack_1f8 [2];
  assign_op aaStack_1e8 [8];
  double local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  double local_1c8;
  double dStack_1c0;
  double local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  float *local_1a0;
  Matrix *local_198;
  string *psStack_190;
  QD1_QUAD_WalkRLController *local_188;
  string *local_170;
  QD1_QUAD_WalkRLController *pQStack_168;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  void *local_140;
  double dStack_138;
  double local_130;
  float local_120;
  float fStack_11c;
  float local_118;
  float local_114;
  float fStack_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float local_100;
  double local_f0;
  double dStack_e8;
  double local_e0;
  undefined1 local_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined1 uStack_bd;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined1 uStack_b9;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  undefined1 uStack_b1;
  undefined1 local_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined1 uStack_ad;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  undefined1 local_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  long local_88;
  
  lVar27 = *(long *)(this + 0x340);
  local_88 = *(long *)PTR___stack_chk_guard_0028a118;
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_1a0,(void *)(lVar27 + 0x10));
  p_Var29 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar27 + 0x18);
  puVar28 = *(undefined8 **)(lVar27 + 0x10);
  if (p_Var29 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (puVar28 == (undefined8 *)0x0) goto LAB_001a5d90;
    uStack_1d0 = puVar28[1];
    local_1d8 = *puVar28;
    dStack_1c0 = (double)puVar28[3];
    local_1c8 = (double)puVar28[2];
    uStack_1b0 = puVar28[5];
    local_1b8 = (double)puVar28[4];
    local_1a8 = puVar28[6];
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var29);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (puVar28 == (undefined8 *)0x0) {
LAB_001a5d90:
      prVar19 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001a5da4 to 001a5da7 has its CatchHandler @ 001a5de8 */
      std::runtime_error::runtime_error(prVar19,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5dbc to 001a5dbf has its CatchHandler @ 001a5dd4 */
      __cxa_throw(prVar19,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
    }
    uStack_1d0 = puVar28[1];
    local_1d8 = *puVar28;
    dStack_1c0 = (double)puVar28[3];
    local_1c8 = (double)puVar28[2];
    uStack_1b0 = puVar28[5];
    local_1b8 = (double)puVar28[4];
    local_1a8 = puVar28[6];
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var29);
  }
  if (this[0x14910] != (QD1_QUAD_WalkRLController)0x0) {
    local_1c8 = 0.0;
    dStack_1c0 = 0.0;
    local_1b8 = 0.0;
    uStack_1b0 = 0;
    local_1a8 = 0;
  }
  lVar36 = *(long *)(this + 0x2d0);
  lVar27 = *(long *)(this + 0x14750);
  iVar4 = *(int *)(lVar27 + 0x10);
  iVar5 = *(int *)(lVar27 + 0x14);
  iVar6 = *(int *)(lVar27 + 0x18);
  iVar17 = *(int *)(lVar27 + 8);
  iVar35 = *(int *)(lVar27 + 0xc);
  iVar2 = *(int *)(lVar27 + 0x1c);
  iVar3 = *(int *)(lVar27 + 0x20);
  std::_Sp_locker::_Sp_locker((_Sp_locker *)&local_1a0,(void *)(lVar36 + 0x10));
  p_Var29 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar36 + 0x18);
  pdVar37 = *(double **)(lVar36 + 0x10);
  if (p_Var29 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (pdVar37 == (double *)0x0) goto LAB_001a5d0c;
    local_f0 = *pdVar37;
    dStack_e8 = pdVar37[1];
    uVar8 = *(undefined7 *)(pdVar37 + 6);
    uStack_b9 = *(undefined1 *)((long)pdVar37 + 0x37);
    uVar9 = *(undefined7 *)(pdVar37 + 7);
    uStack_b1 = *(undefined1 *)((long)pdVar37 + 0x3f);
    uVar10 = *(undefined7 *)(pdVar37 + 8);
    uStack_a9 = *(undefined1 *)((long)pdVar37 + 0x47);
    uVar11 = *(undefined7 *)(pdVar37 + 9);
    uStack_a1 = *(undefined1 *)((long)pdVar37 + 0x4f);
    local_e0 = pdVar37[2];
    local_c0 = (undefined1)uVar8;
    uStack_bf = (undefined1)((uint7)uVar8 >> 8);
    uStack_be = (undefined1)((uint7)uVar8 >> 0x10);
    uStack_bd = (undefined1)((uint7)uVar8 >> 0x18);
    uStack_bc = (undefined1)((uint7)uVar8 >> 0x20);
    uStack_bb = (undefined1)((uint7)uVar8 >> 0x28);
    uStack_ba = (undefined1)((uint7)uVar8 >> 0x30);
    uStack_b8 = (undefined1)uVar9;
    uStack_b7 = (undefined1)((uint7)uVar9 >> 8);
    uStack_b6 = (undefined1)((uint7)uVar9 >> 0x10);
    uStack_b5 = (undefined1)((uint7)uVar9 >> 0x18);
    uStack_b4 = (undefined1)((uint7)uVar9 >> 0x20);
    uStack_b3 = (undefined1)((uint7)uVar9 >> 0x28);
    uStack_b2 = (undefined1)((uint7)uVar9 >> 0x30);
    local_b0 = (undefined1)uVar10;
    uStack_af = (undefined1)((uint7)uVar10 >> 8);
    uStack_ae = (undefined1)((uint7)uVar10 >> 0x10);
    uStack_ad = (undefined1)((uint7)uVar10 >> 0x18);
    uStack_ac = (undefined1)((uint7)uVar10 >> 0x20);
    uStack_ab = (undefined1)((uint7)uVar10 >> 0x28);
    uStack_aa = (undefined1)((uint7)uVar10 >> 0x30);
    local_a8 = (undefined1)uVar11;
    uStack_a7 = (undefined1)((uint7)uVar11 >> 8);
    uStack_a6 = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_a5 = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_a4 = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_a3 = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_a2 = (undefined1)((uint7)uVar11 >> 0x30);
  }
  else {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(p_Var29);
    std::_Sp_locker::~_Sp_locker((_Sp_locker *)&local_1a0);
    if (pdVar37 == (double *)0x0) {
LAB_001a5d0c:
      prVar19 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001a5d20 to 001a5d23 has its CatchHandler @ 001a5d64 */
      std::runtime_error::runtime_error(prVar19,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5d38 to 001a5d3b has its CatchHandler @ 001a5d50 */
      __cxa_throw(prVar19,PTR_typeinfo_0028afa0,PTR__runtime_error_0028a6a0);
    }
    local_f0 = *pdVar37;
    dStack_e8 = pdVar37[1];
    uVar8 = *(undefined7 *)(pdVar37 + 6);
    uStack_b9 = *(undefined1 *)((long)pdVar37 + 0x37);
    uVar9 = *(undefined7 *)(pdVar37 + 7);
    uStack_b1 = *(undefined1 *)((long)pdVar37 + 0x3f);
    uVar10 = *(undefined7 *)(pdVar37 + 8);
    uStack_a9 = *(undefined1 *)((long)pdVar37 + 0x47);
    uVar11 = *(undefined7 *)(pdVar37 + 9);
    uStack_a1 = *(undefined1 *)((long)pdVar37 + 0x4f);
    local_e0 = pdVar37[2];
    local_c0 = (undefined1)uVar8;
    uStack_bf = (undefined1)((uint7)uVar8 >> 8);
    uStack_be = (undefined1)((uint7)uVar8 >> 0x10);
    uStack_bd = (undefined1)((uint7)uVar8 >> 0x18);
    uStack_bc = (undefined1)((uint7)uVar8 >> 0x20);
    uStack_bb = (undefined1)((uint7)uVar8 >> 0x28);
    uStack_ba = (undefined1)((uint7)uVar8 >> 0x30);
    uStack_b8 = (undefined1)uVar9;
    uStack_b7 = (undefined1)((uint7)uVar9 >> 8);
    uStack_b6 = (undefined1)((uint7)uVar9 >> 0x10);
    uStack_b5 = (undefined1)((uint7)uVar9 >> 0x18);
    uStack_b4 = (undefined1)((uint7)uVar9 >> 0x20);
    uStack_b3 = (undefined1)((uint7)uVar9 >> 0x28);
    uStack_b2 = (undefined1)((uint7)uVar9 >> 0x30);
    local_b0 = (undefined1)uVar10;
    uStack_af = (undefined1)((uint7)uVar10 >> 8);
    uStack_ae = (undefined1)((uint7)uVar10 >> 0x10);
    uStack_ad = (undefined1)((uint7)uVar10 >> 0x18);
    uStack_ac = (undefined1)((uint7)uVar10 >> 0x20);
    uStack_ab = (undefined1)((uint7)uVar10 >> 0x28);
    uStack_aa = (undefined1)((uint7)uVar10 >> 0x30);
    local_a8 = (undefined1)uVar11;
    uStack_a7 = (undefined1)((uint7)uVar11 >> 8);
    uStack_a6 = (undefined1)((uint7)uVar11 >> 0x10);
    uStack_a5 = (undefined1)((uint7)uVar11 >> 0x18);
    uStack_a4 = (undefined1)((uint7)uVar11 >> 0x20);
    uStack_a3 = (undefined1)((uint7)uVar11 >> 0x28);
    uStack_a2 = (undefined1)((uint7)uVar11 >> 0x30);
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var29);
  }
  pQVar20 = *(Quaternion **)(this + 0x14750);
  lVar36 = *(long *)(this + 0x68);
  lVar27 = *(long *)(this + 0x78) + (long)iVar17 * 4;
  *(float *)(*(long *)(this + 0x78) + (long)iVar17 * 4) =
       (float)local_f0 * *(float *)(pQVar20 + 0x30);
  *(float *)(lVar27 + 4) = *(float *)(pQVar20 + 0x30) * (float)dStack_e8;
  *(float *)(lVar27 + 8) = *(float *)(pQVar20 + 0x30) * (float)local_e0;
  _local_150 = CONCAT44((float)(double)CONCAT17(uStack_b1,
                                                CONCAT16(uStack_b2,
                                                         CONCAT15(uStack_b3,
                                                                  CONCAT14(uStack_b4,
                                                                           CONCAT13(uStack_b5,
                                                                                    CONCAT12(
                                                  uStack_b6,CONCAT11(uStack_b7,uStack_b8))))))),
                        (float)(double)CONCAT17(uStack_b9,
                                                CONCAT16(uStack_ba,
                                                         CONCAT15(uStack_bb,
                                                                  CONCAT14(uStack_bc,
                                                                           CONCAT13(uStack_bd,
                                                                                    CONCAT12(
                                                  uStack_be,CONCAT11(uStack_bf,local_c0))))))));
  _local_148 = CONCAT44((float)(double)CONCAT17(uStack_a1,
                                                CONCAT16(uStack_a2,
                                                         CONCAT15(uStack_a3,
                                                                  CONCAT14(uStack_a4,
                                                                           CONCAT13(uStack_a5,
                                                                                    CONCAT12(
                                                  uStack_a6,CONCAT11(uStack_a7,local_a8))))))),
                        (float)(double)CONCAT17(uStack_a9,
                                                CONCAT16(uStack_aa,
                                                         CONCAT15(uStack_ab,
                                                                  CONCAT14(uStack_ac,
                                                                           CONCAT13(uStack_ad,
                                                                                    CONCAT12(
                                                  uStack_ae,CONCAT11(uStack_af,local_b0))))))));
  RLControllerBase::PitchOffsetQuaternion
            ((RLControllerBase *)&local_150,pQVar20,*(float *)(lVar36 + 0xb0),
             *(float *)(lVar36 + 0xb4));
  fVar48 = local_118 + local_118;
  local_140 = (void *)0x0;
  fVar57 = fStack_11c + fStack_11c;
  fVar54 = local_120 + local_120;
  dStack_138 = (double)CONCAT44(dStack_138._4_4_,0xbf800000);
  fVar41 = local_118 * fVar48;
  fVar40 = fVar54 * local_120;
  fVar58 = local_120 * fVar57 + local_114 * fVar48;
  fVar50 = local_120 * fVar57 - local_114 * fVar48;
  local_108 = local_120 * fVar48 + local_114 * fVar57;
  fStack_104 = fStack_11c * fVar48 - local_114 * fVar54;
  local_118 = local_120 * fVar48 - local_114 * fVar57;
  fVar42 = fVar54 * local_120;
  local_10c = fStack_11c * fVar48 + local_114 * fVar54;
  local_120 = 1.0 - (fStack_11c * fVar57 + fVar41);
  fStack_110 = 1.0 - (fVar41 + fVar40);
  lVar27 = *(long *)(this + 0x78) + (long)iVar35 * 4;
  psVar32 = *(string **)(*(long *)(this + 0x58) + 0x48);
  local_100 = 1.0 - (fStack_11c * fVar57 + fVar42);
  __rwlock = (pthread_rwlock_t *)(psVar32 + 0x20);
  lVar36 = *(long *)(this + 0x14750);
  *(float *)(*(long *)(this + 0x78) + (long)iVar35 * 4) =
       local_120 * 0.0 + fVar58 * 0.0 + local_118 * -1.0;
  *(float *)(lVar27 + 4) = fVar50 * 0.0 + fStack_110 * 0.0 + local_10c * -1.0;
  *(float *)(lVar27 + 8) = local_108 * 0.0 + fStack_104 * 0.0 + local_100 * -1.0;
  local_1e0 = 0.0;
  fStack_11c = fVar58;
  local_114 = fVar50;
  do {
    iVar17 = pthread_rwlock_rdlock(__rwlock);
  } while (iVar17 == 0xb);
  if (iVar17 == 0x23) {
LAB_001a5d00:
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar17);
  }
                    /* try { // try from 001a520c to 001a520f has its CatchHandler @ 001a5dc0 */
  std::__cxx11::string::string((string *)&local_140,psVar32);
  pthread_rwlock_unlock(__rwlock);
  dVar55 = dStack_138;
  pvVar30 = local_140;
  lVar27 = *(long *)(lVar36 + 0x110);
  lVar36 = lVar36 + 0x108;
  if (lVar27 == 0) {
LAB_001a57d0:
    std::__cxx11::string::_M_dispose((string *)&local_140);
    dVar43 = local_1b8;
    dVar52 = dStack_1c0;
    dVar55 = local_1c8;
    cVar16 = ACRLController::ShouldApplyCommandScale
                       ((ACRLController *)this,(LocomotionSource *)&local_1d8);
    if (cVar16 == '\0') {
      lVar27 = *(long *)(this + 0x14750);
      if (0.0 < dVar55) {
        fVar40 = *(float *)(lVar27 + 0x54);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x58);
      }
      dVar45 = (double)*(float *)(lVar27 + 0x34);
      if (((double)*(float *)(lVar27 + 0x34) <= dVar55) &&
         (dVar45 = (double)*(float *)(lVar27 + 0x38), dVar55 <= (double)*(float *)(lVar27 + 0x38)))
      {
        dVar45 = dVar55;
      }
      local_140 = (void *)((double)fVar40 * dVar45);
      dStack_138 = (double)*(float *)(lVar27 + 0x3c);
      if (((double)*(float *)(lVar27 + 0x3c) <= dVar52) &&
         (dStack_138 = (double)*(float *)(lVar27 + 0x40),
         dVar52 <= (double)*(float *)(lVar27 + 0x40))) {
        dStack_138 = dVar52;
      }
      local_130 = (double)*(float *)(lVar27 + 0x44);
      if (((double)*(float *)(lVar27 + 0x44) <= dVar43) &&
         (local_130 = (double)*(float *)(lVar27 + 0x48), dVar43 <= (double)*(float *)(lVar27 + 0x48)
         )) {
        local_130 = dVar43;
      }
    }
    else {
      lVar27 = *(long *)(this + 0x14750);
      if (0.0 < dVar55) {
        fVar40 = *(float *)(lVar27 + 0x38);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x34);
      }
      local_140 = (void *)((double)fVar40 * ABS(dVar55));
      if (0.0 < dVar52) {
        fVar40 = *(float *)(lVar27 + 0x40);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x3c);
      }
      dStack_138 = (double)fVar40 * ABS(dVar52);
      if (0.0 < dVar43) {
        fVar40 = *(float *)(lVar27 + 0x48);
      }
      else {
        fVar40 = *(float *)(lVar27 + 0x44);
      }
      local_130 = (double)fVar40 * ABS(dVar43);
    }
    dVar47 = *(double *)(lVar27 + 0x130);
    dVar46 = *(double *)(lVar27 + 0x138);
    dVar45 = *(double *)(lVar27 + 0x140);
    dVar56 = *(double *)(lVar27 + 0x148);
    dVar53 = *(double *)(lVar27 + 0x150);
    dVar49 = *(double *)(lVar27 + 0x158);
    *(undefined8 *)(this + 0x14888) = *(undefined8 *)(this + 0x14848);
    *(undefined8 *)(this + 0x14880) = *(undefined8 *)(this + 0x14840);
    *(undefined8 *)(this + 0x14890) = *(undefined8 *)(this + 0x14850);
    local_188 = this + 0x14880;
    local_198 = (Matrix *)(this + 0x14840);
    *(undefined8 *)(this + 0x148e8) = *(undefined8 *)(this + 0x148a8);
    *(undefined8 *)(this + 0x148e0) = *(undefined8 *)(this + 0x148a0);
    *(undefined8 *)(this + 0x148f0) = *(undefined8 *)(this + 0x148b0);
    *(double *)(this + 0x14868) = dStack_138 - *(double *)(this + 0x14848);
    *(double *)(this + 0x14860) = (double)local_140 - *(double *)(this + 0x14840);
    dVar43 = *(double *)(this + 0x14860);
    dVar55 = local_130 - *(double *)(this + 0x14850);
    dVar52 = (double)*(float *)(*(long *)(this + 0x68) + 0x24);
    *(double *)(this + 0x14870) = dVar55;
    if (!NAN(dVar43)) {
      dVar43 = (double)(int)((uint)(dVar43 != 0.0 && dVar43 >= 0.0) - (uint)(dVar43 < 0.0));
    }
    dVar44 = *(double *)(this + 0x14868);
    *(double *)(this + 0x14840) = *(double *)(this + 0x14840) + dVar47 * dVar43 * dVar52;
    if (!NAN(dVar44)) {
      dVar44 = (double)(int)((uint)(dVar44 != 0.0 && dVar44 >= 0.0) - (uint)(dVar44 < 0.0));
    }
    *(double *)(this + 0x14848) = *(double *)(this + 0x14848) + dVar46 * dVar44 * dVar52;
    if (!NAN(dVar55)) {
      dVar55 = (double)(int)((uint)(dVar55 != 0.0 && dVar55 >= 0.0) - (uint)(dVar55 < 0.0));
    }
    *(double *)(this + 0x14850) = *(double *)(this + 0x14850) + dVar45 * dVar55 * dVar52;
    psStack_190 = (string *)&local_140;
    local_170 = (string *)&local_140;
    pQStack_168 = local_188;
    Eigen::internal::
    call_dense_assignment_loop<Eigen::Matrix<double,3,1,0,3,1>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>,Eigen::internal::assign_op<double,double>>
              (local_198,(CwiseBinaryOp *)&local_1a0,aaStack_1e8);
    *(double *)(this + 0x148c8) = dStack_138 - *(double *)(this + 0x148a8);
    *(double *)(this + 0x148c0) = (double)local_140 - *(double *)(this + 0x148a0);
    dVar43 = *(double *)(this + 0x148c0);
    dVar55 = local_130 - *(double *)(this + 0x148b0);
    dVar52 = (double)*(float *)(*(long *)(this + 0x68) + 0x24);
    *(double *)(this + 0x148d0) = dVar55;
    if (!NAN(dVar43)) {
      dVar43 = (double)(int)((uint)(dVar43 != 0.0 && dVar43 >= 0.0) - (uint)(dVar43 < 0.0));
    }
    dVar45 = *(double *)(this + 0x148c8);
    *(double *)(this + 0x148a0) = *(double *)(this + 0x148a0) + dVar56 * dVar43 * dVar52;
    if (!NAN(dVar45)) {
      dVar45 = (double)(int)((uint)(dVar45 != 0.0 && dVar45 >= 0.0) - (uint)(dVar45 < 0.0));
    }
    *(double *)(this + 0x148a8) = *(double *)(this + 0x148a8) + dVar53 * dVar45 * dVar52;
    if (!NAN(dVar55)) {
      dVar55 = (double)(int)((uint)(dVar55 != 0.0 && dVar55 >= 0.0) - (uint)(dVar55 < 0.0));
    }
    *(double *)(this + 0x148b0) = *(double *)(this + 0x148b0) + dVar49 * dVar55 * dVar52;
    local_198 = (Matrix *)(this + 0x148a0);
    psStack_190 = (string *)&local_140;
    local_188 = this + 0x148e0;
    local_170 = (string *)&local_140;
    pQStack_168 = this + 0x148e0;
    Eigen::internal::
    call_dense_assignment_loop<Eigen::Matrix<double,3,1,0,3,1>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_max_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>const,Eigen::CwiseBinaryOp<Eigen::internal::scalar_min_op<double,double,0>,Eigen::Matrix<double,3,1,0,3,1>const,Eigen::Matrix<double,3,1,0,3,1>const>const>,Eigen::internal::assign_op<double,double>>
              ((Matrix *)(this + 0x148a0),(CwiseBinaryOp *)&local_1a0,aaStack_1e8);
    local_1e0 = *(double *)(this + 0x14850);
    pAVar51 = *(ACRLController **)(this + 0x14840);
    dVar55 = *(double *)(this + 0x14848);
  }
  else {
    lVar26 = lVar36;
    do {
      while( true ) {
        dVar43 = *(double *)(lVar27 + 0x28);
        dVar52 = dVar43;
        if ((ulong)dVar55 < (ulong)dVar43) {
          dVar52 = dVar55;
        }
        if ((dVar52 != 0.0) &&
           (iVar17 = memcmp(*(void **)(lVar27 + 0x20),pvVar30,(size_t)dVar52), iVar17 != 0)) break;
        lVar25 = (long)dVar43 - (long)dVar55;
        if (lVar25 < 0x80000000) {
          if (lVar25 < -0x80000000) goto LAB_001a54e8;
          iVar17 = (int)lVar25;
          if (iVar17 != 0) break;
        }
LAB_001a5270:
        plVar1 = (long *)(lVar27 + 0x10);
        lVar26 = lVar27;
        lVar27 = *plVar1;
        if (*plVar1 == 0) goto LAB_001a527c;
      }
      if (-1 < iVar17) goto LAB_001a5270;
LAB_001a54e8:
      lVar27 = *(long *)(lVar27 + 0x18);
    } while (lVar27 != 0);
LAB_001a527c:
    if (lVar36 == lVar26) goto LAB_001a57d0;
    dVar43 = *(double *)(lVar26 + 0x28);
    dVar52 = dVar43;
    if ((ulong)dVar55 < (ulong)dVar43) {
      dVar52 = dVar55;
    }
    if ((dVar52 == 0.0) ||
       (iVar17 = memcmp(pvVar30,*(void **)(lVar26 + 0x20),(size_t)dVar52), iVar17 == 0)) {
      lVar27 = (long)dVar55 - (long)dVar43;
      if (lVar27 < 0x80000000) {
        if (lVar27 < -0x80000000) goto LAB_001a57d0;
        iVar17 = (int)lVar27;
        if (iVar17 != 0) goto LAB_001a57cc;
      }
    }
    else {
LAB_001a57cc:
      if (iVar17 < 0) goto LAB_001a57d0;
    }
    dVar55 = 0.0;
    std::__cxx11::string::_M_dispose((string *)&local_140);
    pAVar51 = (ACRLController *)0x0;
  }
  ApplyYawOdomCompensation(this,(Quaternion *)&local_150,(double)pAVar51,dVar55,&local_1e0);
  ACRLController::PublishMovingCmdState(pAVar51,dVar55,local_1e0,this,0);
  dVar52 = local_1e0;
  lVar26 = *(long *)(this + 0x68);
  lVar25 = *(long *)(this + 0x14750);
  fVar40 = *(float *)(lVar25 + 0x2c);
  lVar36 = *(long *)(this + 0x78);
  iVar17 = *(int *)(lVar26 + 0x30);
  *(ACRLController **)(this + 0x148f8) = pAVar51;
  *(double *)(this + 0x14900) = dVar55;
  lVar27 = lVar36 + (long)iVar4 * 4;
  *(double *)(this + 0x14908) = local_1e0;
  *(float *)(lVar36 + (long)iVar4 * 4) = (float)((double)fVar40 * (double)pAVar51);
  *(float *)(lVar27 + 4) = (float)((double)*(float *)(lVar25 + 0x2c) * dVar55);
  *(float *)(lVar27 + 8) = (float)((double)*(float *)(lVar25 + 0x30) * local_1e0);
  if (0 < iVar17) {
    lVar27 = 0;
    iVar35 = 0;
    puVar28 = *(undefined8 **)(lVar26 + 0xb8);
    lVar38 = *(long *)(lVar26 + 0xc0) - (long)puVar28 >> 5;
    do {
      if (lVar38 == lVar27) {
        iVar17 = std::__throw_out_of_range_fmt
                           ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)"
                            ,lVar38,lVar38);
        goto LAB_001a5d00;
      }
      lVar18 = FUN_0019b934(*puVar28,puVar28[1],&DAT_0024c8e8,0,4);
      if (lVar18 == -1) {
        iVar4 = iVar5 + iVar35;
        iVar35 = iVar35 + 1;
        *(float *)(lVar36 + (long)iVar4 * 4) =
             (*(float *)(*(long *)(this + 0x950) + lVar27 * 4) -
             *(float *)(*(long *)(*(long *)(this + 0x7e0) + 0xc0) + lVar27 * 4)) *
             *(float *)(lVar25 + 0x24);
      }
      lVar27 = lVar27 + 1;
      puVar28 = puVar28 + 4;
    } while ((int)lVar27 < iVar17);
    lVar38 = *(long *)(this + 0x960);
    lVar27 = 0;
    do {
      fVar40 = *(float *)(lVar25 + 0x28);
      pdVar37 = *(double **)(this + lVar27 * 0x10 + 0x690);
      dVar43 = (1.0 - *pdVar37) * pdVar37[1] + *pdVar37 * (double)*(float *)(lVar38 + lVar27 * 4);
      pdVar37[1] = dVar43;
      *(float *)(lVar36 + (long)iVar6 * 4 + lVar27 * 4) = (float)((double)fVar40 * dVar43);
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 < iVar17);
  }
  iVar17 = *(int *)(lVar26 + 0x28);
  if (0 < iVar17) {
    lVar26 = *(long *)(this + 0x88);
    lVar27 = 0;
    do {
      *(undefined4 *)(lVar36 + (long)iVar2 * 4 + lVar27 * 4) = *(undefined4 *)(lVar26 + lVar27 * 4);
      lVar27 = lVar27 + 1;
    } while ((int)lVar27 < iVar17);
  }
  dVar43 = *(double *)(this + 0x14840) * *(double *)(this + 0x14840) +
           *(double *)(this + 0x14848) * *(double *)(this + 0x14848) +
           *(double *)(this + 0x14850) * *(double *)(this + 0x14850);
  if (0.0 <= dVar43) {
    dVar43 = SQRT(dVar43);
  }
  else {
    dVar43 = sqrt(dVar43);
    dVar52 = local_1e0;
  }
  QVar31 = this[0x14912];
  QVar15 = (QD1_QUAD_WalkRLController)(DAT_002525e8 <= dVar43);
  if (QVar31 == (QD1_QUAD_WalkRLController)0x0) {
    if (!(bool)QVar15) {
      QVar31 = this[0x14911];
      QVar34 = QVar31;
      goto LAB_001a5524;
    }
  }
  else if (!(bool)QVar15) {
    QVar34 = QVar31;
    if (this[0x14911] == (QD1_QUAD_WalkRLController)0x0) {
      this[0x14911] = (QD1_QUAD_WalkRLController)0x1;
      *(undefined8 *)(this + 0x14918) = 0;
    }
    goto LAB_001a5524;
  }
  QVar31 = (QD1_QUAD_WalkRLController)0x0;
  this[0x14911] = (QD1_QUAD_WalkRLController)0x0;
  *(undefined8 *)(this + 0x14918) = 0;
  QVar34 = (QD1_QUAD_WalkRLController)0x1;
LAB_001a5524:
  lVar27 = *(long *)(this + 0x14750);
  fVar40 = *(float *)(lVar27 + 0x4c);
  this[0x14912] = QVar15;
  dVar43 = (double)fVar40 * ABS(dVar55);
  dVar55 = ABS((double)pAVar51);
  if (ABS((double)pAVar51) < dVar43) {
    dVar55 = dVar43;
  }
  dVar52 = ABS(dVar52) * (double)*(float *)(lVar27 + 0x50);
  if (dVar52 <= dVar55) {
    dVar52 = dVar55;
  }
  if (QVar31 == (QD1_QUAD_WalkRLController)0x0) {
    dVar52 = *(double *)(lVar27 + 0xf8) / (dVar52 + DAT_002525f0);
    dVar55 = *(double *)(lVar27 + 0xf0);
    if ((*(double *)(lVar27 + 0xf0) <= dVar52) &&
       (dVar55 = *(double *)(lVar27 + 0xe8), dVar52 <= *(double *)(lVar27 + 0xe8))) {
      dVar55 = dVar52;
    }
  }
  else {
    dVar55 = *(double *)(lVar27 + 0xe8);
  }
  this_00 = (CPG<float> *)(this + 0x14420);
  iVar17 = *(int *)(this + 0x144a8);
  iVar2 = *(int *)(this + 0x144ac);
  *(float *)(this + 0x144bc) = (float)dVar55;
  if (iVar17 != iVar2) {
    uVar7 = *(uint *)(this + 0x144b0);
    CPG<float>::update_r_mat_four_leg_transition(this_00,iVar2,uVar7);
    uVar39 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar7 << 4;
    lVar27 = 0;
    do {
      fVar40 = *(float *)(this + lVar27 * 4 + uVar39 + 0x14468);
      if (DAT_002525e8 <
          (double)ABS(fVar40 - *(float *)(this + lVar27 * 4 + (long)iVar2 * 0x10 + 0x14468)))
      goto LAB_001a5600;
      lVar27 = lVar27 + 1;
    } while (lVar27 != 4);
    fVar40 = *(float *)(this + uVar39 + 0x14468);
    lVar27 = 0;
LAB_001a5600:
    if ((double)ABS(*(float *)(this + lVar27 * 4 + 0x144e0) - fVar40) < DAT_00252610) {
      *(int *)(this + 0x144ac) = iVar17;
      CPG<float>::update_r_mat_four_leg(this_00);
    }
  }
  if (-1 < iVar17) {
    CPG<float>::step_(this_00);
    QVar31 = this[0x14911];
  }
  if ((QVar31 == (QD1_QUAD_WalkRLController)0x0) ||
     (dVar55 = (double)*(float *)(*(long *)(this + 0x68) + 0x24) + *(double *)(this + 0x14918),
     *(double *)(this + 0x14918) = dVar55, dVar55 < (double)*(float *)(this + 0x144bc))) {
    CPG<float>::get_raw_phase();
    pMVar12 = local_198;
  }
  else {
    this[0x14911] = (QD1_QUAD_WalkRLController)0x0;
    CPG<float>::get_raw_phase();
    pMVar12 = local_198;
  }
  local_198 = pMVar12;
  if ((long)pMVar12 < 1) {
    pvVar30 = (void *)0x0;
  }
  else {
    if (0x1fffffffffffffff < (long)pMVar12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5d08 to 001a5d0b has its CatchHandler @ 001a5d3c */
      Eigen::internal::throw_std_bad_alloc();
    }
    pvVar30 = malloc((long)pMVar12 << 3);
    if (pvVar30 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001a5d78 to 001a5d7b has its CatchHandler @ 001a5d3c */
      Eigen::internal::throw_std_bad_alloc();
    }
    pMVar24 = (Matrix *)0x0;
    do {
      *(double *)((long)pvVar30 + (long)pMVar24 * 8) = (double)local_1a0[(long)pMVar24];
      pMVar24 = pMVar24 + 1;
    } while (pMVar12 != pMVar24);
  }
  free(local_1a0);
  dVar55 = DAT_00252620;
  uVar13 = DAT_00252618;
  if (QVar34 == (QD1_QUAD_WalkRLController)0x0) {
    lVar27 = 0;
    pQVar33 = this + 0x14808;
    do {
      if (0.0 < *(double *)pQVar33) {
        dVar52 = 1.0;
        *(undefined8 *)((long)pvVar30 + lVar27 * 8) = uVar13;
        dVar43 = dVar55;
      }
      else {
        sincos(*(double *)((long)pvVar30 + lVar27 * 8),adStack_1f8,&local_200);
        dVar52 = adStack_1f8[0];
        dVar43 = local_200;
      }
      *(double *)(pQVar33 + -8) = dVar43;
      lVar27 = lVar27 + 1;
      *(double *)pQVar33 = dVar52;
      pQVar33 = pQVar33 + 0x10;
    } while (lVar27 != 4);
  }
  else {
                    /* try { // try from 001a5900 to 001a5903 has its CatchHandler @ 001a5d7c */
    Eigen::PlainObjectBase<Eigen::Matrix<float,-1,1,0,-1,1>>::
    PlainObjectBase<Eigen::Matrix<float,8,1,0,8,1>>
              ((PlainObjectBase<Eigen::Matrix<float,_1,1,0,_1,1>> *)&local_1a0,
               (DenseBase *)(this + 0x144f0));
    fVar57 = local_1a0[1];
    fVar54 = local_1a0[2];
    fVar50 = local_1a0[3];
    fVar48 = local_1a0[4];
    fVar41 = local_1a0[5];
    fVar42 = local_1a0[6];
    fVar40 = local_1a0[7];
    *(double *)(this + 0x14800) = (double)*local_1a0;
    *(double *)(this + 0x14808) = (double)fVar57;
    *(double *)(this + 0x14810) = (double)fVar54;
    *(double *)(this + 0x14818) = (double)fVar50;
    *(double *)(this + 84000) = (double)fVar48;
    *(double *)(this + 0x14828) = (double)fVar41;
    *(double *)(this + 0x14830) = (double)fVar42;
    *(double *)(this + 0x14838) = (double)fVar40;
    free(local_1a0);
  }
  pfVar21 = *(float **)(this + 0x78);
  dVar49 = *(double *)(this + 0x14808);
  dVar47 = *(double *)(this + 0x14810);
  dVar46 = *(double *)(this + 0x14818);
  dVar45 = *(double *)(this + 84000);
  dVar43 = *(double *)(this + 0x14828);
  dVar52 = *(double *)(this + 0x14830);
  dVar55 = *(double *)(this + 0x14838);
  pfVar21[iVar3] = (float)*(double *)(this + 0x14800);
  lVar27 = *(long *)(this + 0x80);
  pfVar21[(long)iVar3 + 1] = (float)dVar49;
  pfVar21[(long)iVar3 + 2] = (float)dVar47;
  pfVar21[(long)iVar3 + 3] = (float)dVar46;
  pfVar21[(long)iVar3 + 4] = (float)dVar45;
  pfVar21[(long)iVar3 + 5] = (float)dVar43;
  pfVar21[(long)iVar3 + 6] = (float)dVar52;
  pfVar21[(long)iVar3 + 7] = (float)dVar55;
  if (0 < lVar27) {
    lVar36 = *(long *)(this + 0x7e0);
    pfVar22 = pfVar21;
    do {
      fVar41 = *(float *)(lVar36 + 4);
      fVar42 = *pfVar22;
      fVar40 = -fVar41;
      if ((-fVar41 <= fVar42) && (fVar40 = fVar41, fVar42 <= fVar41)) {
        fVar40 = fVar42;
      }
      pfVar23 = pfVar22 + 1;
      *pfVar22 = fVar40;
      pfVar22 = pfVar23;
    } while (pfVar23 != pfVar21 + lVar27);
  }
  puVar14 = PTR___stack_chk_guard_0028a118;
  *(long *)(this + 0x147a0) = *(long *)(this + 0x147a0) + 1;
  lVar27 = local_88 - *(long *)puVar14;
  if (lVar27 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar14,0,lVar27);
  }
  free(pvVar30);
  return;
}



/* ==== ReadObservations @ 001ed150  size=4 ==== */

/* aima::mc::runner::rl::ACRLController::ReadObservations() */

void aima::mc::runner::rl::ACRLController::ReadObservations(void)

{
  return;
}



