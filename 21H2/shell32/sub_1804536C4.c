/*
 * XREFs of sub_1804536C4 @ 0x1804536C4
 * Callers:
 *     sub_180069C60 @ 0x180069C60 (sub_180069C60.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1804531FC @ 0x1804531FC (sub_1804531FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804536C4(HWND hWnd)
{
  unsigned int v1; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( hWnd )
  {
    if ( IsWindowVisible(hWnd) )
    {
      Rect = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( Rect.bottom - Rect.top > 0 )
        return Rect.right - Rect.left > 0;
    }
  }
  return v1;
}
