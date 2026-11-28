/*
 * XREFs of ?_OnCommand@CBrowseForFolder@@AAEHPAUHWND__@@H0I@Z @ 0x69ABD6B0
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z @ 0x69ABD263 (-_DlgProc@CBrowseForFolder@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateNewFolder@CBrowseForFolder@@AAEHPAUHWND__@@@Z @ 0x69ABD1B9 (-_CreateNewFolder@CBrowseForFolder@@AAEHPAUHWND__@@@Z.c)
 *     ?_OnOK@CBrowseForFolder@@AAEHXZ @ 0x69ABDEC8 (-_OnOK@CBrowseForFolder@@AAEHXZ.c)
 *     ?_OnSaveSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z @ 0x69ABE12B (-_OnSaveSize@CBrowseForFolder@@AAEJPAUHWND__@@@Z.c)
 */

int __thiscall CBrowseForFolder::_OnCommand(HWND *this, HWND hDlg, int a3, HWND a4, unsigned int a5)
{
  HWND DlgItem; // eax
  CBrowseForFolder *v8; // ecx
  HWND v9; // [esp-10h] [ebp-28h]
  INT_PTR v10; // [esp-4h] [ebp-1Ch]
  BOOL v11; // [esp-4h] [ebp-1Ch]
  WCHAR String[4]; // [esp+Ch] [ebp-Ch] BYREF

  switch ( a3 )
  {
    case 1:
      if ( CBrowseForFolder::_OnOK((CBrowseForFolder *)this) )
      {
        CBrowseForFolder::_OnSaveSize(v8, hDlg);
        LODWORD(v10) = 0;
        EndDialog(hDlg, v10);
        return 1;
      }
      return 0;
    case 2:
      CBrowseForFolder::_OnSaveSize((CBrowseForFolder *)this, hDlg);
      LODWORD(v10) = 1;
      EndDialog(hDlg, v10);
      return 1;
    case 14148:
      if ( a5 == 768 )
      {
        v9 = this[10];
        String[0] = 1;
        GetDlgItemTextW(v9, 14148, String, 4);
        v11 = String[0] != 0;
        DlgItem = GetDlgItem(this[10], 1);
        EnableWindow(DlgItem, v11);
        this[7] = (HWND)1;
      }
      return 0;
  }
  if ( a3 != 14150 )
    return 0;
  CBrowseForFolder::_CreateNewFolder((CBrowseForFolder *)this, (int)hDlg, hDlg);
  return 1;
}
