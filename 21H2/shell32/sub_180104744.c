/*
 * XREFs of sub_180104744 @ 0x180104744
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 *     sub_18028C76C @ 0x18028C76C (sub_18028C76C.c)
 *     sub_18028CEA0 @ 0x18028CEA0 (sub_18028CEA0.c)
 *     sub_180562180 @ 0x180562180 (sub_180562180.c)
 * Callees:
 *     sub_1801047B4 @ 0x1801047B4 (sub_1801047B4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180104744(HWND hWnd, int a2)
{
  WCHAR String[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !GetDlgItemTextW(hWnd, a2, String, 260) )
    String[0] = 0;
  return sub_1801047B4(hWnd, String);
}
