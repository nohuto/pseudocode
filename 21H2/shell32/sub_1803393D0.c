/*
 * XREFs of sub_1803393D0 @ 0x1803393D0
 * Callers:
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 * Callees:
 *     sub_1803377A8 @ 0x1803377A8 (sub_1803377A8.c)
 */

signed int __fastcall sub_1803393D0(__int64 a1, int a2)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_BYTE *)(a1 + 158) )
  {
    if ( a2 == 1 )
      result = sub_1803377A8(a1);
    else
      result = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, (const unsigned __int16 *)(a1 + 160));
    if ( result >= 0 )
      *(_BYTE *)(a1 + 158) = 0;
  }
  return result;
}
