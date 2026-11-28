/*
 * XREFs of ?_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B29851
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AAEJH@Z @ 0x69B29891 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AAEJH@Z.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AAEJHH@Z @ 0x69B29916 (-_RollbackSeries@COperationStatusTileRateChart@@AAEJHH@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_RollbackIfNeeded(int this, int a2)
{
  int result; // eax
  int v4; // edi

  result = 0;
  if ( a2 == 1 )
  {
    if ( *(_BYTE *)(this + 96) )
    {
      result = COperationStatusTileRateChart::_RollbackSeries(
                 (COperationStatusTileRateChart *)this,
                 *(_DWORD *)(this + 52),
                 *(_DWORD *)(this + 48));
      if ( result >= 0 )
      {
        v4 = *(_DWORD *)(this + 52) - 1;
        result = COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)this, v4);
        if ( result >= 0 )
          *(_DWORD *)(this + 48) = v4;
      }
    }
  }
  return result;
}
