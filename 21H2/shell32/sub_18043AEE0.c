/*
 * XREFs of sub_18043AEE0 @ 0x18043AEE0
 * Callers:
 *     sub_18042D044 @ 0x18042D044 (sub_18042D044.c)
 *     sub_18043B3E0 @ 0x18043B3E0 (sub_18043B3E0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EE294 @ 0x1800EE294 (sub_1800EE294.c)
 *     sub_18043AF74 @ 0x18043AF74 (sub_18043AF74.c)
 */

__int64 __fastcall sub_18043AEE0(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::Element **a5)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::Element *)sub_180070F80(0x1B0uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18043AF74(v7);
    v9 = sub_1800EE294((__int64)v8, 0, 1, a3, a4);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
