/*
 * XREFs of sub_180322F14 @ 0x180322F14
 * Callers:
 *     sub_180325D30 @ 0x180325D30 (sub_180325D30.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1803242CC @ 0x1803242CC (sub_1803242CC.c)
 *     sub_1804865E4 @ 0x1804865E4 (sub_1804865E4.c)
 */

__int64 __fastcall sub_180322F14(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180070F80(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803242CC(v7);
    v10 = sub_1804865E4(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
