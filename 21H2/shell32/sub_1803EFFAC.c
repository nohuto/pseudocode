/*
 * XREFs of sub_1803EFFAC @ 0x1803EFFAC
 * Callers:
 *     sub_1803EFE70 @ 0x1803EFE70 (sub_1803EFE70.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803EFFAC(_DWORD *a1, HWND a2)
{
  unsigned int v4; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetWindowRect(a2, &Rect);
  v4 = 0;
  if ( !a1[76]
    && !a1[67]
    && IsWindowVisible(a2)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (a1[71] & 6) == 2 )
  {
    return GetCapture() == 0LL;
  }
  return v4;
}
