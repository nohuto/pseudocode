/*
 * XREFs of ?OnGetDlgCode@CConflictResolutionDlg@@MAEXPAUtagMSG@@PAJ@Z @ 0x69BF88B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CConflictResolutionDlg::OnGetDlgCode(CConflictResolutionDlg *this, struct tagMSG *a2, int *a3)
{
  *a3 = 3;
  if ( a2 && (a2->message == 262 || a2->message == 256 && (LODWORD(a2->wParam) == 36 || LODWORD(a2->wParam) == 35)) )
    *a3 = 4;
}
