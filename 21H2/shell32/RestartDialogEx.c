/*
 * XREFs of RestartDialogEx @ 0x1802787A0
 * Callers:
 *     RestartDialog @ 0x180278790 (RestartDialog.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E204C @ 0x1801E204C (sub_1801E204C.c)
 *     sub_1801E2130 @ 0x1801E2130 (sub_1801E2130.c)
 *     sub_1801E220C @ 0x1801E220C (sub_1801E220C.c)
 *     sub_180278534 @ 0x180278534 (sub_180278534.c)
 */

int __stdcall RestartDialogEx(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn, DWORD dwReasonCode)
{
  int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 2;
  if ( pszPrompt && *pszPrompt == 35 )
  {
    v7 = ShellMessageBoxWrapW(hInstance, hwnd, pszPrompt + 1);
  }
  else if ( dwReturn == 1 || dwReturn == 8 )
  {
    sub_1801E220C((__int64)hwnd, (__int64)pszPrompt, (__int64)&v7);
  }
  else if ( dwReturn )
  {
    sub_1801E2130((__int64)hwnd, (__int64)pszPrompt, (__int64)&v7);
  }
  else
  {
    sub_1801E204C((__int64)hwnd, (__int64)pszPrompt, (__int64)&v7);
  }
  if ( v7 == 6 || v7 == 1 )
    sub_180278534(dwReturn, dwReasonCode);
  return v7;
}
