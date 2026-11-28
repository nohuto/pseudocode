/*
 * XREFs of ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KGHIIJPAJPAX@Z @ 0x69BFA280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00 (-OnResolve@CConflictResolutionDlg@@MAEJXZ.c)
 */

int __stdcall CConflictResolutionDlg::s_ResolveNotifyHandler(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int *a4,
        CConflictResolutionDlg *a5)
{
  int result; // eax

  result = 0;
  if ( a1 == 78 && a3 && (*(_DWORD *)(a3 + 8) == -4 || *(_DWORD *)(a3 + 8) == -2) )
    return CConflictResolutionDlg::OnResolve(a5);
  return result;
}
