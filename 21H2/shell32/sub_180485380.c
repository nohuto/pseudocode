/*
 * XREFs of sub_180485380 @ 0x180485380
 * Callers:
 *     sub_180485F50 @ 0x180485F50 (sub_180485F50.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1804859C0 @ 0x1804859C0 (sub_1804859C0.c)
 *     sub_1804864FC @ 0x1804864FC (sub_1804864FC.c)
 */

__int64 __fastcall sub_180485380(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::Element *)sub_180070F80(0x108uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_1804859C0(v6);
    v8 = sub_1804864FC(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
