/*
 * XREFs of sub_180351A98 @ 0x180351A98
 * Callers:
 *     sub_1803569B8 @ 0x1803569B8 (sub_1803569B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180351A98(HWND a1)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetClientRect(a1, &Rect);
  return Rect.right > Rect.left && Rect.bottom > Rect.top;
}
