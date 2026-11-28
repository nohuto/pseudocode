/*
 * XREFs of sub_1800EE944 @ 0x1800EE944
 * Callers:
 *     sub_180110BC0 @ 0x180110BC0 (sub_180110BC0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EE548 @ 0x1800EE548 (sub_1800EE548.c)
 */

__int64 __fastcall sub_1800EE944(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (DirectUI::Element *)sub_180070F80(0x120uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1800EE548(v6);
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
    DirectUI::Element::SetActive(*a3, 0);
  return (unsigned int)v8;
}
