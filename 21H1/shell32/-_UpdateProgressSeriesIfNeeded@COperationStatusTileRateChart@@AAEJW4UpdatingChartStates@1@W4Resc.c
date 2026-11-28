/*
 * XREFs of ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AAEJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x69B2B94E
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z @ 0x69B2CCC5 (-_UpdatingRefresh@COperationStatusTileRateChart@@AAEXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?_UpdateDataSeriesCore@COperationStatusTileRateChart@@AAEJKUtagVARIANT@@HH@Z @ 0x69B2B737 (-_UpdateDataSeriesCore@COperationStatusTileRateChart@@AAEJKUtagVARIANT@@HH@Z.c)
 */

int __thiscall COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(int this, int a2, int a3)
{
  int result; // eax
  COperationStatusTileRateChart *v5; // ecx
  struct tagVARIANT v6; // [esp-18h] [ebp-30h]
  LONGLONG v7; // [esp+8h] [ebp-10h]
  double v8; // [esp+10h] [ebp-8h]

  result = 0;
  if ( a2 == 1 && (*(_DWORD *)(this + 68) || *(_DWORD *)(this + 64)) )
  {
    v8 = *(double *)(this + 32);
    LOWORD(v7) = 5;
    if ( *(_DWORD *)(this + 64) == 1 && !*(_DWORD *)(this + 68) || a3 == 1 )
      v5 = 0;
    else
      v5 = (COperationStatusTileRateChart *)(*(_DWORD *)(this + 48) + 1);
    if ( (int)v5 <= *(_DWORD *)(this + 52) )
    {
      v6.decVal.Hi32 = *(_DWORD *)(this + 52);
      v6.llVal = v7;
      *(_DWORD *)&v6.vt = v5;
      return COperationStatusTileRateChart::_UpdateDataSeriesCore(v5, *(_DWORD *)(this + 152), v6, *(LONGLONG *)&v8);
    }
  }
  return result;
}
