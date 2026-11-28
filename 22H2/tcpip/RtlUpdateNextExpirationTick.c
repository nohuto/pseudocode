/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C00344E8
 * Callers:
 *     IppTimerGetNextExpirationTick @ 0x1C0033A50 (IppTimerGetNextExpirationTick.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C0034490 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C0034624 (IppCompartmentSetGetNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0086710 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008E394 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpRestartTimer @ 0x1C010AFD8 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0158664 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0163660 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

char __fastcall RtlUpdateNextExpirationTick(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 0;
  if ( a2 && (!*a1 || a2 - *a1 < 0) )
  {
    *a1 = a2;
    return 1;
  }
  return v2;
}
