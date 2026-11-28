/*
 * XREFs of ?ThemeChange@COperationStatusTileRateChart@@QAEXXZ @ 0x69B21924
 * Callers:
 *     ?_ProcessThemeChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z @ 0x69B28F9D (-_ProcessThemeChangeEvent@COperationStatusTile@@AAE_NPBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B5EA (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AAEXXZ.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z @ 0x69B2B61D (-_UpdateColors@COperationStatusTileRateChart@@AAEXHK@Z.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2BA2A (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AAEXXZ.c)
 */

void __thiscall COperationStatusTileRateChart::ThemeChange(DirectUI::Element **this)
{
  int BackgroundStdColor; // eax
  int v3; // eax
  DirectUI::Element *v4; // ecx
  int ForegroundStdColor; // eax
  int v6; // eax
  int v7; // [esp-8h] [ebp-10h]
  unsigned int v8; // [esp-4h] [ebp-Ch]

  COperationStatusTileRateChart::_UpdateChartViewThemeState((COperationStatusTileRateChart *)this);
  COperationStatusTileRateChart::_UpdateProgressThemeState((COperationStatusTileRateChart *)this);
  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(this[1]);
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = this[1];
  this[41] = (DirectUI::Element *)(v3 & 0xFFFFFF);
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  v6 = ARGBColorFromEnumI(ForegroundStdColor);
  v8 = (unsigned int)this[41];
  v7 = (int)this[499];
  this[42] = (DirectUI::Element *)(v6 & 0xFFFFFF);
  COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)this, v7, v8);
  COperationStatusTileRateChart::_RefreshCore(this, *((_BYTE *)this + 1965) != 0 ? 2 : 0);
}
