/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C007D65C
 * Callers:
 *     IppNeighborTimeout @ 0x1C002E514 (IppNeighborTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C002FA28 (IppCommitSetAllRouteParameters.c)
 *     IppAllocatePathUnderLock @ 0x1C00301F8 (IppAllocatePathUnderLock.c)
 *     IppInsertNeighbor @ 0x1C006FFE0 (IppInsertNeighbor.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C007A5B4 (IppCreatePhysicalInterfaceRequest.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C007BDB8 (IppHandleAddressLifetimeTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C007C060 (IppStartUnicastAddressTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x1C007DAB0 (IppUpdateSitePrefixTimer.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007DBA8 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateInterface @ 0x1C0082E48 (IppUpdateInterface.c)
 *     IppRefreshUnicastRoute @ 0x1C0083828 (IppRefreshUnicastRoute.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0083D9C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C0084544 (IppStartRouterDiscovery.c)
 *     IppStartNeighborTimer @ 0x1C008C32C (IppStartNeighborTimer.c)
 *     IppResetMulticastTimer @ 0x1C008DA14 (IppResetMulticastTimer.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009A48C (Ipv6pHandleNeighborSolicitation.c)
 *     IppStartForwarding @ 0x1C0154824 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0154BA0 (IppStopForwarding.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015A0A4 (IppPathSetStartOrContinueTimer.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C01626C0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0164F74 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0166B6C (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartEchoRequestTimer @ 0x1C01685C4 (IppStartEchoRequestTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01748B4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C0176A94 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0176BF8 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C01786C0 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BA0C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C018C720 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C018C7F0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C0193440 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194060 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0031A1C (IppTimerReschedule.c)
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
