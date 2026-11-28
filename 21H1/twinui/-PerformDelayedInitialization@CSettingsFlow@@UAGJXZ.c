/*
 * XREFs of ?PerformDelayedInitialization@CSettingsFlow@@UAGJXZ @ 0x10123A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUIThread@CSettingsFlow@@IAEJXZ @ 0x10123ABD (-_InitializeUIThread@CSettingsFlow@@IAEJXZ.c)
 */

int __stdcall CSettingsFlow::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  int v1; // esi

  AcquireSRWLockExclusive(this + 11);
  v1 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)&this[-3]);
  ReleaseSRWLockExclusive(this + 11);
  return v1;
}
