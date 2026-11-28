/*
 * XREFs of ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x180091A7C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800902D4 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_OnSize(HWND *this, __int64 a2)
{
  HWND v2; // rdi
  HWND v5; // rcx
  tagRECT lParam; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( this[30] && GetWindowRect(this[17], &lParam) )
    SetWindowPos(this[30], 0LL, lParam.left, lParam.top, lParam.right - lParam.left, lParam.bottom - lParam.top, 0x214u);
  if ( a2 == 1 )
    ShowWindow(this[17], 9);
  v5 = this[18];
  if ( v5 )
  {
    *(_QWORD *)&lParam.left = 0LL;
    EnumChildWindows(v5, _Enum_Find_ListView, (LPARAM)&lParam);
    v2 = *(HWND *)&lParam.left;
  }
  CDesktopBrowser::UpdateViewSize(this, a2, v2);
  return 0LL;
}
