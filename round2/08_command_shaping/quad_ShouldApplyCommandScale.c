// libmc_runner_rl_quad_loco.so  language=AARCH64:LE:64:v8A  imageBase=00100000

/* ==== ShouldApplyCommandScale @ 001e48c0  size=20 ==== */

/* aima::mc::runner::rl::ACRLController::ShouldApplyCommandScale(mc::data::LocomotionSource const&)
   const */

bool __thiscall
aima::mc::runner::rl::ACRLController::ShouldApplyCommandScale
          (ACRLController *this,LocomotionSource *param_1)

{
  return (*(uint *)param_1 & 0xfffffffd) == 1;
}


