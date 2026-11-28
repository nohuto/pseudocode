/*
 * XREFs of sub_180024D40 @ 0x180024D40
 * Callers:
 *     sub_180024CF4 @ 0x180024CF4 (sub_180024CF4.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180024D40(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Button **a4)
{
  DirectUI::Button *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Button *)sub_180070F80(232LL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Button::Button(v7);
    *(_QWORD *)v8 = &off_1805BA4C0;
    v9 = DirectUI::Button::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
