/*
 * XREFs of ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AAEJKUtagVARIANT@@HH@Z @ 0x69B2B737
 * Callers:
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AAEJHH@Z @ 0x69B29916 (-_RollbackSeries@COperationStatusTileRateChart@@AAEJHH@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x69B2B94E (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@W4Resc.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COperationStatusTileRateChart::_UpdateDataSeriesCore(
        COperationStatusTileRateChart *this,
        unsigned int a2,
        struct tagVARIANT a3,
        LONGLONG a4)
{
  int result; // eax
  signed int i; // esi
  struct tagVARIANT v6; // [esp+8h] [ebp-1Ch] BYREF

  result = 0;
  *(_QWORD *)&v6.vt = a3.llVal;
  v6.llVal = a4;
  for ( i = *(_DWORD *)&a3.vt; i <= (int)a3.decVal.Hi32 && result >= 0; ++i )
    result = CvSetData(a2, i, &v6);
  return result;
}
