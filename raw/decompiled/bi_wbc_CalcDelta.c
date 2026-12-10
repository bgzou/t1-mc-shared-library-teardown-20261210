// libmc_runner_rl_bi_loco_wbc.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== CalculateDelta @ 001adc40  size=16 ==== */

void __thiscall
aima::mc::runner::rl::QD1_BI_WBCRLController::CalculateDelta(QD1_BI_WBCRLController *this)

{
  (*(code *)PTR_CalculateDelta_0027d028)();
  return;
}



/* ==== CalculateDelta @ 001b1260  size=472 ==== */

/* aima::mc::runner::rl::QD1_BI_WBCRLController::CalculateDelta() */

void __thiscall
aima::mc::runner::rl::QD1_BI_WBCRLController::CalculateDelta(QD1_BI_WBCRLController *this)

{
  runtime_error *this_00;
  undefined8 *puVar1;
  long lVar2;
  double *pdVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_01;
  float fVar4;
  double dVar5;
  _Sp_locker a_Stack_78 [8];
  undefined8 *local_70;
  undefined8 *puStack_68;
  long local_60;
  long local_58;
  
  local_58 = *(long *)PTR___stack_chk_guard_0027af60;
  FUN_001b0ad0(&local_70,*(undefined8 *)(this + 0x298),PTR___stack_chk_guard_0027af60,0);
  lVar2 = *(long *)(this + 0x2d0);
  *(double *)(this + 0x14548) =
       -(((double)local_70[6] + (double)local_70[0xe]) * 0.5) *
       *(double *)(*(long *)(this + 0x14420) + 0xe0);
  std::_Sp_locker::_Sp_locker(a_Stack_78,(void *)(lVar2 + 0x10));
  this_01 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar2 + 0x18);
  pdVar3 = *(double **)(lVar2 + 0x10);
  if (this_01 == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_locker::~_Sp_locker(a_Stack_78);
    if (pdVar3 == (double *)0x0) goto LAB_001b1408;
    dVar5 = *pdVar3;
  }
  else {
    if (*PTR___libc_single_threaded_0027b868 == '\0') {
      FUN_002425a0(1,this_01 + 8);
    }
    else {
      *(int *)(this_01 + 8) = *(int *)(this_01 + 8) + 1;
    }
    std::_Sp_locker::~_Sp_locker(a_Stack_78);
    if (pdVar3 == (double *)0x0) {
LAB_001b1408:
      this_00 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 001b141c to 001b141f has its CatchHandler @ 001b1438 */
      std::runtime_error::runtime_error(this_00,"SecurityData: data is null");
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b1434 to 001b1437 has its CatchHandler @ 001b1460 */
      __cxa_throw(this_00,PTR_typeinfo_0027bf98,PTR__runtime_error_0027b5b0);
    }
    dVar5 = *pdVar3;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this_01);
  }
  fVar4 = *(float *)(*(long *)(this + 0x68) + 0x24);
  *(double *)(this + 0x14550) = dVar5;
  *(double *)(this + 0x14538) =
       *(double *)(this + 0x14538) + (double)fVar4 * *(double *)(this + 0x14548);
  *(double *)(this + 0x14540) = *(double *)(this + 0x14540) + dVar5 * (double)fVar4;
  puVar1 = local_70;
  if (local_70 != puStack_68) {
    do {
      if ((undefined8 *)*puVar1 != puVar1 + 2) {
        operator_delete((undefined8 *)*puVar1,puVar1[2] + 1);
      }
      puVar1 = puVar1 + 8;
    } while (puStack_68 != puVar1);
    puStack_68 = local_70;
  }
  if (puStack_68 != (undefined8 *)0x0) {
    operator_delete(puStack_68,local_60 - (long)puStack_68);
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_0027af60 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_0027af60,0,
                     local_58 - *(long *)PTR___stack_chk_guard_0027af60);
  }
  return;
}



