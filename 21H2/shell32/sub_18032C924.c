/*
 * XREFs of sub_18032C924 @ 0x18032C924
 * Callers:
 *     sub_1803368F8 @ 0x1803368F8 (sub_1803368F8.c)
 * Callees:
 *     sub_180339CA8 @ 0x180339CA8 (sub_180339CA8.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 *     sub_18033A238 @ 0x18033A238 (sub_18033A238.c)
 */

__int64 __fastcall sub_18032C924(__int64 a1)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  DirectUI::Element *v4; // rcx
  unsigned int ForegroundStdColor; // eax

  sub_180339CA8();
  sub_18033A238(a1);
  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*(DirectUI::Element **)(a1 + 8));
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = *(DirectUI::Element **)(a1 + 8);
  *(_DWORD *)(a1 + 200) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  *(_DWORD *)(a1 + 204) = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  sub_180339CFC(a1);
  return sub_180336C54(a1, *(_BYTE *)(a1 + 2021) != 0 ? 2 : 0);
}
