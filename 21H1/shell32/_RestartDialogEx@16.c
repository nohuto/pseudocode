/*
 * XREFs of _RestartDialogEx@16 @ 0x69A92AE0
 * Callers:
 *     _RestartDialog@12 @ 0x69A92AC0 (_RestartDialog@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TaskDialog_Logoff@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FA71 (-TaskDialog_Logoff@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z.c)
 *     ?TaskDialog_Restart@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FB18 (-TaskDialog_Restart@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z.c)
 *     ?TaskDialog_Shutdown@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z @ 0x69A1FBB8 (-TaskDialog_Shutdown@@YGJPAUHWND__@@PAUHINSTANCE__@@PAH2@Z.c)
 *     _CommonRestart@8 @ 0x69A92900 (_CommonRestart@8.c)
 */

int __stdcall RestartDialogEx(HWND hwnd, PCWSTR pszPrompt, DWORD dwReturn, DWORD dwReasonCode)
{
  int *v5; // [esp+0h] [ebp-10h]
  int *v6; // [esp+4h] [ebp-Ch]
  HWND__ v7; // [esp+8h] [ebp-8h] BYREF

  v7.unused = 2;
  if ( pszPrompt && *pszPrompt == 35 )
  {
    v7.unused = _ShellMessageBoxW(g_hinst, hwnd, pszPrompt + 1, (LPCWSTR)0x10B0, 0x34u, pszPrompt + 1);
  }
  else if ( dwReturn == 1 || dwReturn == 8 )
  {
    TaskDialog_Shutdown((int)hwnd, &v7, (HINSTANCE)hwnd, v5, v6);
  }
  else if ( dwReturn )
  {
    TaskDialog_Restart((int)hwnd, &v7, (HINSTANCE)hwnd, v5, v6);
  }
  else
  {
    TaskDialog_Logoff((int)hwnd, &v7, (HINSTANCE)hwnd, v5, v6);
  }
  if ( v7.unused == 6 || v7.unused == 1 )
    CommonRestart(dwReturn, dwReasonCode);
  return v7.unused;
}
