/*
 * XREFs of sub_180023CB0 @ 0x180023CB0
 * Callers:
 *     sub_180023BD4 @ 0x180023BD4 (sub_180023BD4.c)
 * Callees:
 *     sub_180070CDC @ 0x180070CDC (sub_180070CDC.c)
 */

__int64 __fastcall sub_180023CB0(struct DirectUI::Layout *a1, DirectUI::Element *a2)
{
  int v3; // ebx
  struct DirectUI::Layout *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v3 = sub_180070CDC(&v5);
  if ( v3 >= 0 )
  {
    v3 = DirectUI::Element::SetLayout(a2, v5);
    if ( v3 < 0 )
      DirectUI::Layout::Destroy(v5);
  }
  return (unsigned int)v3;
}
