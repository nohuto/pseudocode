/*
 * XREFs of sub_180102C10 @ 0x180102C10
 * Callers:
 *     sub_180109400 @ 0x180109400 (sub_180109400.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_180102CC4 @ 0x180102CC4 (sub_180102CC4.c)
 */

__int64 __fastcall sub_180102C10(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  DirectUI::AccessibleButton *v7; // rdi
  int v8; // ebx

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)sub_180070F80(0x188uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_180102CC4(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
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
  {
    v8 = DirectUI::Element::SetActive(*a3, 3);
    if ( v8 >= 0 )
      return (unsigned int)DirectUI::Element::SetAccRole(*a3, 30);
  }
  return (unsigned int)v8;
}
