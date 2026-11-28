/*
 * XREFs of ?_RollbackSeries@COperationStatusTileRateChart@@AAEJHH@Z @ 0x69B29916
 * Callers:
 *     ?_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B29851 (-_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AAEJKUtagVARIANT@@HH@Z @ 0x69B2B737 (-_UpdateDataSeriesCore@COperationStatusTileRateChart@@AAEJKUtagVARIANT@@HH@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_RollbackSeries(COperationStatusTileRateChart *this, unsigned __int64 a2)
{
  int result; // eax
  COperationStatusTileRateChart *v4; // ecx
  struct tagVARIANT v5; // [esp-18h] [ebp-40h]

  result = COperationStatusTileRateChart::_UpdateDataSeriesCore(
             this,
             *((_DWORD *)this + 38),
             (struct tagVARIANT)a2,
             0,
             0);
  if ( result >= 0 )
  {
    v5.llVal = 0LL;
    *(_QWORD *)&v5.vt = a2;
    return COperationStatusTileRateChart::_UpdateDataSeriesCore(v4, *((_DWORD *)this + 39), v5, 0, 0);
  }
  return result;
}
