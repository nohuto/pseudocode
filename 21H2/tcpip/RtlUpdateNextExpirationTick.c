/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C00452F8
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0007E30 (TcpPeriodicTimeoutHandler.c)
 *     IppTimerGetNextExpirationTick @ 0x1C0044860 (IppTimerGetNextExpirationTick.c)
 *     IppTimerTrackAndUpdateNextExpirationTick @ 0x1C00452A0 (IppTimerTrackAndUpdateNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C0045434 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0087BE8 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0090244 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpRestartTimer @ 0x1C010C6F8 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0159ED4 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164ED0 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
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
