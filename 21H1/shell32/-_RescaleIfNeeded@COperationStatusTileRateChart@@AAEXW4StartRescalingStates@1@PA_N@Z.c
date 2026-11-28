/*
 * XREFs of ?_RescaleIfNeeded@COperationStatusTileRateChart@@AAEXW4StartRescalingStates@1@PA_N@Z @ 0x69B29692
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z @ 0x69B25D71 (-_IncreaseScale@COperationStatusTileRateChart@@AAEXW4IncreaseScaleOptions@1@N@Z.c)
 */

bool *__userpurge COperationStatusTileRateChart::_RescaleIfNeeded@<eax>(int a1@<ecx>, int a2@<esi>, int a3, bool *a4)
{
  bool v4; // dl
  bool *result; // eax

  v4 = a3 == 1 || *(double *)(a1 + 32) < *(double *)(a1 + 2032);
  result = a4;
  *a4 = v4;
  if ( v4 )
    return (bool *)COperationStatusTileRateChart::_IncreaseScale(a1, a2, 1, *(double *)(a1 + 2032));
  return result;
}
