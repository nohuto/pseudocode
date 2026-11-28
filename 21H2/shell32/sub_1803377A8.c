/*
 * XREFs of sub_1803377A8 @ 0x1803377A8
 * Callers:
 *     sub_18033280C @ 0x18033280C (sub_18033280C.c)
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 *     sub_1803393D0 @ 0x1803393D0 (sub_1803393D0.c)
 *     sub_180339784 @ 0x180339784 (sub_180339784.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

signed int __fastcall sub_1803377A8(__int64 a1)
{
  const unsigned __int16 *v1; // rdi
  signed int result; // eax

  v1 = (const unsigned __int16 *)(a1 + 160);
  if ( LoadStringW(hInstance, 0x8088u, (LPWSTR)(a1 + 160), 260) )
    return DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, v1);
  result = sub_1800B4744();
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, v1);
  return result;
}
