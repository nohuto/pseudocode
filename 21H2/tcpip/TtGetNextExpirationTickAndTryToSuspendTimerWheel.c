/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C007F528
 * Callers:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C007F4B0 (IppNeighborSetComputeNextExpirationTick.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00A9B90 (Ipv6pRouterDnsGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  unsigned int NextExpirationTimerWheelTick; // edi

  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(a1);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlSuspendTimerWheel(a1);
  return NextExpirationTimerWheelTick;
}
