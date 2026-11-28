/*
 * XREFs of _Init_thread_abort @ 0x1800BA2C4
 * Callers:
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x180153B2F (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::Launch_::_1_::dtor$0 @ 0x18022DF76 (_CSingleViewShellExperience--Launch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_abort(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1805B8DD0);
  *a1 = 0;
  ReleaseSRWLockExclusive(&stru_1805B8DD0);
  WakeAllConditionVariable(&ConditionVariable);
}
