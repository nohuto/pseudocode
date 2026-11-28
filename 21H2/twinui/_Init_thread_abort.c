/*
 * XREFs of _Init_thread_abort @ 0x1800BA5A4
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x1801559EF (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x18022FE46 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1805BBDD0);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1805BBDD0);
  WakeAllConditionVariable(&ConditionVariable);
}
