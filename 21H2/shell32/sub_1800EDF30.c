/*
 * XREFs of sub_1800EDF30 @ 0x1800EDF30
 * Callers:
 *     sub_1800EBE88 @ 0x1800EBE88 (sub_1800EBE88.c)
 *     sub_1801E7D30 @ 0x1801E7D30 (sub_1801E7D30.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EDFF0 @ 0x1800EDFF0 (sub_1800EDFF0.c)
 */

__int64 __fastcall sub_1800EDF30(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Element **a3, int a4)
{
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rsi
  int v10; // ebx

  *a3 = 0LL;
  v8 = (DirectUI::Element *)sub_180070F80(0x110uLL);
  v9 = v8;
  if ( v8 )
  {
    sub_1800EDFF0(v8);
    v10 = DirectUI::Element::Initialize(v9, 0, a1, a2);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
  {
    DirectUI::Element::SetActive(*a3, 0);
    *((_DWORD *)*a3 + 58) = a4;
    DirectUI::Element::SetLayoutPos(*a3, 0);
  }
  return (unsigned int)v10;
}
