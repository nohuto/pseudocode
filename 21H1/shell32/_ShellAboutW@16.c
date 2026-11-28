/*
 * XREFs of _ShellAboutW@16 @ 0x69AEDF00
 * Callers:
 *     _ShellAboutA@16 @ 0x69AEDE40 (_ShellAboutA@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

INT __stdcall ShellAboutW(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon)
{
  DPI_AWARENESS_CONTEXT v4; // edi
  INT v5; // esi
  _DWORD v7[11]; // [esp+8h] [ebp-30h] BYREF

  memset(&v7[3], 0, 32);
  v7[0] = hIcon;
  v7[1] = szApp;
  v7[2] = szOtherStuff;
  v4 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFC);
  v5 = SHFusionDialogBoxParam(g_hinst, 14352, hWnd, AboutDlgProc, v7);
  SetThreadDpiAwarenessContext(v4);
  return v5;
}
