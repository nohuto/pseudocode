/*
 * XREFs of ?_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z @ 0x69B40B65
 * Callers:
 *     ?DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z @ 0x69B3FE3C (-DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_EnableControls@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B408F2 (-_EnableControls@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541 (-_RemoveProperties@CSummaryPage@@AAEJXZ.c)
 *     ?_SelectAll@CSummaryPage@@AAEXXZ @ 0x69B41A12 (-_SelectAll@CSummaryPage@@AAEXXZ.c)
 */

void __thiscall CSummaryPage::_OnCommand(CSummaryPage *this, HWND hDlg, int a3, HWND a4, unsigned int a5)
{
  INT_PTR _FFFFFFFC; // [esp-4h] [ebp-4h]

  switch ( a3 )
  {
    case 1:
      CSummaryPage::_RemoveProperties(this);
      LODWORD(_FFFFFFFC) = 1;
      goto LABEL_10;
    case 2:
      LODWORD(_FFFFFFFC) = 2;
LABEL_10:
      EndDialog(hDlg, _FFFFFFFC);
      return;
    case 273:
      CSummaryPage::_SelectAll(this);
      break;
    case 274:
    case 276:
      CSummaryPage::_EnableControls(this, hDlg);
      break;
  }
}
