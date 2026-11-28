/*
 * XREFs of ?_OnInitDlg@CColumnDlg@@AAEXXZ @ 0x69C0D23C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AAEHIIJ@Z @ 0x69C0C89E (-DlgProc@CColumnDlg@@AAEHIIJ@Z.c)
 * Callees:
 *     ?_InitListView@CColumnDlg@@AAEXXZ @ 0x69C0CBD5 (-_InitListView@CColumnDlg@@AAEXXZ.c)
 */

void __thiscall CColumnDlg::_OnInitDlg(HWND *this)
{
  HWND DlgItem; // eax
  HWND v3; // eax

  CColumnDlg::_InitListView(this);
  DlgItem = GetDlgItem(this[1], 1005);
  EnableWindow(DlgItem, 1);
  v3 = GetDlgItem(this[1], 1002);
  EnableWindow(v3, 1);
}
