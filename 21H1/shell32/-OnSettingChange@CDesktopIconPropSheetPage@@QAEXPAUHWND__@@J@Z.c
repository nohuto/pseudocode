/*
 * XREFs of ?OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z @ 0x69C87456
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87EEF (-_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z.c)
 */

void __thiscall CDesktopIconPropSheetPage::OnSettingChange(CDesktopIconPropSheetPage *this, HWND a2, LPCWSTR pszStr1)
{
  int v4; // edx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [esp+Ch] [ebp-24h] BYREF

  if ( pszStr1 && !StrCmpICW(pszStr1, L"ShellState") )
  {
    memset(&v5, 0, sizeof(v5));
    SHGetSetSettings(&v5, 0x200000u, 0);
    v4 = (unsigned __int8)(*((_BYTE *)&v5 + 28) & 2) >> 1;
    if ( v4 != (*((_DWORD *)this + 1316) != 0) )
    {
      *((_DWORD *)this + 1316) = v4;
      CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
    }
  }
}
