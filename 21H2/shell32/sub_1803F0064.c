/*
 * XREFs of sub_1803F0064 @ 0x1803F0064
 * Callers:
 *     sub_1803F05B0 @ 0x1803F05B0 (sub_1803F05B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F0064(__int64 a1, HWND a2, HDC a3)
{
  HBRUSH SysColorBrush; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetClientRect(a2, &Rect);
  if ( DrawThemeParentBackground(a2, a3, &Rect) )
  {
    SysColorBrush = GetSysColorBrush(5);
    FillRect(a3, &Rect, SysColorBrush);
  }
  return 1LL;
}
