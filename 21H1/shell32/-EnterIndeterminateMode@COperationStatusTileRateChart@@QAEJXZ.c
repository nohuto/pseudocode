/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z @ 0x69B2A32A (-_SetIndeterminateMode@COperationStatusTile@@AAEX_N@Z.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ @ 0x69B1D047 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QAEJXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AAEKXZ @ 0x69B256D1 (-_GetScannerLightColor@COperationStatusTileRateChart@@AAEKXZ.c)
 *     ?_HideSeries@COperationStatusTileRateChart@@AAEXXZ @ 0x69B25CC1 (-_HideSeries@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ @ 0x69B2B0CF (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AAEJXZ.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B205 (-_TakeChartSnapshot@COperationStatusTileRateChart@@AAE_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ @ 0x69B2B365 (-_TryStopRefreshing@COperationStatusTileRateChart@@AAE_NXZ.c)
 */

int __thiscall COperationStatusTileRateChart::EnterIndeterminateMode(COperationStatusTileRateChart *this)
{
  int v2; // edi

  if ( *((_BYTE *)this + 1965) )
    return -2147418113;
  v2 = 0;
  *((double *)this + 247) = -1.0;
  *((_DWORD *)this + 496) = 0;
  *((_DWORD *)this + 497) = 0;
  *((_DWORD *)this + 498) = COperationStatusTileRateChart::_GetScannerLightColor(this);
  COperationStatusTileRateChart::_HideSeries(this);
  *((_WORD *)this + 982) = 257;
  if ( COperationStatusTileRateChart::_TakeChartSnapshot(this) )
    COperationStatusTileRateChart::_RefreshCore(this, 2);
  if ( COperationStatusTileRateChart::_TryStopRefreshing(this) )
    COperationStatusTileRateChart::_StartIndeterminateRefresh(this);
  COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 848));
  return v2;
}
