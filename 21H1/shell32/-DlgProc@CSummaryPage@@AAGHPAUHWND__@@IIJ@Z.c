/*
 * XREFs of ?DlgProc@CSummaryPage@@AAGHPAUHWND__@@IIJ@Z @ 0x69B3FE3C
 * Callers:
 *     ?s_DialogDlgProc@CSummaryPage@@CGHPAUHWND__@@IIJ@Z @ 0x69B41A80 (-s_DialogDlgProc@CSummaryPage@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?s_PropSheetDlgProc@CSummaryPage@@CGHPAUHWND__@@IIJ@Z @ 0x69B41C40 (-s_PropSheetDlgProc@CSummaryPage@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z @ 0x69B40B65 (-_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z @ 0x69B40C69 (-_OnInitDialog@CSummaryPage@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AAEXXZ @ 0x69B41491 (-_ReleaseListviewData@CSummaryPage@@AAEXXZ.c)
 */

int __userpurge CSummaryPage::DlgProc@<eax>(
        HWND a1@<edx>,
        HWND *a2@<ecx>,
        CSummaryPage *this,
        WPARAM wParam,
        unsigned int a5,
        int a6)
{
  int v6; // edi
  LPARAM v9; // [esp+0h] [ebp-8h]

  v6 = 0;
  if ( this == (CSummaryPage *)2 )
  {
    CSummaryPage::_ReleaseListviewData((CSummaryPage *)a2);
    SetWindowLongW(a1, 8, 0);
  }
  else if ( this == (CSummaryPage *)7 )
  {
    SendMessageW(a2[12], 7u, wParam, v9);
  }
  else if ( this == (CSummaryPage *)78 )
  {
    return CSummaryPage::_OnNotify((CSummaryPage *)a2, a1, (int)a2, (struct tagNMHDR *)HIDWORD(wParam));
  }
  else if ( this == (CSummaryPage *)272 )
  {
    CSummaryPage::_OnInitDialog((CSummaryPage *)a2, a1);
  }
  else if ( this == (CSummaryPage *)273 )
  {
    CSummaryPage::_OnCommand((CSummaryPage *)a2, a1, (unsigned __int16)wParam, (HWND)a2, (unsigned int)a2);
  }
  return v6;
}
