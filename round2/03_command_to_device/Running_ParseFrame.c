// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== Running @ 001f9334  size=204 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::Running() */

void __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::Running
          (LowerJointCanDevice *this)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_70;
  undefined2 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR___stack_chk_guard_00311da8;
  uVar1 = 1;
  if (this[0x8a1] != (LowerJointCanDevice)0x0) {
    local_70 = 0x80;
    local_6c = 0x140;
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x910));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    uStack_60 = *(undefined8 *)(this + 0x948);
    local_68 = *(undefined8 *)(this + 0x940);
    uStack_50 = *(undefined8 *)(this + 0x958);
    uStack_58 = *(undefined8 *)(this + 0x950);
    uStack_40 = *(undefined8 *)(this + 0x968);
    local_48 = *(undefined8 *)(this + 0x960);
    uStack_30 = *(undefined8 *)(this + 0x978);
    uStack_38 = *(undefined8 *)(this + 0x970);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x910));
    uVar1 = TransferData(this,*(int *)(this + 8),&local_70,0x48);
  }
  if (local_28 - *(long *)PTR___stack_chk_guard_00311da8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1,PTR___stack_chk_guard_00311da8,0,
                     local_28 - *(long *)PTR___stack_chk_guard_00311da8);
  }
  return;
}




// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== InitializeParameters @ 001f4584  size=308 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::InitializeParameters() */

undefined8 __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::InitializeParameters
          (LowerJointCanDevice *this)

{
  LowerJointCanDevice *pLVar1;
  LowerJointCanDevice *__dest;
  ulong uVar2;
  LowerJointCanDevice *pLVar3;
  ulong __n;
  long lVar4;
  LowerJointCanDevice *pLVar5;
  ulong uVar6;
  
  pLVar3 = this + 0xa8;
  pLVar5 = this + 0x898;
  lVar4 = 0;
  do {
    pLVar1 = (LowerJointCanDevice *)(**(long **)(this + 0x38) + lVar4);
    if (pLVar1 != pLVar3 + -0x10) {
      __dest = *(LowerJointCanDevice **)(pLVar3 + -0x10);
      __n = *(ulong *)(pLVar1 + 8);
      if (__dest == pLVar3) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = *(ulong *)pLVar3;
      }
      if (uVar2 < __n) {
        if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::_M_create");
        }
        uVar6 = uVar2 << 1;
        if (__n < uVar6) {
          if ((uVar2 & 0x7fffffffffffffff) >> 0x3e != 0) goto LAB_001f46a8;
        }
        else {
          uVar6 = __n;
        }
        if ((long)(uVar6 + 1) < 0) {
LAB_001f46a8:
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(uVar6 + 1);
        if (*(LowerJointCanDevice **)(pLVar3 + -0x10) != pLVar3) {
          operator_delete(*(LowerJointCanDevice **)(pLVar3 + -0x10),*(long *)pLVar3 + 1);
        }
        *(LowerJointCanDevice **)(pLVar3 + -0x10) = __dest;
        *(ulong *)pLVar3 = uVar6;
      }
      if (__n != 0) {
        if (__n == 1) {
          *__dest = **(LowerJointCanDevice **)pLVar1;
          __dest = *(LowerJointCanDevice **)(pLVar3 + -0x10);
        }
        else {
          memcpy(__dest,*(LowerJointCanDevice **)pLVar1,__n);
          __dest = *(LowerJointCanDevice **)(pLVar3 + -0x10);
        }
      }
      *(ulong *)(pLVar3 + -8) = __n;
      __dest[__n] = (LowerJointCanDevice)0x0;
    }
    *pLVar5 = (LowerJointCanDevice)0x0;
    lVar4 = lVar4 + 0x20;
    pLVar5 = pLVar5 + 1;
    pLVar3 = pLVar3 + 0x100;
    if (lVar4 == 0x100) {
      return 1;
    }
  } while( true );
}




// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== GetJointActualMitData @ 001f41a0  size=92 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::GetJointActualMitData(std::array<hal::device_manager::JointActualMitData,
   8ul>&) */

int __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::GetJointActualMitData
          (LowerJointCanDevice *this,array *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x980));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined8 *)(this + 0x9b0);
  uVar4 = *(undefined8 *)(this + 0x9c8);
  uVar3 = *(undefined8 *)(this + 0x9c0);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 0x9b8);
  *(undefined8 *)param_1 = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar2 = *(undefined8 *)(this + 0x9d0);
  uVar4 = *(undefined8 *)(this + 0x9e8);
  uVar3 = *(undefined8 *)(this + 0x9e0);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(this + 0x9d8);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  uVar2 = *(undefined8 *)(this + 0x9f0);
  uVar4 = *(undefined8 *)(this + 0xa08);
  uVar3 = *(undefined8 *)(this + 0xa00);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(this + 0x9f8);
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x980));
  return iVar1;
}




// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== GetJointStatus @ 001f9400  size=136 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::GetJointStatus(int) */

void __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::GetJointStatus
          (LowerJointCanDevice *this,int param_1)

{
  uint local_60;
  undefined2 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  long local_18;
  
  local_60 = param_1 + 1U | 0x80a00100;
  local_18 = *(long *)PTR___stack_chk_guard_00311da8;
  uStack_50 = 0;
  local_58 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  local_5c = 0x108;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  TransferData(this,*(int *)(this + 8),&local_60,0x48);
  if (local_18 - *(long *)PTR___stack_chk_guard_00311da8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_00311da8,0,
                     local_18 - *(long *)PTR___stack_chk_guard_00311da8);
  }
  return;
}


