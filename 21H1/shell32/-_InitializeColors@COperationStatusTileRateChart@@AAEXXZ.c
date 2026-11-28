/*
 * XREFs of ?_InitializeColors@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2678A
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z @ 0x69B2614A (-_Initialize@COperationStatusTileRateChart@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTileRateChart::_InitializeColors(DirectUI::Element **this)
{
  int BackgroundStdColor; // eax
  int v3; // eax
  DirectUI::Element *v4; // ecx
  int ForegroundStdColor; // eax
  int v6; // eax

  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(this[1]);
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = this[1];
  this[41] = (DirectUI::Element *)(v3 & 0xFFFFFF);
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  v6 = ARGBColorFromEnumI(ForegroundStdColor);
  this[499] = (DirectUI::Element *)1;
  this[42] = (DirectUI::Element *)(v6 & 0xFFFFFF);
}
