// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== SetJointTargetMitData @ 001dcda4  size=92 ==== */

/* hal::device_manager::motor_module::device::q1::LowerJointCanDevice::SetJointTargetMitData(std::array<hal::device_manager::JointTargetMitData,
   7ul>&) */

int __thiscall
hal::device_manager::motor_module::device::q1::LowerJointCanDevice::SetJointTargetMitData
          (LowerJointCanDevice *this,array *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x868));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined8 *)param_1;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x8a0) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x898) = uVar2;
  *(undefined8 *)(this + 0x8b0) = uVar4;
  *(undefined8 *)(this + 0x8a8) = uVar3;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x8c0) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x8b8) = uVar2;
  *(undefined8 *)(this + 0x8c8) = *(undefined8 *)(param_1 + 0x30);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x868));
  return iVar1;
}



/* ==== SetJointTargetMitData @ 001e8ba0  size=132 ==== */

/* hal::device_manager::motor_module::device::q1::UpperJointSpiDevice::SetJointTargetMitData(std::array<hal::device_manager::JointTargetMitData,
   8ul>&) */

uint __thiscall
hal::device_manager::motor_module::device::q1::UpperJointSpiDevice::SetJointTargetMitData
          (UpperJointSpiDevice *this,array *param_1)

{
  UpperJointSpiDevice UVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  UVar1 = (UpperJointSpiDevice)0x0;
  if ((this[0xbb1] == (UpperJointSpiDevice)0x0) ||
     (UVar1 = this[0xbaf], UVar1 != (UpperJointSpiDevice)0x1)) {
    return (uint)(byte)UVar1;
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x8a8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  uVar4 = *(undefined8 *)param_1;
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x8e8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x8e0) = uVar4;
  *(undefined8 *)(this + 0x8f8) = uVar6;
  *(undefined8 *)(this + 0x8f0) = uVar5;
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x908) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x900) = uVar4;
  *(undefined8 *)(this + 0x918) = uVar6;
  *(undefined8 *)(this + 0x910) = uVar5;
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8a8));
  return uVar3;
}



/* ==== SetJointTargetMitData @ 001f4144  size=84 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::SetJointTargetMitData(std::array<hal::device_manager::JointTargetMitData,
   8ul>&) */

int __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::SetJointTargetMitData
          (LowerJointCanDevice *this,array *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x910));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined8 *)param_1;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x948) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x940) = uVar2;
  *(undefined8 *)(this + 0x958) = uVar4;
  *(undefined8 *)(this + 0x950) = uVar3;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x968) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x960) = uVar2;
  *(undefined8 *)(this + 0x978) = uVar4;
  *(undefined8 *)(this + 0x970) = uVar3;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x910));
  return iVar1;
}



/* ==== SetJointTargetMitData @ 001ff284  size=84 ==== */

/* hal::device_manager::motor_module::device::t1::UpperJointCanDevice::SetJointTargetMitData(std::array<hal::device_manager::JointTargetMitData,
   6ul>&) */

int __thiscall
hal::device_manager::motor_module::device::t1::UpperJointCanDevice::SetJointTargetMitData
          (UpperJointCanDevice *this,array *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x760));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined8 *)param_1;
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x798) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x790) = uVar2;
  *(undefined8 *)(this + 0x7a8) = uVar4;
  *(undefined8 *)(this + 0x7a0) = uVar3;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x7b8) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x7b0) = uVar2;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(this + 0x760));
  return iVar1;
}



