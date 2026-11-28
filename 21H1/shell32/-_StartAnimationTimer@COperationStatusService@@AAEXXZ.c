/*
 * XREFs of ?_StartAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B2B0B3
 * Callers:
 *     ?CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOperationStatusTilePriv@@@Z @ 0x69B1C4C0 (-CanAnimate@COperationStatusService@@UAE_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUIOpe.c)
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x69B1CD01 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 */

void __thiscall COperationStatusService::_StartAnimationTimer(COperationStatusService *this)
{
  float *v1; // ecx

  v1 = (float *)*((_DWORD *)this + 54);
  if ( v1 )
  {
    if ( !*(_DWORD *)v1 )
      DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)v1, v1[2]);
  }
}
