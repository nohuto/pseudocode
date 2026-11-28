/*
 * XREFs of IppMillisecondsToTicks @ 0x1C007E27C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0082714 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C008D29C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborReachableTicks @ 0x1C009A7EC (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C01511F4 (IppCreateInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01748B4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0174A84 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0176A94 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0176BF8 (IppStartMfeTimer.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppMillisecondsToTicks(unsigned int a1)
{
  unsigned __int64 v1; // r8

  v1 = 2 * (unsigned __int64)a1 / 0x3E8;
  if ( !(_DWORD)v1 )
    LODWORD(v1) = a1 != 0;
  return (unsigned int)v1;
}
