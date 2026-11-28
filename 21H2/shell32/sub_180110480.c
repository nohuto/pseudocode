/*
 * XREFs of sub_180110480 @ 0x180110480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010BAA4 @ 0x18010BAA4 (sub_18010BAA4.c)
 */

__int64 __fastcall sub_180110480(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_18010BAA4(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
