/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18032B4FC
 * Callers:
 *     ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x180323B60 (--_GSimpleTimer@DirectUI@@QEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180324B68 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18032C320 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x18032E33C (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803385CC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_QWORD *)this )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
