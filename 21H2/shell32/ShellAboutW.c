/*
 * XREFs of ShellAboutW @ 0x1802EC340
 * Callers:
 *     ShellAboutA @ 0x1802EC210 (ShellAboutA.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

INT __stdcall ShellAboutW(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon)
{
  DPI_AWARENESS_CONTEXT v8; // rdi
  LPARAM v10[8]; // [rsp+30h] [rbp-58h] BYREF

  memset(v10, 0, sizeof(v10));
  v10[0] = (LPARAM)hIcon;
  v10[1] = (LPARAM)szApp;
  v10[2] = (LPARAM)szOtherStuff;
  v8 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL);
  LODWORD(szApp) = sub_1800E7798(hInstance, (LPCWSTR)0x3810, hWnd, (DLGPROC)sub_1802DFDC0, (LPARAM)v10);
  SetThreadDpiAwarenessContext(v8);
  return (int)szApp;
}
