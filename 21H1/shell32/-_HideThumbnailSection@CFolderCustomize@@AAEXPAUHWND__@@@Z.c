/*
 * XREFs of ?_HideThumbnailSection@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE307
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFolderCustomize::_HideThumbnailSection(CFolderCustomize *this, HWND hDlg)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  HWND v4; // eax
  HWND v5; // eax

  DlgItem = GetDlgItem(hDlg, 14178);
  ShowWindow(DlgItem, 0);
  v3 = GetDlgItem(hDlg, 650);
  ShowWindow(v3, 0);
  v4 = GetDlgItem(hDlg, 14182);
  ShowWindow(v4, 0);
  v5 = GetDlgItem(hDlg, 14179);
  ShowWindow(v5, 0);
}
