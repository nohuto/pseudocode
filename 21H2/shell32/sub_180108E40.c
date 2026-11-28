/*
 * XREFs of sub_180108E40 @ 0x180108E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180108E40(
        __int64 a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  HWND v6; // rcx
  struct tagRECT v7; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)a1, a2, a3, a4, a5, &v7);
  v6 = *(HWND *)(a1 + 208);
  if ( v6 )
  {
    if ( (*(_BYTE *)(a1 + 300) & 0x10) != 0 )
      UpdateWindow(v6);
  }
}
