/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0087298
 * Callers:
 *     IppNeighborTimeout @ 0x1C004110C (IppNeighborTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0042684 (IppCommitSetAllRouteParameters.c)
 *     IppAllocatePathUnderLock @ 0x1C0042F58 (IppAllocatePathUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0055BD8 (IppHandleAddressLifetimeTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C00563BC (IppStartUnicastAddressTimer.c)
 *     IppInsertNeighbor @ 0x1C007F36C (IppInsertNeighbor.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0083460 (IppCreatePhysicalInterfaceRequest.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0087BE8 (IppUpdateSitePrefixTimer.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0087CE0 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterface @ 0x1C008E348 (IppUpdateInterface.c)
 *     IppRefreshUnicastRoute @ 0x1C008ED28 (IppRefreshUnicastRoute.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F29C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C008FA44 (IppStartRouterDiscovery.c)
 *     IppStartNeighborTimer @ 0x1C00979A4 (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x1C0099140 (IppResetMulticastTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A9B14 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartForwarding @ 0x1C01545E4 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0154960 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0159ED4 (IppPathSetStartOrContinueTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0162550 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164ED0 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0166ACC (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartEchoRequestTimer @ 0x1C016851C (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174744 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C0176924 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0176A88 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C0178630 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BABC (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C018C7D0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C018C8A0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0193570 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01941C8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C004477C (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  signed __int64 v4; // r8
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && a2 )
  {
    if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = 5000000 * (a2 - v2);
      if ( v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
        goto LABEL_7;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = a2;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule(v2, IppTimerAperiodicMode, v4);
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
