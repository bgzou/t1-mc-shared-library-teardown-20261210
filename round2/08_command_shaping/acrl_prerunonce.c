// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== PreRunOnce @ 001eafd4  size=1296 ==== */

/* aima::mc::runner::rl::ACRLController::PreRunOnce() */

void __thiscall aima::mc::runner::rl::ACRLController::PreRunOnce(ACRLController *this)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  void *pvVar6;
  long *plVar7;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ACRLController *pAVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  void *local_e8;
  long local_e0;
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  undefined8 *puStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 *puStack_a0;
  long local_98;
  ulong uStack_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  
  lVar12 = *(long *)(this + 0x68);
  lVar9 = *(long *)(this + 0x928);
  local_78 = *(long *)PTR___stack_chk_guard_0028a118;
  lVar13 = (long)*(int *)(lVar12 + 0x28);
  pvVar6 = *(void **)(this + 0x920);
  lVar10 = lVar13;
  if (lVar13 != lVar9) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar13) && (pvVar6 = malloc(lVar13 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    lVar12 = *(long *)(this + 0x68);
    *(void **)(this + 0x920) = pvVar6;
    *(long *)(this + 0x928) = lVar13;
    lVar9 = (long)*(int *)(lVar12 + 0x28);
    lVar10 = lVar9;
  }
  if ((0 < lVar13) && (lVar13 << 2 != 0)) {
    memset(pvVar6,0,lVar13 << 2);
  }
  pvVar6 = *(void **)(this + 0x930);
  if (*(long *)(this + 0x938) != lVar9) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar9) && (pvVar6 = malloc(lVar10 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    *(void **)(this + 0x930) = pvVar6;
    lVar12 = *(long *)(this + 0x68);
    *(long *)(this + 0x938) = lVar9;
  }
  if ((0 < lVar9) && (lVar9 << 2 != 0)) {
    memset(pvVar6,0,lVar9 << 2);
  }
  pvVar6 = *(void **)(this + 0x940);
  lVar9 = (long)(**(int **)(this + 0x7e0) * *(int *)(lVar12 + 0x2c));
  lVar10 = *(long *)(this + 0x948);
  if (lVar9 != *(long *)(this + 0x948)) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar9) && (pvVar6 = malloc(lVar9 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    *(void **)(this + 0x940) = pvVar6;
    lVar12 = *(long *)(this + 0x68);
    *(long *)(this + 0x948) = lVar9;
    lVar10 = lVar9;
  }
  if ((0 < lVar10) && (lVar10 << 2 != 0)) {
    memset(pvVar6,0,lVar10 << 2);
  }
  lVar9 = *(long *)(this + 0x958);
  lVar10 = (long)*(int *)(lVar12 + 0x30);
  pvVar6 = *(void **)(this + 0x950);
  if (lVar10 != lVar9) {
    free(pvVar6);
    pvVar6 = (void *)0x0;
    if ((0 < lVar10) && (pvVar6 = malloc(lVar10 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    lVar9 = (long)*(int *)(*(long *)(this + 0x68) + 0x30);
    *(void **)(this + 0x950) = pvVar6;
    *(long *)(this + 0x958) = lVar10;
  }
  if ((0 < lVar10) && (lVar10 << 2 != 0)) {
    memset(pvVar6,0,lVar10 << 2);
  }
  uStack_90 = (ulong)(uint)uStack_90;
  local_98 = lVar9;
  Eigen::internal::call_dense_assignment_loop<Eigen::Matrix<float,_1,1,0,_1,1>>
            ((Matrix *)(this + 0x960),(CwiseNullaryOp *)&local_98,(assign_op *)&local_b8);
  uStack_90 = uStack_90 & 0xffffffff;
  local_98 = (long)*(int *)(*(long *)(this + 0x68) + 0x2c);
  Eigen::internal::call_dense_assignment_loop<Eigen::Matrix<float,_1,1,0,_1,1>>
            ((Matrix *)(this + 0x78),(CwiseNullaryOp *)&local_98,(assign_op *)&local_b8);
  lVar9 = *(long *)(this + 0x68);
  lVar10 = (long)*(int *)(lVar9 + 0x28);
  if (lVar10 == *(long *)(this + 0x90)) {
    pvVar6 = *(void **)(this + 0x88);
    lVar10 = *(long *)(this + 0x90);
  }
  else {
    free(*(void **)(this + 0x88));
    pvVar6 = (void *)0x0;
    if ((0 < lVar10) && (pvVar6 = malloc(lVar10 << 2), pvVar6 == (void *)0x0)) goto LAB_001eb47c;
    *(void **)(this + 0x88) = pvVar6;
    lVar9 = *(long *)(this + 0x68);
    *(long *)(this + 0x90) = lVar10;
  }
  if ((0 < lVar10) && (lVar10 << 2 != 0)) {
    memset(pvVar6,0,lVar10 << 2);
  }
  lVar10 = (long)*(int *)(lVar9 + 0x2c);
  local_e8 = (void *)0x0;
  local_e0 = 0;
  uVar14 = (ulong)**(int **)(this + 0x7e0);
  if (lVar10 != 0) {
    if (lVar10 < 1) {
      local_e0 = lVar10;
    }
    else {
      pvVar6 = calloc(lVar10 << 2,1);
      if (pvVar6 == (void *)0x0) {
LAB_001eb47c:
                    /* WARNING: Subroutine does not return */
        Eigen::internal::throw_std_bad_alloc();
      }
      local_e8 = pvVar6;
      local_e0 = lVar10;
    }
  }
  lVar10 = *(long *)(this + 0x918);
  uVar8 = *(ulong *)(this + 0x908);
  lVar9 = *(long *)(this + 0x900);
  uVar2 = ((long)(lVar9 - uVar8) >> 4) +
          ((lVar10 - (long)*(undefined8 **)(this + 0x8f8) >> 3) - (ulong)(lVar10 != 0)) * 0x20 +
          (*(long *)(this + 0x8f0) - *(long *)(this + 0x8e0) >> 4);
  if (uVar2 < uVar14) {
    local_88 = *(undefined8 *)(this + 0x910);
    local_98 = lVar9;
    uStack_90 = uVar8;
    local_80 = lVar10;
                    /* try { // try from 001eb468 to 001eb46b has its CatchHandler @ 001eb4e4 */
    std::deque<Eigen::Matrix<float,-1,1,0,-1,1>,std::allocator<Eigen::Matrix<float,-1,1,0,-1,1>>>::
    _M_fill_insert((deque<Eigen::Matrix<float,_1,1,0,_1,1>,std::allocator<Eigen::Matrix<float,_1,1,0,_1,1>>>
                    *)(this + 0x8d0),(CwiseNullaryOp *)&local_98,uVar14 - uVar2,&local_e8);
  }
  else if (uVar14 < uVar2) {
    uStack_d0 = *(undefined8 *)(this + 0x8e8);
    local_d8 = *(long *)(this + 0x8e0);
    local_c8 = *(long *)(this + 0x8f0);
    puStack_c0 = *(undefined8 **)(this + 0x8f8);
    FUN_001e3e80(&local_d8,uVar14);
    puVar3 = puStack_c0;
    local_b8 = local_d8;
    uStack_b0 = uStack_d0;
    local_a8 = local_c8;
    puStack_a0 = puStack_c0;
    local_88 = *(undefined8 *)(this + 0x910);
    local_98 = lVar9;
    uStack_90 = uVar8;
    local_80 = lVar10;
    FUN_001e3d90((assign_op *)&local_b8,(CwiseNullaryOp *)&local_98);
    lVar10 = *(long *)(this + 0x918);
    while (puVar3 = puVar3 + 1, puVar3 < (undefined8 *)(lVar10 + 8U)) {
      operator_delete((void *)*puVar3,0x200);
    }
    *(undefined8 *)(this + 0x908) = uStack_d0;
    *(long *)(this + 0x900) = local_d8;
    *(undefined8 **)(this + 0x918) = puStack_c0;
    *(long *)(this + 0x910) = local_c8;
  }
  free(local_e8);
  (**(code **)(*(long *)this + 0xa0))(this);
  (**(code **)(*(long *)this + 0xa8))(this);
  dVar5 = DAT_00253630;
  dVar4 = DAT_002525e0;
  if (0 < *(int *)(*(long *)(this + 0x68) + 0x30)) {
    pAVar11 = this + 0x698;
    puVar1 = PTR_vtable_0028a878 + 0x10;
    lVar10 = 0;
    do {
      lVar12 = *(long *)(this + 0x960);
      lVar9 = *(long *)(*(long *)(this + 0x7f0) + 8);
      plVar7 = operator_new(0x20);
      fVar16 = *(float *)(lVar12 + lVar10 * 4);
      fVar15 = *(float *)(lVar9 + lVar10 * 4);
      *plVar7 = (long)puVar1;
      plVar7[1] = 0x100000001;
      this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)pAVar11;
      plVar7[3] = (long)(double)fVar16;
      *(long **)pAVar11 = plVar7;
      plVar7[2] = (long)(dVar5 / (1.0 / ((double)fVar15 * dVar4) + dVar5));
      *(long **)(pAVar11 + -8) = plVar7 + 2;
      if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_00);
      }
      lVar10 = lVar10 + 1;
      pAVar11 = pAVar11 + 0x10;
    } while ((int)lVar10 < *(int *)(*(long *)(this + 0x68) + 0x30));
  }
  if (local_78 - *(long *)PTR___stack_chk_guard_0028a118 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0028a118,0,
                     local_78 - *(long *)PTR___stack_chk_guard_0028a118);
  }
  return;
}


