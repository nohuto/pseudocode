/*
 * XREFs of sub_1804852EC @ 0x1804852EC
 * Callers:
 *     sub_180485F40 @ 0x180485F40 (sub_180485F40.c)
 *     sub_180487AD8 @ 0x180487AD8 (sub_180487AD8.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_180485950 @ 0x180485950 (sub_180485950.c)
 */

__int64 __fastcall sub_1804852EC(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180070F80(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180485950(v7);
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
