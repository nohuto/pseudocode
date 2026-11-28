/*
 * XREFs of ?_HideIconSection@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE2A2
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFolderCustomize::_HideIconSection(CFolderCustomize *this, HWND hDlg)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  HWND v4; // eax
  HWND v5; // eax

  DlgItem = GetDlgItem(hDlg, 14186);
  ShowWindow(DlgItem, 0);
  v3 = GetDlgItem(hDlg, 14183);
  ShowWindow(v3, 0);
  v4 = GetDlgItem(hDlg, 14187);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(hDlg, 14184);
  ShowWindow(v5, 0);
}
