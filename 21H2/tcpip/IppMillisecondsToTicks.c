/*
 * XREFs of IppMillisecondsToTicks @ 0x1C00883AC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008DC14 (IppCommitSetAllInterfaceParameters.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00989CC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppNeighborReachableTicks @ 0x1C00A66EC (IppNeighborReachableTicks.c)
 *     IppCreateInterface @ 0x1C0150F84 (IppCreateInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174744 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0174914 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppRestartMfeTimer @ 0x1C0176924 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0176A88 (IppStartMfeTimer.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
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
