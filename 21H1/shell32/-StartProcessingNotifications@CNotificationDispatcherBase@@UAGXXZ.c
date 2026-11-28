/*
 * XREFs of ?StartProcessingNotifications@CNotificationDispatcherBase@@UAGXXZ @ 0x69CBF1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CNotificationDispatcherBase::StartProcessingNotifications(CNotificationDispatcherBase *this)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  *((_BYTE *)this + 16) = 1;
  if ( this != (CNotificationDispatcherBase *)-12 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
}
