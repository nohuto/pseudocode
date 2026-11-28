/*
 * XREFs of ?OnDPIChanged@COperationStatusTileRateChart@@QAEXXZ @ 0x69B1E877
 * Callers:
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28CD2 (-_ProcessDPIChangedEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z @ 0x69B1D93F (-GetSystemFont@COperationStatusTileRateChart@@AAEJPAPAUHFONT__@@@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B5EA (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2BA2A (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ.c)
 */

void __thiscall COperationStatusTileRateChart::OnDPIChanged(HFONT *this)
{
  HGDIOBJ *v2; // edi

  COperationStatusTileRateChart::_UpdateChartViewThemeState((COperationStatusTileRateChart *)this);
  COperationStatusTileRateChart::_UpdateProgressThemeState((COperationStatusTileRateChart *)this);
  v2 = (HGDIOBJ *)(this + 5);
  if ( this[5] )
  {
    DeleteObject(*v2);
    *v2 = 0;
  }
  COperationStatusTileRateChart::GetSystemFont((COperationStatusTileRateChart *)this, this + 5);
  COperationStatusTileRateChart::_RefreshCore(this, *((_BYTE *)this + 1965) != 0 ? 2 : 0);
}
