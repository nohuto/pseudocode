/*
 * XREFs of ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AAEJH@Z @ 0x69B29891
 * Callers:
 *     ?_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z @ 0x69B29851 (-_RollbackIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z @ 0x69B22AF3 (-_CalculateRateSeriesFilteredValue@COperationStatusTileRateChart@@AAEXNPAUtagVARIANT@@@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_RollbackRateSmoothers(COperationStatusTileRateChart *this, int a2)
{
  signed int v2; // ebx
  int i; // esi
  _BYTE v5[12]; // [esp+8h] [ebp-50h]
  double v6; // [esp+24h] [ebp-34h] BYREF
  COperationStatusTileRateChart *v7; // [esp+38h] [ebp-20h]
  struct tagVARIANT v8; // [esp+3Ch] [ebp-1Ch] BYREF

  v2 = 0;
  v7 = this;
  for ( i = 0; v2 <= a2; ++v2 )
  {
    if ( i < 0 )
      break;
    memset(&v8, 0, sizeof(v8));
    i = CvGetData(*((_DWORD *)this + 39), v2, &v8);
    if ( i >= 0 )
    {
      if ( v8.vt )
      {
        i = 0;
        *(double *)&v5[4] = v8.dblVal;
        *(_DWORD *)v5 = &v6;
        COperationStatusTileRateChart::_CalculateRateSeriesFilteredValue(
          v7,
          *(double *)v5,
          (struct tagVARIANT *)v8.cyVal.Hi);
      }
      else
      {
        i = -2147467259;
      }
    }
    this = v7;
  }
  return i;
}
