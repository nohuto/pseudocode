/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x14001D334
 * Callers:
 *     WluiiShutdownImpl @ 0x14001D1A8 (WluiiShutdownImpl.c)
 *     WluiiCreateSharedEvents @ 0x140028108 (WluiiCreateSharedEvents.c)
 * Callees:
 *     <none>
 */

void WluiiDestroySharedEvents(void)
{
  if ( _wnfSubscription )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    _wnfSubscription = 0LL;
  }
  if ( ServerReadyEvent )
  {
    CloseHandle(ServerReadyEvent);
    ServerReadyEvent = 0LL;
  }
}
