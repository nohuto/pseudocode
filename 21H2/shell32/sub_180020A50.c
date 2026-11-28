/*
 * XREFs of sub_180020A50 @ 0x180020A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011BD0 @ 0x180011BD0 (sub_180011BD0.c)
 */

__int64 __fastcall sub_180020A50(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_180011BD0(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
