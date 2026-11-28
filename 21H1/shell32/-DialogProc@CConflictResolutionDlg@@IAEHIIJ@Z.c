/*
 * XREFs of ?DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z @ 0x69BF829C
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KGHPAUHWND__@@IIJ@Z @ 0x69BFA190 (-s_DialogProc@CConflictResolutionDlg@@KGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?OnCommand@CConflictResolutionDlg@@MAEJIJ@Z @ 0x69BF84E0 (-OnCommand@CConflictResolutionDlg@@MAEJIJ@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MAEJIJ@Z @ 0x69BF8900 (-OnInitDialog@CConflictResolutionDlg@@MAEJIJ@Z.c)
 */

int __thiscall CConflictResolutionDlg::DialogProc(
        CConflictResolutionDlg *this,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  int v4; // edx

  v4 = 0;
  if ( a2 != 2 )
  {
    switch ( a2 )
    {
      case 0x110u:
        return CConflictResolutionDlg::OnInitDialog(this, a3, a4);
      case 0x111u:
        return CConflictResolutionDlg::OnCommand(this, a3, a4);
      case 0x112u:
        return CConflictResolutionDlg::OnCommand(this, a3 & 0xFFF0, a4);
    }
  }
  return v4;
}
