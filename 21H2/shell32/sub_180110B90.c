/*
 * XREFs of sub_180110B90 @ 0x180110B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010E1E0 @ 0x18010E1E0 (sub_18010E1E0.c)
 */

int __fastcall sub_180110B90(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int result; // eax

  result = sub_18010E1E0(a1, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
