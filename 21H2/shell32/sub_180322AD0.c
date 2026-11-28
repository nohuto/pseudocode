/*
 * XREFs of sub_180322AD0 @ 0x180322AD0
 * Callers:
 *     sub_18033BE98 @ 0x18033BE98 (sub_18033BE98.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180322AD0(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rbx
  int v7; // edi

  *a4 = 0LL;
  v5 = (DirectUI::Element *)sub_180070F80(0xD0uLL);
  v6 = v5;
  if ( v5 )
  {
    DirectUI::Element::Element(v5);
    *(_QWORD *)v6 = &off_1805DE400;
    *((_QWORD *)v6 + 25) = 0LL;
    v7 = DirectUI::Element::Initialize(v6, 0, 0LL, 0LL);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a4 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
