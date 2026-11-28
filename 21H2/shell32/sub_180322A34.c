/*
 * XREFs of sub_180322A34 @ 0x180322A34
 * Callers:
 *     sub_180325CC0 @ 0x180325CC0 (sub_180325CC0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1804864AC @ 0x1804864AC (sub_1804864AC.c)
 */

__int64 __fastcall sub_180322A34(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::AccessibleButton *v6; // rax
  DirectUI::Element *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::AccessibleButton *)sub_180070F80(0xE0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::AccessibleButton::AccessibleButton(v6);
    *(_QWORD *)v7 = &off_1805CA990;
    v8 = sub_1804864AC(v7, a1, a2);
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
