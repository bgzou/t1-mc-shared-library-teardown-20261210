// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== TransferData @ 001f9184  size=388 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::TransferData(int, void
   const*, unsigned long) */

void __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::TransferData
          (LowerJointCanDevice *this,int param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 local_98;
  long *local_90 [2];
  long local_80 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR___stack_chk_guard_00311da8;
  uVar2 = write(param_1,param_2,param_3);
  if (param_3 == uVar2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    DAT_00314a60 = DAT_00314a60 + 1;
    uVar1 = DAT_00314a60 * 0x26e978d5 + 0xd916872b;
    if ((uVar1 >> 2 | uVar1 * 0x40000000) < 0x83126f) {
      local_98 = *(undefined8 *)PTR_instance_003129d0;
      uVar1 = aimrt::logger::LoggerRef::GetLogLevel((LoggerRef *)&local_98);
      if (uVar1 < 5) {
        piVar4 = __errno_location();
        puVar5 = *(undefined8 **)(this + 0x30);
        local_50 = strerror(*piVar4);
        local_60 = *puVar5;
        uStack_58 = puVar5[1];
        local_70 = *(undefined8 *)(this + 0x10);
        uStack_68 = *(undefined8 *)(this + 0x18);
        uStack_48 = 0;
        fmt::v8::vformat_abi_cxx11_(local_90,"{} /dev/{} write failed: {}",0x1b,0xcdd,&local_70);
                    /* try { // try from 001f92c8 to 001f92cb has its CatchHandler @ 001f9308 */
        aimrt::logger::LoggerRef::Log
                  ((uint)(LoggerRef *)&local_98,4,(char *)0x292,
                   "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                   ,"TransferData",(ulong)local_90[0]);
        if (local_90[0] == local_80) {
          uVar3 = 0;
        }
        else {
          operator_delete(local_90[0],local_80[0] + 1);
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  if (local_38 - *(long *)PTR___stack_chk_guard_00311da8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3,PTR___stack_chk_guard_00311da8,0,
                     local_38 - *(long *)PTR___stack_chk_guard_00311da8);
  }
  return;
}




// libdevice_manager_pkg.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== Poll @ 001fae30  size=1332 ==== */

/* hal::device_manager::motor_module::device::t1::LowerJointCanDevice::Poll() */

void __thiscall
hal::device_manager::motor_module::device::t1::LowerJointCanDevice::Poll(LowerJointCanDevice *this)

{
  LowerJointCanDevice LVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  ssize_t sVar6;
  int *piVar7;
  long *plVar8;
  pollfd local_100;
  undefined8 *local_f8;
  char **local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined8 uStack_d8;
  int *local_d0;
  long local_c8;
  int local_c0;
  undefined4 uStack_bc;
  long lStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  puVar2 = PTR_instance_003129d0;
  local_100.fd = *(int *)(this + 8);
  local_58 = *(long *)PTR___stack_chk_guard_00311da8;
  local_100.events = 1;
  local_60 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
LAB_001fae98:
  LVar1 = this[0x40];
  do {
    if (LVar1 == (LowerJointCanDevice)0x0) goto LAB_001faf68;
    local_100.revents = 0;
    iVar4 = poll(&local_100,1,100);
    if (iVar4 == 0) goto LAB_001fae98;
    if (iVar4 < 0) {
      piVar7 = __errno_location();
      local_f8 = *(undefined8 **)PTR_instance_003129d0;
      if (*piVar7 != 4) {
        uVar5 = aimrt::logger::LoggerRef::GetLogLevel((LoggerRef *)&local_f8);
        if (uVar5 < 5) {
          local_b0 = strerror(*piVar7);
          local_d0 = *(int **)(this + 0x10);
          local_c8 = *(long *)(this + 0x18);
          local_c0 = *(int *)(this + 8);
          uStack_a8 = 0;
          fmt::v8::vformat_abi_cxx11_(&local_f0,"{} poll(fd={}) failed: {}",0x19,0xc1d,&local_d0);
                    /* try { // try from 001fb038 to 001fb03b has its CatchHandler @ 001fb328 */
          aimrt::logger::LoggerRef::Log
                    ((uint)(LoggerRef *)&local_f8,4,(char *)0x267,
                     "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                     ,"Poll",(ulong)local_f0);
          if (local_f0 != &local_e0) {
            operator_delete(local_f0,(ulong)(local_e0 + 1));
          }
        }
        goto joined_r0x001faecc;
      }
      uVar5 = aimrt::logger::LoggerRef::GetLogLevel((LoggerRef *)&local_f8);
      if (3 < uVar5) goto LAB_001fae98;
      local_f0 = *(char ***)(this + 0x10);
      uStack_e8 = *(undefined8 *)(this + 0x18);
      local_e0 = (char *)CONCAT44(local_e0._4_4_,*(undefined4 *)(this + 8));
      fmt::v8::vformat_abi_cxx11_(&local_d0,"{} poll(fd={}) signal break.",0x1c,0x1d,&local_f0);
                    /* try { // try from 001fb1a4 to 001fb1a7 has its CatchHandler @ 001fb3b0 */
      aimrt::logger::LoggerRef::Log
                ((uint)(LoggerRef *)&local_f8,3,(char *)0x264,
                 "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                 ,"Poll",(ulong)local_d0);
    }
    else {
joined_r0x001faecc:
      if ((local_100.revents & 0x38U) != 0) {
        local_f8 = *(undefined8 **)PTR_instance_003129d0;
        uVar5 = aimrt::logger::LoggerRef::GetLogLevel((LoggerRef *)&local_f8);
        if (uVar5 < 5) {
          local_d0 = *(int **)(this + 0x10);
          local_c8 = *(long *)(this + 0x18);
          local_c0 = (int)local_100.events;
          local_b0 = (char *)CONCAT44(local_b0._4_4_,*(undefined4 *)(this + 8));
          fmt::v8::vformat_abi_cxx11_
                    (&local_f0,"{} poll revents error: revents=0x{:X}, fd={}.",0x2d,0x11d,&local_d0)
          ;
                    /* try { // try from 001fb0e0 to 001fb0e3 has its CatchHandler @ 001fb2d4 */
          aimrt::logger::LoggerRef::Log
                    ((uint)(LoggerRef *)&local_f8,4,(char *)0x26b,
                     "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                     ,"Poll",(ulong)local_f0);
          if (local_f0 != &local_e0) {
            operator_delete(local_f0,(ulong)(local_e0 + 1));
          }
        }
LAB_001faf68:
        close(*(int *)(this + 8));
        if (local_58 - *(long *)PTR___stack_chk_guard_00311da8 != 0) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(PTR___stack_chk_guard_00311da8,0,
                           local_58 - *(long *)PTR___stack_chk_guard_00311da8);
        }
        return;
      }
      if ((local_100.revents & 1U) == 0) {
        local_f8 = *(undefined8 **)PTR_instance_003129d0;
        if (local_f8 == (undefined8 *)0x0) {
          plVar8 = (long *)__cxa_allocate_exception(0x28);
          local_f0 = (char **)0x0;
          uStack_e8 = 0;
                    /* try { // try from 001fb358 to 001fb35b has its CatchHandler @ 001fb3c8 */
          fmt::v8::vformat_abi_cxx11_(&local_d0,"Reference is null.",0x12,0,&local_f0);
          *plVar8 = (long)(PTR_vtable_00312120 + 0x10);
          plVar8[1] = (long)(plVar8 + 3);
          if (local_d0 == &local_c0) {
            plVar8[3] = CONCAT44(uStack_bc,local_c0);
            plVar8[4] = lStack_b8;
          }
          else {
            plVar8[1] = (long)local_d0;
            plVar8[3] = CONCAT44(uStack_bc,local_c0);
          }
          puVar3 = PTR__AimRTException_00312310;
          puVar2 = PTR_typeinfo_00311bb0;
          plVar8[2] = local_c8;
                    /* WARNING: Subroutine does not return */
          __cxa_throw(plVar8,puVar2,puVar3);
        }
        uVar5 = (*(code *)*local_f8)(local_f8[2]);
        if (4 < uVar5) goto LAB_001fae98;
        local_f0 = *(char ***)(this + 0x10);
        uStack_e8 = *(undefined8 *)(this + 0x18);
        fmt::v8::vformat_abi_cxx11_
                  (&local_d0,"{} !(p.revents & POLLIN), continue...",0x25,0xd,&local_f0);
                    /* try { // try from 001faf3c to 001faf3f has its CatchHandler @ 001fb32c */
        aimrt::logger::LoggerRef::Log
                  ((uint)&local_f8,4,(char *)0x270,
                   "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                   ,"Poll",(ulong)local_d0);
      }
      else {
        sVar6 = read(*(int *)(this + 8),&local_a0,0x48);
        if (sVar6 == 0x48) {
          if ((int)(uint)local_a0 < 0) {
            ParseExtendedFrame((uint)this,(uchar *)(ulong)((uint)local_a0 & 0x1fffffff),
                               (uchar)&uStack_98);
          }
          else {
            ParseStandardFrame((uint)this,(uchar *)(ulong)((uint)local_a0 & 0x7ff),(uchar)&uStack_98
                              );
          }
          goto LAB_001fae98;
        }
        if (sVar6 == 0x10) {
          if (((uint)local_a0 >> 0x1d & 1) != 0) {
            ParseErrorFrame(this,(uint)local_a0,(uchar *)&uStack_98,local_a0._4_1_);
            goto LAB_001fae98;
          }
          local_f8 = *(undefined8 **)PTR_instance_003129d0;
          uVar5 = aimrt::logger::LoggerRef::GetLogLevel((LoggerRef *)&local_f8);
          if (2 < uVar5) goto LAB_001fae98;
          local_f0 = *(char ***)(this + 0x10);
          uStack_e8 = *(undefined8 *)(this + 0x18);
          local_e0 = (char *)CONCAT44(local_e0._4_4_,(uint)local_a0);
          fmt::v8::vformat_abi_cxx11_
                    (&local_d0,"{} receive can packet, id: {:04X}, skipping",0x2b,0x2d,&local_f0);
                    /* try { // try from 001fb2b4 to 001fb2b7 has its CatchHandler @ 001fb300 */
          aimrt::logger::LoggerRef::Log
                    ((uint)(LoggerRef *)&local_f8,2,(char *)0x283,
                     "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                     ,"Poll",(ulong)local_d0);
        }
        else {
          local_f8 = *(undefined8 **)puVar2;
          uVar5 = aimrt::logger::LoggerRef::GetLogLevel((LoggerRef *)&local_f8);
          if (4 < uVar5) goto LAB_001fae98;
          piVar7 = __errno_location();
          local_e0 = strerror(*piVar7);
          local_f0 = *(char ***)(this + 0x10);
          uStack_e8 = *(undefined8 *)(this + 0x18);
          uStack_d8 = 0;
          fmt::v8::vformat_abi_cxx11_
                    (&local_d0,"{} receive can packet failed. error info: {}",0x2c,0xcd,&local_f0);
                    /* try { // try from 001fb240 to 001fb243 has its CatchHandler @ 001fb3b4 */
          aimrt::logger::LoggerRef::Log
                    ((uint)(LoggerRef *)&local_f8,4,(char *)0x286,
                     "/builds/software/qiyuan/modules/device_manager/src/module/motor_module/node/t1/lower_canfd_device.cc"
                     ,"Poll",(ulong)local_d0);
        }
      }
    }
    if (local_d0 == &local_c0) goto LAB_001fae98;
    operator_delete(local_d0,CONCAT44(uStack_bc,local_c0) + 1);
    LVar1 = this[0x40];
  } while( true );
}


