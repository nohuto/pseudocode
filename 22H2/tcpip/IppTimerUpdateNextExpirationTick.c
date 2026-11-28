/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C008610C
 * Callers:
 *     IppNeighborTimeout @ 0x1C0030324 (IppNeighborTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0030574 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C003189C (IppCommitSetAllRouteParameters.c)
 *     IppAllocatePathUnderLock @ 0x1C003214C (IppAllocatePathUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0044C08 (IppHandleAddressLifetimeTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C00453EC (IppStartUnicastAddressTimer.c)
 *     IppInsertNeighbor @ 0x1C0061A90 (IppInsertNeighbor.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00821A0 (IppCreatePhysicalInterfaceRequest.c)
 *     IppUpdateSitePrefixTimer @ 0x1C0086710 (IppUpdateSitePrefixTimer.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0086808 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterface @ 0x1C008C498 (IppUpdateInterface.c)
 *     IppRefreshUnicastRoute @ 0x1C008CE78 (IppRefreshUnicastRoute.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008D3EC (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C008DB94 (IppStartRouterDiscovery.c)
 *     IppStartNeighborTimer @ 0x1C0095AF4 (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x1C0097290 (IppResetMulticastTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A416C (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A6594 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartForwarding @ 0x1C0152D74 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C01530F0 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0158664 (IppPathSetStartOrContinueTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0160CE0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0163660 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C016525C (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartEchoRequestTimer @ 0x1C0166CAC (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0172ED4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C01750B4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0175218 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C0176CF0 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018A03C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C018AD50 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C018AE20 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0191AF0 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C003396C (IppTimerReschedule.c)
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
