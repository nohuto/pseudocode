/*
 * XREFs of ?_IsEarlyRateObservation@COperationStatusTileRateChart@@AAE_N_K@Z @ 0x69B26F3A
 * Callers:
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B2BAD7 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall COperationStatusTileRateChart::_IsEarlyRateObservation(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 22) <= 2uLL || a2 <= 2 )
    return 1;
  return result;
}
