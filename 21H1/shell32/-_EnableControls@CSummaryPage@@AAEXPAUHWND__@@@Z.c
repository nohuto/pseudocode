/*
 * XREFs of ?_EnableControls@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B408F2
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z @ 0x69B40B65 (-_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B40C69 (-_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CSummaryPage::_EnableControls(CSummaryPage *this, HWND hDlg)
{
  HWND DlgItem; // eax
  BOOL v3; // esi
  HWND v4; // eax
  HWND v5; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  DlgItem = GetDlgItem(hDlg, 276);
  v3 = SendMessageW(DlgItem, 0xF0u, 0LL, _0) == 1;
  v4 = GetDlgItem(hDlg, 271);
  EnableWindow(v4, v3);
  v5 = GetDlgItem(hDlg, 273);
  EnableWindow(v5, v3);
}
