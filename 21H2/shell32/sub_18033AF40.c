/*
 * XREFs of sub_18033AF40 @ 0x18033AF40
 * Callers:
 *     sub_180330D38 @ 0x180330D38 (sub_180330D38.c)
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 *     sub_18033914C @ 0x18033914C (sub_18033914C.c)
 *     sub_180339D88 @ 0x180339D88 (sub_180339D88.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033AF40(DirectUI::Element **a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v4; // rcx
  int v5; // ebx

  v4 = *a1;
  if ( v4 )
  {
    v5 = DirectUI::Element::SetAccName(v4, a2);
    if ( v5 >= 0 )
      DirectUI::Element::SetAccValue(*a1, a2);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
