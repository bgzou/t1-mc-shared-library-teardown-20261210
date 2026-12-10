// libmc_common_sync_pub.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== RegSyncJointPubCB @ 00100ae0  size=188 ==== */

/* mc::sync_pub::RegSyncJointPubCB(std::function<void ()>) */

int mc::sync_pub::RegSyncJointPubCB(undefined8 *param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  code *local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR___stack_chk_guard_00111fb8;
  iVar7 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00112060);
  if (iVar7 == 0) {
    pcVar2 = (code *)param_1[2];
    uVar3 = param_1[3];
    local_48 = 0;
    uStack_40 = 0;
    if (pcVar2 != (code *)0x0) {
      local_48 = *param_1;
      uStack_40 = param_1[1];
      param_1[2] = 0;
      param_1[3] = 0;
    }
    uVar6 = uStack_40;
    uVar5 = local_48;
    pcVar4 = DAT_001120a0;
    local_38 = DAT_001120a0;
    uStack_30 = DAT_001120a8;
    local_48 = DAT_00112090;
    uStack_40 = DAT_00112098;
    DAT_00112090 = uVar5;
    DAT_00112098 = uVar6;
    bVar1 = DAT_001120a0 != (code *)0x0;
    DAT_001120a0 = pcVar2;
    DAT_001120a8 = uVar3;
    if (bVar1) {
      (*pcVar4)(&local_48,&local_48,3);
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = PTR___stack_chk_guard_00111fb8;
    if (local_28 == *(long *)PTR___stack_chk_guard_00111fb8) {
      iVar7 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00112060);
      return iVar7;
    }
  }
  else {
    auVar8 = std::__throw_system_error(iVar7);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar8._0_8_,auVar8._8_8_);
}



/* ==== SyncJointPub @ 00100ba0  size=92 ==== */

/* mc::sync_pub::SyncJointPub() */

int mc::sync_pub::SyncJointPub(void)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00112060);
  if (iVar1 != 0) {
    uVar2 = std::__throw_system_error(iVar1);
                    /* catch() { ... } // from try @ 00100bd0 with catch @ 00100be8 */
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00112060);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar2);
  }
  if (DAT_001120a0 != 0) {
                    /* try { // try from 00100bd0 to 00100bd3 has its CatchHandler @ 00100be8 */
    (*DAT_001120a8)();
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00112060);
  return iVar1;
}



