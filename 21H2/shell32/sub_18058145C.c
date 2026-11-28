/*
 * XREFs of sub_18058145C @ 0x18058145C
 * Callers:
 *     sub_1805815A0 @ 0x1805815A0 (sub_1805815A0.c)
 * Callees:
 *     sub_180070E9C @ 0x180070E9C (sub_180070E9C.c)
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_18058145C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180070F80(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180070E9C(v7);
    *(_QWORD *)v8 = &off_1805F6098;
    *((_QWORD *)v8 + 25) = off_1805F6080;
    *((_QWORD *)v8 + 26) = off_1805F6058;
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
