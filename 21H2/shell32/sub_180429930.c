/*
 * XREFs of sub_180429930 @ 0x180429930
 * Callers:
 *     sub_18042954C @ 0x18042954C (sub_18042954C.c)
 *     sub_18042A078 @ 0x18042A078 (sub_18042A078.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180429930(__int64 a1, HWND a2)
{
  unsigned int v4; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetWindowRect(a2, &Rect);
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 280)
    && !*(_DWORD *)(a1 + 232)
    && IsWindowVisible(a2)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (*(_DWORD *)(a1 + 204) & 6) == 2
    && !*(_QWORD *)(a1 + 120) )
  {
    return GetCapture() == 0LL;
  }
  return v4;
}
