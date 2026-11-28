/*
 * XREFs of ?StopProcessingNotifications@CNotificationDispatcherBase@@UAGXXZ @ 0x69CBF1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CNotificationDispatcherBase::StopProcessingNotifications(CNotificationDispatcherBase *this)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  *((_BYTE *)this + 16) = 0;
  if ( this != (CNotificationDispatcherBase *)-12 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
}
