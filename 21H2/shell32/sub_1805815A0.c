/*
 * XREFs of sub_1805815A0 @ 0x1805815A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18058145C @ 0x18058145C (sub_18058145C.c)
 */

__int64 __fastcall sub_1805815A0(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_18058145C(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return (unsigned int)v5;
}
