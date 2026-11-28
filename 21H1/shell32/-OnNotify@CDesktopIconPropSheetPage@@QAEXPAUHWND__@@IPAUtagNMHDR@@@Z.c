/*
 * XREFs of ?OnNotify@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@IPAUtagNMHDR@@@Z @ 0x69C87355
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906 (-_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 */

void __thiscall CDesktopIconPropSheetPage::OnNotify(
        CDesktopIconPropSheetPage *this,
        HWND hDlg,
        unsigned int a3,
        struct tagNMHDR *a4)
{
  struct tagNMHDR *v4; // eax
  BOOL v6; // ebx
  unsigned int v7; // eax
  bool v8; // zf
  HWND DlgItem; // eax
  HWND v10; // eax
  HWND v11; // eax
  UINT v12; // eax
  WPARAM v13; // [esp-8h] [ebp-10h]
  LPARAM v14; // [esp+0h] [ebp-8h]

  v4 = a4;
  if ( a3 == 30068 && LODWORD(a4->idFrom) == -101 )
  {
    v6 = 0;
    *((_DWORD *)this + 1337) = 0;
    v7 = 0;
    while ( 1 )
    {
      v8 = (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 1314), 0x102Cu, v7 | 0x200000000LL, v14) == 0;
      v7 = *((_DWORD *)this + 1337);
      if ( !v8 )
        break;
      *((_DWORD *)this + 1337) = ++v7;
      if ( v7 >= 5 )
        goto LABEL_8;
    }
    v6 = 1;
LABEL_8:
    if ( v7 >= 5 )
      *((_DWORD *)this + 1337) = -1;
    DlgItem = GetDlgItem(hDlg, 30070);
    EnableWindow(DlgItem, v6);
    v10 = GetDlgItem(hDlg, 30071);
    EnableWindow(v10, v6);
    v4 = a4;
  }
  if ( LODWORD(v4->idFrom) == -202 )
  {
    v11 = GetDlgItem(hDlg, 30072);
    if ( IsWindowVisible(v11) )
    {
      if ( *((_DWORD *)this + 1335) )
      {
        v12 = IsDlgButtonChecked(hDlg, 30072);
        SHRegSetBOOL(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_69897FBC,
          (const unsigned __int16 *)(v12 != 0),
          (const unsigned __int16 *)v14,
          SHIDWORD(v14));
        *((_DWORD *)this + 1335) = 0;
      }
    }
    HIDWORD(v13) = L"WindowsThemeElement";
    LODWORD(v13) = 0;
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, v13, v14);
  }
}
