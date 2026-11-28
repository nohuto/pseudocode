/*
 * XREFs of sub_180024CF4 @ 0x180024CF4
 * Callers:
 *     sub_1800245B4 @ 0x1800245B4 (sub_1800245B4.c)
 *     sub_18043A730 @ 0x18043A730 (sub_18043A730.c)
 * Callees:
 *     sub_180024D40 @ 0x180024D40 (sub_180024D40.c)
 */

__int64 __fastcall sub_180024CF4(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v4; // ebx

  v4 = sub_180024D40(a1, a1, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v4;
}
