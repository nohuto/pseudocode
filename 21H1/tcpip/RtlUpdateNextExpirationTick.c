/*
 * XREFs of RtlUpdateNextExpirationTick @ 0x1C0031DBC
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     IppTimerGetNextExpirationTick @ 0x1C0031B00 (IppTimerGetNextExpirationTick.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x1C0031EB4 (IppCompartmentSetGetNextExpirationTick.c)
 *     IppUpdateSitePrefixTimer @ 0x1C007DAB0 (IppUpdateSitePrefixTimer.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0084D44 (Ipv6pRouterSolicitationTimeout.c)
 *     TcpRestartTimer @ 0x1C010C9D8 (TcpRestartTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015A0A4 (IppPathSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164F74 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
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
