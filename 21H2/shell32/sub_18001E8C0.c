/*
 * XREFs of sub_18001E8C0 @ 0x18001E8C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800172A0 @ 0x1800172A0 (sub_1800172A0.c)
 */

__int64 __fastcall sub_18001E8C0(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = sub_1800172A0(a1, a2, a3, a4);
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 0);
  return (unsigned int)v5;
}
