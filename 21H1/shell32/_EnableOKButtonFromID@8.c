/*
 * XREFs of _EnableOKButtonFromID@8 @ 0x69CB81C9
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AAEXXZ @ 0x69AA27FA (-BrowsePushed@CRunDlg@@AAEXXZ.c)
 *     ?Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AA2F20 (-Drop@CRunDlg@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z @ 0x69AA32F2 (-InitRunDlg@CRunDlg@@AAEXPAUHWND__@@@Z.c)
 *     ?RunDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AA4250 (-RunDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_DlgProc@CRenameDialog@@AAEHIIJ@Z @ 0x69CD8C1A (-_DlgProc@CRenameDialog@@AAEHIIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnableOKButtonFromString@8 @ 0x69CB821A (_EnableOKButtonFromString@8.c)
 */

int __fastcall EnableOKButtonFromID(HWND hWnd, int nIDDlgItem)
{
  WCHAR String[260]; // [esp+4h] [ebp-20Ch] BYREF

  if ( !GetDlgItemTextW(hWnd, nIDDlgItem, String, 260) )
    String[0] = 0;
  return EnableOKButtonFromString(hWnd, String);
}
