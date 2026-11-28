/*
 * XREFs of ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180325108
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180336F58 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ @ 0x18032E304 (-_DeleteChartSnapshot@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18032FC60 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180335864 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803381AC (-_ShowSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803385CC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::ExitIndeterminateMode(COperationStatusTileRateChart *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *((_BYTE *)this + 2021) )
  {
    COperationStatusTileRateChart::_TryStopRefreshing(this);
    COperationStatusTileRateChart::_DeleteChartSnapshot(this);
    COperationStatusTileRateChart::_ShowSeries(this);
    *((_WORD *)this + 1010) = 0;
    COperationStatusTileRateChart::_RefreshCore(this, 0LL);
    if ( *((_BYTE *)this + 905)
      && (int)COperationStatusTileRateChartAccessibilityHelper::_ExitModeCore((char *)this + 880, 2LL) >= 0 )
    {
      *((_BYTE *)this + 905) = 0;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
