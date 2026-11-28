/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x69B21906
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QAEPAXI@Z @ 0x69B1C1C8 (--_GSimpleTimer@DirectUI@@QAEPAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x69B1CD01 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AAEXXZ @ 0x69B23C5C (-_DestroyAnimationTimer@COperationStatusService@@AAEXXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_DWORD *)this )
  {
    result = DeleteHandle(*(_DWORD *)this) != 0;
    *(_DWORD *)this = 0;
  }
  return result;
}
