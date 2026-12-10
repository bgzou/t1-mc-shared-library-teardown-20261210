// libmc_common_runner.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== FUN_00101810 @ 00101810  size=20 ==== */

void FUN_00101810(void)

{
  (*(code *)PTR_00112ff8)();
  return;
}



/* ==== __gxx_personality_v0 @ 00101920  size=16 ==== */

void __gxx_personality_v0(void)

{
  (*(code *)PTR___gxx_personality_v0_00113078)();
  return;
}



/* ==== FUN_0010197c @ 0010197c  size=4 ==== */

void FUN_0010197c(void)

{
  byte extraout_var;
  
  __getauxval(0x10);
  DAT_001130a1 = extraout_var & 1;
  return;
}



/* ==== FUN_001019a4 @ 001019a4  size=20 ==== */

void FUN_001019a4(void)

{
  if (PTR___gmon_start___00112fd0 == (undefined *)0x0) {
    return;
  }
  __gmon_start__();
  return;
}



/* ==== FUN_001019c0 @ 001019c0  size=48 ==== */

/* WARNING: Removing unreachable block (ram,0x001019d8) */
/* WARNING: Removing unreachable block (ram,0x001019e4) */

void FUN_001019c0(void)

{
  return;
}



/* ==== FUN_001019f0 @ 001019f0  size=60 ==== */

/* WARNING: Removing unreachable block (ram,0x00101a14) */
/* WARNING: Removing unreachable block (ram,0x00101a20) */

void FUN_001019f0(void)

{
  return;
}



/* ==== FUN_00101a2c @ 00101a2c  size=4 ==== */

void FUN_00101a2c(void)

{
  if (DAT_00113098 == '\0') {
    if (PTR___cxa_finalize_00112fa8 != (undefined *)0x0) {
      __cxa_finalize(PTR_LOOP_00113088);
    }
    FUN_001019c0();
    DAT_00113098 = '\x01';
  }
  return;
}



/* ==== _FINI_0 @ 00101a30  size=72 ==== */

void _FINI_0(void)

{
  if (DAT_00113098 == '\0') {
    if (PTR___cxa_finalize_00112fa8 != (undefined *)0x0) {
      __cxa_finalize(PTR_LOOP_00113088);
    }
    FUN_001019c0();
    DAT_00113098 = '\x01';
  }
  return;
}



/* ==== _INIT_0 @ 00101a80  size=4 ==== */

/* WARNING: Removing unreachable block (ram,0x00101a14) */
/* WARNING: Removing unreachable block (ram,0x00101a20) */

void _INIT_0(void)

{
  return;
}



/* ==== FUN_00101ecc @ 00101ecc  size=4 ==== */

void FUN_00101ecc(long *param_1)

{
  int iVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[0xc];
  *param_1 = (long)(PTR_vtable_00112fc8 + 0x10);
  if (plVar2 != (long *)0x0) {
    if (*PTR___libc_single_threaded_00112fb0 == '\0') {
      iVar1 = FUN_00102100(0xffffffff,plVar2 + 1);
    }
    else {
      iVar1 = (int)plVar2[1];
      *(int *)(plVar2 + 1) = iVar1 + -1;
    }
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      if (*PTR___libc_single_threaded_00112fb0 == '\0') {
        iVar1 = FUN_00102100(0xffffffff,(long)plVar2 + 0xc);
      }
      else {
        iVar1 = *(int *)((long)plVar2 + 0xc);
        *(int *)((long)plVar2 + 0xc) = iVar1 + -1;
      }
      if (iVar1 == 1) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if ((long *)param_1[7] != param_1 + 9) {
    operator_delete((long *)param_1[7],param_1[9] + 1);
  }
  if ((long *)param_1[3] != param_1 + 5) {
    operator_delete((long *)param_1[3],param_1[5] + 1);
  }
  operator_delete(param_1,0x68);
  return;
}



/* ==== FUN_00102100 @ 00102100  size=48 ==== */

int FUN_00102100(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if (DAT_001130a1 != '\0') {
    LOAcquire();
    iVar3 = *param_2;
    *param_2 = iVar3 + param_1;
    LORelease();
    return iVar3;
  }
  do {
    iVar3 = *param_2;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(param_2,0x10);
    if (bVar2) {
      *param_2 = iVar3 + param_1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  return iVar3;
}



/* ==== __gxx_personality_v0 @ 00114088  size=1 ==== */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



