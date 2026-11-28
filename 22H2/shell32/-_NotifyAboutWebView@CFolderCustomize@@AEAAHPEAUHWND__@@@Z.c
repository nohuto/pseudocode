/*
 * XREFs of ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18029944C
 * Callers:
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180299B54 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x180043220 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_NotifyAboutWebView(CFolderCustomize *this, HWND a2)
{
  unsigned int v3; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String[56]; // [rsp+50h] [rbp-88h] BYREF

  v3 = 0;
  SHGetSetSettings(&v5, 0x20000u, 0);
  if ( (*(_WORD *)&v5 & 0x2000) == 0 )
  {
    GetWindowTextW(a2, String, 50);
    if ( ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x752C, String, 0x34u) == 6 )
    {
      *(_DWORD *)&v5 |= 0x2000u;
      v3 = 1;
      SHGetSetSettings(&v5, 0x20000u, 1);
    }
  }
  return v3;
}
