/*
 * XREFs of sub_180322B6C @ 0x180322B6C
 * Callers:
 *     sub_18033BF58 @ 0x18033BF58 (sub_18033BF58.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1803241C0 @ 0x1803241C0 (sub_1803241C0.c)
 */

__int64 __fastcall sub_180322B6C(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rbx
  int v7; // edi

  *a4 = 0LL;
  v5 = (DirectUI::Element *)sub_180070F80(0x128uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_1803241C0(v5);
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
