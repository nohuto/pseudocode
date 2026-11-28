/*
 * XREFs of sub_180070BC0 @ 0x180070BC0
 * Callers:
 *     sub_18006B420 @ 0x18006B420 (sub_18006B420.c)
 * Callees:
 *     sub_180070C60 @ 0x180070C60 (sub_180070C60.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180070BC0(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  __int64 v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = sub_180070F80(2944LL);
  v7 = (DirectUI::Element *)v6;
  if ( v6 )
  {
    sub_180070C60(v6);
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
    return (unsigned int)DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v8;
}
