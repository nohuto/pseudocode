/*
 * XREFs of sub_1803330EC @ 0x1803330EC
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803330EC(__int64 a1)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 result; // rax

  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*(DirectUI::Element **)(a1 + 8));
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = *(DirectUI::Element **)(a1 + 8);
  *(_DWORD *)(a1 + 200) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  result = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  *(_DWORD *)(a1 + 2052) = 1;
  *(_DWORD *)(a1 + 204) = result;
  return result;
}
