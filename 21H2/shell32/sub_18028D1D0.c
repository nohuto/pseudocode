/*
 * XREFs of sub_18028D1D0 @ 0x18028D1D0
 * Callers:
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180538CA8 @ 0x180538CA8 (sub_180538CA8.c)
 */

BOOL __fastcall sub_18028D1D0(HWND hWnd, HWND a2)
{
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF
  tagRECT v7; // [rsp+50h] [rbp-28h] BYREF

  Parent = GetParent(hWnd);
  GetWindowRect(hWnd, &Rect);
  GetWindowRect(a2, &v7);
  sub_180538CA8(0LL, Parent);
  SetWindowPos(hWnd, 0LL, v7.left, v7.top, 0, 0, 5u);
  return SetWindowPos(a2, 0LL, Rect.left, Rect.top, 0, 0, 5u);
}
