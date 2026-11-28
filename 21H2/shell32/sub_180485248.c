/*
 * XREFs of sub_180485248 @ 0x180485248
 * Callers:
 *     sub_180485F30 @ 0x180485F30 (sub_180485F30.c)
 *     sub_1804879F0 @ 0x1804879F0 (sub_1804879F0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 */

__int64 __fastcall sub_180485248(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Button **a4)
{
  DirectUI::Button *v7; // rax
  DirectUI::Button *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Button *)sub_180070F80(0xD0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Button::Button(v7);
    *(_QWORD *)v8 = &off_1805CDEB0;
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
