/*
 * XREFs of ?ExitIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1D15F
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 * Callees:
 *     ?ExitIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D1B9 (-ExitIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_ShowSeries@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2AFF1 (-_ShowSeries@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 */

int __thiscall COperationStatusTileRateChart::ExitIndeterminateMode(COperationStatusTileRateChart *this)
{
  int v2; // ebx

  if ( !*((_BYTE *)this + 1965) )
    return -2147418113;
  v2 = 0;
  COperationStatusTileRateChart::_TryStopRefreshing(this);
  if ( *((_DWORD *)this + 492) )
  {
    DeleteObject(*((HGDIOBJ *)this + 492));
    *((_DWORD *)this + 492) = 0;
  }
  COperationStatusTileRateChart::_ShowSeries(this);
  *((_WORD *)this + 982) = 0;
  COperationStatusTileRateChart::_RefreshCore(this, 0);
  COperationStatusTileRateChartAccessibilityHelper::ExitIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 848));
  return v2;
}
