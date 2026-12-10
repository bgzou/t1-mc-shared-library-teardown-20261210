// libmc_runner_security_guard_t1.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== DataReceiveTimeoutCheck @ 00167cc0  size=16 ==== */

void __thiscall mc::runner::SecurityGuardT1::DataReceiveTimeoutCheck(SecurityGuardT1 *this)

{
  (*(code *)PTR_DataReceiveTimeoutCheck_00206110)();
  return;
}



/* ==== DataReceiveTimeoutCheck @ 0016f070  size=1088 ==== */

/* mc::runner::SecurityGuardT1::DataReceiveTimeoutCheck() */

void __thiscall mc::runner::SecurityGuardT1::DataReceiveTimeoutCheck(SecurityGuardT1 *this)

{
  undefined *puVar1;
  string *psVar2;
  string *psVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_168;
  undefined8 *puStack_160;
  undefined8 *local_158;
  undefined8 *puStack_150;
  long local_148;
  char *local_140;
  undefined8 uStack_138;
  int local_130;
  string *local_120;
  undefined2 local_118;
  undefined4 local_116;
  undefined1 local_112;
  string *local_110;
  size_t local_108;
  string *local_100;
  undefined8 uStack_f8;
  string *local_f0;
  undefined8 local_e8;
  string *local_e0;
  size_t local_d8;
  string *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [80];
  ulong local_70;
  long local_58;
  
  uVar10 = 0;
  local_58 = *(long *)PTR___stack_chk_guard_00204718;
  FUN_0016ad54(&local_158,*(undefined8 *)(this + 0x118),PTR___stack_chk_guard_00204718,0);
  if (puStack_150 != local_158) {
    uVar10 = local_158[4];
  }
  lVar9 = *(long *)(this + 0x458);
                    /* try { // try from 0016f0d8 to 0016f1f3 has its CatchHandler @ 0016f4e0 */
  FUN_0016abb4(auStack_c0,*(undefined8 *)(this + 0x2a0));
  uVar11 = local_70;
  if (*(char *)(lVar9 + 0x128) != '\0') {
    local_168 = std::chrono::_V2::system_clock::now();
    puStack_160 = &local_168;
    CheckDataReceiveTimeout(mc::runner::parameter::DataTimeoutGuard_const&,unsigned_long,unsigned_long)
    ::{lambda(unsigned_long,int,char_const*,bool&,unsigned_long&)#1}::operator()
              ((_lambda_unsigned_long_int_char_const__bool__unsigned_long___1_ *)&puStack_160,uVar11
               ,*(int *)(lVar9 + 300),"IMU",(bool *)PTR_imu_active_00204a08,
               (ulong *)PTR_imu_outage_start_00204c08);
    CheckDataReceiveTimeout(mc::runner::parameter::DataTimeoutGuard_const&,unsigned_long,unsigned_long)
    ::{lambda(unsigned_long,int,char_const*,bool&,unsigned_long&)#1}::operator()
              ((_lambda_unsigned_long_int_char_const__bool__unsigned_long___1_ *)&puStack_160,uVar10
               ,*(int *)(lVar9 + 0x130),"JOINT",(bool *)PTR_joint_active_00204ba0,
               (ulong *)PTR_joint_outage_start_00204730);
  }
  lVar9 = *(long *)(this + 0x458);
  FUN_0016abb4(auStack_c0,*(undefined8 *)(this + 0x2a0));
  if (*(char *)(lVar9 + 0x128) != '\0') {
    lVar5 = std::chrono::_V2::system_clock::now();
    puVar1 = PTR_imu_last_report_00204490;
    uVar11 = (long)*(int *)(lVar9 + 0x134) * 1000000;
    if (local_70 != 0) {
      if (*(int *)(lVar9 + 300) < (int)((double)(lVar5 - local_70) / 1000000.0)) {
        if ((*PTR_imu_active_00204848 == '\0') ||
           ((uVar11 != 0 && (uVar11 <= (ulong)(lVar5 - *(long *)PTR_imu_last_report_00204490))))) {
          *PTR_imu_active_00204848 = 1;
          *(long *)puVar1 = lVar5;
                    /* try { // try from 0016f438 to 0016f43b has its CatchHandler @ 0016f4e0 */
          ReportDataTimeoutHds(&DAT_001d7458);
        }
      }
      else {
        *PTR_imu_active_00204848 = 0;
      }
    }
    puVar1 = PTR_joint_active_002045f0;
    if (uVar10 != 0) {
      iVar7 = (int)((double)(lVar5 - uVar10) / 1000000.0);
      if (*(int *)(lVar9 + 0x130) < iVar7) {
        if ((*PTR_joint_active_002045f0 == '\0') ||
           ((uVar11 != 0 && (uVar11 <= (ulong)(lVar5 - *(long *)PTR_joint_last_report_002045e8)))))
        {
          *(long *)PTR_joint_last_report_002045e8 = lVar5;
          local_120 = (string *)0x0;
          *puVar1 = 1;
          local_118._1_1_ = 0x51;
          local_116 = local_116 & 0xff000000;
          local_108 = 0;
          local_100 = (string *)((ulong)local_100 & 0xffffffffffffff00);
          local_110 = (string *)&local_100;
          local_120 = (string *)std::chrono::_V2::system_clock::now();
          local_140 = "JOINT";
          uStack_138 = 0;
          local_118 = (ushort)local_118._1_1_ << 8;
          local_116 = CONCAT31(local_116._1_3_,0x51);
          local_116 = CONCAT22(0x1100,(undefined2)local_116);
          local_112 = 3;
          local_130 = iVar7;
                    /* try { // try from 0016f344 to 0016f393 has its CatchHandler @ 0016f4d8 */
          fmt::v8::vformat_abi_cxx11_
                    ((string *)&local_f0,"{} receive timeout: {} ms",0x19,0x1c,&local_140);
          psVar3 = local_100;
          psVar2 = local_110;
          if (local_f0 == (string *)&local_e0) {
            if (local_e8 != 0) {
              if (local_e8 == 1) {
                *local_110 = local_e0._0_1_;
              }
              else {
                memcpy(local_110,(string *)&local_e0,local_e8);
              }
            }
            local_110[local_e8] = (string)0x0;
            local_108 = local_e8;
          }
          else {
            local_110 = local_f0;
            local_108 = local_e8;
            if ((psVar2 == (string *)&local_100) || (local_100 = local_e0, psVar2 == (string *)0x0))
            {
              local_100 = local_e0;
              local_f0 = (string *)&local_e0;
            }
            else {
              local_f0 = psVar2;
              local_e0 = psVar3;
            }
          }
          local_e8 = 0;
          *local_f0 = (string)0x0;
          std::__cxx11::string::_M_dispose((string *)&local_f0);
          uVar6 = mc::report::EventTraceReport::Instance();
          uVar4 = local_e8;
          local_d8 = local_108;
          local_f0 = local_120;
          local_e0 = (string *)&local_d0;
          local_e8._7_1_ = SUB81(uVar4,7);
          local_e8._0_7_ = CONCAT16(local_112,CONCAT42(local_116,local_118));
          if (local_110 == (string *)&local_100) {
            uStack_c8 = uStack_f8;
          }
          else {
            local_e0 = local_110;
          }
          local_d0 = local_100;
          local_108 = 0;
          local_100 = (string *)((ulong)local_100 & 0xffffffffffffff00);
          local_110 = (string *)&local_100;
                    /* try { // try from 0016f3e8 to 0016f3eb has its CatchHandler @ 0016f4b0 */
          mc::report::EventTraceReport::EnqueueHds(uVar6,(string *)&local_f0);
          std::__cxx11::string::_M_dispose((string *)&local_e0);
          std::__cxx11::string::_M_dispose((string *)&local_110);
        }
      }
      else {
        *PTR_joint_active_002045f0 = 0;
      }
    }
  }
  puVar8 = local_158;
  if (local_158 != puStack_150) {
    do {
      if ((undefined8 *)*puVar8 != puVar8 + 2) {
        operator_delete((undefined8 *)*puVar8,puVar8[2] + 1);
      }
      puVar8 = puVar8 + 8;
    } while (puStack_150 != puVar8);
    puStack_150 = local_158;
  }
  if (puStack_150 != (undefined8 *)0x0) {
    operator_delete(puStack_150,local_148 - (long)puStack_150);
  }
  if (local_58 - *(long *)PTR___stack_chk_guard_00204718 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(PTR___stack_chk_guard_00204718,0,
                     local_58 - *(long *)PTR___stack_chk_guard_00204718);
  }
  return;
}



