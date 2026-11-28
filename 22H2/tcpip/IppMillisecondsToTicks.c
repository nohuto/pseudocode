/*
 * XREFs of IppMillisecondsToTicks @ 0x1C0086EDC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096B1C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborReachableTicks @ 0x1C00A462C (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C014F714 (IppCreateInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0172ED4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C01730A4 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C01750B4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0175218 (IppStartMfeTimer.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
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
