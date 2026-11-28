/*
 * XREFs of ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x180324F80
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180336F58 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ @ 0x180325020 (-EnterIndeterminateMode@COperationStatusTileRateChartAccessibilityHelper@@QEAAJXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x1803306D8 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_HideSeries@COperationStatusTileRateChart@@AEAAXXZ @ 0x180330EC4 (-_HideSeries@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180335864 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803382AC (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18033841C (-_TakeChartSnapshot@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1803385CC (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::EnterIndeterminateMode(COperationStatusTileRateChart *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( *((_BYTE *)this + 2021) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *((_QWORD *)this + 255) = 0LL;
    *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
    *((_DWORD *)this + 512) = COperationStatusTileRateChart::_GetScannerLightColor(this);
    COperationStatusTileRateChart::_HideSeries(this);
    *((_WORD *)this + 1010) = 257;
    if ( COperationStatusTileRateChart::_TakeChartSnapshot(this) )
      COperationStatusTileRateChart::_RefreshCore(this, 2LL);
    if ( COperationStatusTileRateChart::_TryStopRefreshing(this) )
      COperationStatusTileRateChart::_StartIndeterminateRefresh(this);
    COperationStatusTileRateChartAccessibilityHelper::EnterIndeterminateMode((COperationStatusTileRateChart *)((char *)this + 880));
  }
  return v1;
}
