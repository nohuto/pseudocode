/*
 * XREFs of sub_180085DCC @ 0x180085DCC
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1800873D8 @ 0x1800873D8 (sub_1800873D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180085DCC(HWND *a1, __int64 a2)
{
  __int64 v2; // rdi
  HWND v5; // rcx
  tagRECT lParam; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( a1[30] && GetWindowRect(a1[17], &lParam) )
    SetWindowPos(a1[30], 0LL, lParam.left, lParam.top, lParam.right - lParam.left, lParam.bottom - lParam.top, 0x214u);
  if ( a2 == 1 )
    ShowWindow(a1[17], 9);
  v5 = a1[18];
  if ( v5 )
  {
    *(_QWORD *)&lParam.left = 0LL;
    EnumChildWindows(v5, (WNDENUMPROC)sub_18005AEF0, (LPARAM)&lParam);
    v2 = *(_QWORD *)&lParam.left;
  }
  sub_1800873D8(a1, a2, v2);
  return 0LL;
}
