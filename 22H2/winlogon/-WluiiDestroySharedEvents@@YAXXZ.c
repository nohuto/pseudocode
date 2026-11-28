/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x1400149E0
 * Callers:
 *     WluiiShutdownImpl @ 0x140014854 (WluiiShutdownImpl.c)
 *     WluiiCreateSharedEvents @ 0x14001EF48 (WluiiCreateSharedEvents.c)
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
