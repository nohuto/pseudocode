/*
 * XREFs of sub_18006BC10 @ 0x18006BC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068DF4 @ 0x180068DF4 (sub_180068DF4.c)
 */

int __fastcall sub_18006BC10(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int result; // eax

  result = sub_180068DF4(a1, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
