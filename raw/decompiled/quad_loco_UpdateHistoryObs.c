// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== UpdateHistoryObs @ 001ea1f0  size=624 ==== */

/* aima::mc::runner::rl::ACRLController::UpdateHistoryObs() */

void __thiscall aima::mc::runner::rl::ACRLController::UpdateHistoryObs(ACRLController *this)

{
  ulong uVar1;
  void *pvVar2;
  long *plVar3;
  ulong uVar4;
  void *__src;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar12 = *(undefined8 **)(this + 0x900);
  if (puVar12 == (undefined8 *)(*(long *)(this + 0x910) + -0x10)) {
    std::deque<Eigen::Matrix<float,-1,1,0,-1,1>,std::allocator<Eigen::Matrix<float,-1,1,0,-1,1>>>::
    _M_push_back_aux<Eigen::Matrix<float,_1,1,0,_1,1>const&>
              ((deque<Eigen::Matrix<float,_1,1,0,_1,1>,std::allocator<Eigen::Matrix<float,_1,1,0,_1,1>>>
                *)(this + 0x8d0),(Matrix *)(this + 0x78));
    pvVar2 = (void *)**(undefined8 **)(this + 0x8e0);
    if (*(undefined8 **)(this + 0x8e0) == (undefined8 *)(*(long *)(this + 0x8f0) + -0x10))
    goto LAB_001ea424;
  }
  else {
    uVar13 = *(ulong *)(this + 0x80);
    if (uVar13 == 0) {
      *puVar12 = 0;
      puVar12[1] = 0;
    }
    else {
      if (0x3fffffffffffffff < uVar13) {
LAB_001ea45c:
                    /* WARNING: Subroutine does not return */
        Eigen::internal::throw_std_bad_alloc();
      }
      pvVar2 = malloc(uVar13 << 2);
      if (pvVar2 == (void *)0x0) goto LAB_001ea45c;
      __src = *(void **)(this + 0x78);
      *puVar12 = pvVar2;
      puVar12[1] = uVar13;
      memcpy(pvVar2,__src,uVar13 << 2);
    }
    *(undefined8 **)(this + 0x900) = puVar12 + 2;
    pvVar2 = (void *)**(undefined8 **)(this + 0x8e0);
    if (*(undefined8 **)(this + 0x8e0) == (undefined8 *)(*(long *)(this + 0x8f0) + -0x10)) {
LAB_001ea424:
      free(pvVar2);
      operator_delete(*(void **)(this + 0x8e8),0x200);
      lVar11 = *(long *)(*(long *)(this + 0x8f8) + 8);
      *(long *)(this + 0x8e8) = lVar11;
      *(long *)(this + 0x8f8) = *(long *)(this + 0x8f8) + 8;
      *(long *)(this + 0x8f0) = lVar11 + 0x200;
      goto LAB_001ea284;
    }
  }
  free(pvVar2);
  lVar11 = *(long *)(this + 0x8e0) + 0x10;
LAB_001ea284:
  *(long *)(this + 0x8e0) = lVar11;
  if (**(int **)(this + 0x7e0) < 1) {
    return;
  }
  lVar11 = 0;
LAB_001ea2b0:
  do {
    uVar13 = lVar11 + (*(long *)(this + 0x8e0) - *(long *)(this + 0x8e8) >> 4);
    if ((long)uVar13 < 0) {
      uVar10 = ~(~uVar13 >> 5);
LAB_001ea3e4:
      plVar3 = (long *)(*(long *)(*(long *)(this + 0x8f8) + uVar10 * 8) +
                       (uVar13 + uVar10 * -0x20) * 0x10);
    }
    else {
      if (0x1f < (long)uVar13) {
        uVar10 = (long)uVar13 >> 5;
        goto LAB_001ea3e4;
      }
      plVar3 = (long *)(*(long *)(this + 0x8e0) + lVar11 * 0x10);
    }
    lVar8 = *plVar3;
    uVar10 = (ulong)*(int *)(*(long *)(this + 0x68) + 0x2c);
    uVar13 = *(ulong *)(this + 0x940) +
             (long)(*(int *)(*(long *)(this + 0x68) + 0x2c) * (int)lVar11) * 4;
    if ((*(ulong *)(this + 0x940) & 3) == 0) {
      uVar9 = -(uVar13 >> 2) & 3;
      if ((long)uVar10 < (long)uVar9) {
        uVar9 = uVar10;
      }
      uVar1 = uVar10 - uVar9;
      uVar4 = uVar1 + 3;
      if (-1 < (long)uVar1) {
        uVar4 = uVar1;
      }
      uVar4 = (uVar4 & 0xfffffffffffffffc) + uVar9;
      if (0 < (long)uVar9) goto LAB_001ea324;
    }
    else {
      uVar4 = uVar10;
      uVar9 = uVar10;
      if ((long)uVar10 < 1) {
        lVar11 = lVar11 + 1;
        if (**(int **)(this + 0x7e0) <= (int)lVar11) {
          return;
        }
        goto LAB_001ea2b0;
      }
LAB_001ea324:
      lVar5 = 0;
      do {
        *(undefined4 *)(uVar13 + lVar5 * 4) = *(undefined4 *)(lVar8 + lVar5 * 4);
        lVar5 = lVar5 + 1;
      } while (lVar5 < (long)uVar9);
    }
    if ((long)uVar9 < (long)uVar4) {
      puVar12 = (undefined8 *)(lVar8 + uVar9 * 4);
      puVar7 = (undefined8 *)(uVar13 + uVar9 * 4);
      do {
        puVar6 = puVar12 + 2;
        uVar14 = *puVar12;
        puVar7[1] = puVar12[1];
        *puVar7 = uVar14;
        puVar12 = puVar6;
        puVar7 = puVar7 + 2;
      } while ((undefined8 *)
               (lVar8 + 0x10 + (((uVar4 - 1) - uVar9 & 0xfffffffffffffffc) + uVar9) * 4) != puVar6);
    }
    if ((long)uVar4 < (long)uVar10) {
      do {
        *(undefined4 *)(uVar13 + uVar4 * 4) = *(undefined4 *)(lVar8 + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar10 != uVar4);
    }
    lVar11 = lVar11 + 1;
    if (**(int **)(this + 0x7e0) <= (int)lVar11) {
      return;
    }
  } while( true );
}



