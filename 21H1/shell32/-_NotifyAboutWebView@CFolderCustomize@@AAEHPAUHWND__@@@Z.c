/*
 * XREFs of ?_NotifyAboutWebView@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE441
 * Callers:
 *     ?_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z @ 0x69AAEA15 (-_UpdateViewState@CFolderCustomize@@AAEXPAUHWND__@@PAUIPropertyBag@@HH@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFolderCustomize::_NotifyAboutWebView(CFolderCustomize *this, HWND hWnd)
{
  int v2; // esi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [esp+10h] [ebp-90h] BYREF
  WCHAR String[54]; // [esp+30h] [ebp-70h] BYREF

  v2 = 0;
  SHGetSetSettings(&v4, 0x20000u, 0);
  if ( (*(_WORD *)&v4 & 0x2000) == 0 )
  {
    GetWindowTextW(hWnd, String, 50);
    if ( _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x752C, String, 0x34u) == 6 )
    {
      *(_DWORD *)&v4 |= 0x2000u;
      v2 = 1;
      SHGetSetSettings(&v4, 0x20000u, 1);
    }
  }
  return v2;
}
