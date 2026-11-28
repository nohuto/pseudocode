/*
 * XREFs of ?WluiiDestroySharedEvents@@YAXXZ @ 0x140014EF0
 * Callers:
 *     WluiiShutdownImpl @ 0x140014D64 (WluiiShutdownImpl.c)
 *     WluiiCreateSharedEvents @ 0x14001F458 (WluiiCreateSharedEvents.c)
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
