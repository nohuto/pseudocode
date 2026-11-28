/*
 * XREFs of sub_180434EB8 @ 0x180434EB8
 * Callers:
 *     sub_180434F90 @ 0x180434F90 (sub_180434F90.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1800EE1E8 @ 0x1800EE1E8 (sub_1800EE1E8.c)
 *     sub_1800EE294 @ 0x1800EE294 (sub_1800EE294.c)
 */

__int64 __fastcall sub_180434EB8(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        DirectUI::Element **a5)
{
  DirectUI::ElementWithHWND *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::ElementWithHWND *)sub_180070F80(0x140uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1800EE1E8(v7);
    v9 = sub_1800EE294((__int64)v8, 1, 3, a3, a4);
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
