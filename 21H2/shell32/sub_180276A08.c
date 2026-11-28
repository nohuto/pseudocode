/*
 * XREFs of sub_180276A08 @ 0x180276A08
 * Callers:
 *     sub_1802732D8 @ 0x1802732D8 (sub_1802732D8.c)
 *     DAD_DragMove @ 0x180277A40 (DAD_DragMove.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180276A08(__int64 a1, HWND a2, _DWORD *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    Rect = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      *a3 += Rect.left;
      a3[1] += Rect.top;
    }
  }
}
