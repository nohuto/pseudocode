/*
 * XREFs of ?_GetScannerLightColor@COperationStatusTileRateChart@@AAEKXZ @ 0x69B256D1
 * Callers:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ @ 0x69B1CFC6 (-EnterIndeterminateMode@COperationStatusTileRateChart@@QAEJXZ.c)
 *     ?_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ @ 0x69B2B907 (-_UpdateIndeterminateColorsIfNeeded@COperationStatusTileRateChart@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

COLORREF __thiscall COperationStatusTileRateChart::_GetScannerLightColor(COperationStatusTileRateChart *this)
{
  int ForegroundStdColor; // eax
  COLORREF pColor; // [esp+4h] [ebp-8h] BYREF

  if ( GetThemeColor(*((HTHEME *)this + 355), 32, *((_DWORD *)this + 499), 3802, &pColor) >= 0 )
    return pColor;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*((DirectUI::Element **)this + 1));
  return ColorFromEnumI(ForegroundStdColor);
}
