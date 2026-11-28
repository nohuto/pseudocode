/*
 * XREFs of ?_UpdateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEJKNHH@Z @ 0x69B2BA6B
 * Callers:
 *     ?_InterpolateRateSeries@COperationStatusTileRateChart@@AAEJKHHNN@Z @ 0x69B26EC0 (-_InterpolateRateSeries@COperationStatusTileRateChart@@AAEJKHHNN@Z.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B2BAD7 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_UpdateRateSeriesFilteredValue(
        COperationStatusTileRateChart *this,
        unsigned int a2,
        double a3,
        double a4)
{
  int result; // eax
  signed int v5; // esi
  unsigned __int64 v7; // st7
  _BYTE v8[12]; // [esp-4h] [ebp-30h]
  struct tagVARIANT v9; // [esp+10h] [ebp-1Ch] BYREF

  result = 0;
  v5 = LODWORD(a3);
  v9.dblVal = 0.0;
  v9.vt = 5;
  if ( SLODWORD(a3) <= SHIDWORD(a3) )
  {
    *(double *)&v7 = a4;
    do
    {
      if ( result < 0 )
        break;
      *(double *)&v8[4] = *(double *)&v7;
      *(_DWORD *)v8 = &v9;
      COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
        this,
        *(double *)v8,
        (struct tagVARIANT *)(struct tagVARIANT *)HIDWORD(v7));
      result = CvSetData(a2, v5, &v9);
      *(double *)&v7 = a4;
      ++v5;
    }
    while ( v5 <= SHIDWORD(a3) );
  }
  return result;
}
