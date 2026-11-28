/*
 * XREFs of __Init_thread_abort @ 0x10127A1F
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101BA1C0 (-OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?Launch@CSingleViewShellExperience@@QAEJXZ @ 0x1025CFE5 (-Launch@CSingleViewShellExperience@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

void __cdecl _Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1043BE88);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1043BE88);
  WakeAllConditionVariable(&ConditionVariable);
}
