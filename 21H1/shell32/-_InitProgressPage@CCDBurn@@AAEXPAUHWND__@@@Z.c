/*
 * XREFs of ?_InitProgressPage@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A3121B
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436 (-_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CCDBurn::_InitProgressPage(CCDBurn *this, HWND hDlg)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]
  LPARAM _0a; // [esp+0h] [ebp-4h]

  DlgItem = GetDlgItem(hDlg, 14683);
  SendMessageW(DlgItem, 0x401u, 0x3E8000000000000uLL, _0);
  v3 = GetDlgItem(hDlg, 14683);
  SendMessageW(v3, 0x402u, 0LL, _0a);
  SetDlgItemTextW(hDlg, 14681, &pszSubIdList);
  SetDlgItemTextW(hDlg, 14680, &pszSubIdList);
}
