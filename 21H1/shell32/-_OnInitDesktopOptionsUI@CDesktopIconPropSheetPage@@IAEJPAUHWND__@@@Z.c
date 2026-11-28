/*
 * XREFs of ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87E34
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB (-OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     IsPersonalizationFeatureAvailable @ 0x69C82D5A (IsPersonalizationFeatureAvailable.c)
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87EEF (-_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z.c)
 */

int __thiscall CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI(CDesktopIconPropSheetPage *this, HWND hDlg)
{
  UINT v3; // eax
  HWND DlgItem; // eax
  unsigned int v6; // [esp+0h] [ebp-38h]
  int *v7; // [esp+4h] [ebp-34h]
  unsigned __int16 v8[2]; // [esp+10h] [ebp-28h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [esp+14h] [ebp-24h] BYREF

  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, 0x200000u, 0);
  *((_DWORD *)this + 1316) = (unsigned __int8)(*((_BYTE *)&v9 + 28) & 2) >> 1;
  CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, hDlg);
  if ( IsPersonalizationFeatureAvailable() )
  {
    if ( (SHRegGetBOOLWithREGSAM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
            HKEY_CURRENT_USER,
            (const WCHAR *)&stru_69897FBC,
            0,
            v8,
            v6,
            v7) & 0x80000000) == 0 )
      v3 = *(_DWORD *)v8;
    else
      v3 = 1;
    CheckDlgButton(hDlg, 30072, v3);
  }
  else
  {
    DlgItem = GetDlgItem(hDlg, 30072);
    ShowWindow(DlgItem, 0);
  }
  return 0;
}
