/*
 * XREFs of sub_180331AC8 @ 0x180331AC8
 * Callers:
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180331AC8(__int64 a1)
{
  unsigned int ForegroundStdColor; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  if ( GetThemeColor(*(HTHEME *)(a1 + 1464), 32, *(_DWORD *)(a1 + 2052), 3802, &pColor) >= 0 )
    return pColor;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(*(DirectUI::Element **)(a1 + 8));
  return ColorFromEnumI(ForegroundStdColor);
}
