/*
 * XREFs of sub_18010A550 @ 0x18010A550
 * Callers:
 *     sub_180110D70 @ 0x180110D70 (sub_180110D70.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_18010A550(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180070F80(0xF8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &off_1805C57D0;
    *((_QWORD *)v8 + 25) = off_1805C57A0;
    *((_QWORD *)v8 + 30) = 0LL;
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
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
