/*
 * XREFs of IppDereferenceNeighbor @ 0x1C006DC40
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     IpNlpQueryPathInformation @ 0x1C0029A90 (IpNlpQueryPathInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C002CB10 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C002FC64 (IppValidateSetAllRouteParameters.c)
 *     IpNlpSetPathInfo @ 0x1C0030680 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C00316E4 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0035464 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C00362B0 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C006B818 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C006B9DC (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     IppRateLimitIcmp @ 0x1C006C2EC (IppRateLimitIcmp.c)
 *     IpGetAllNeighborParameters @ 0x1C006CB50 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C006CC70 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNeighborSetTimeout @ 0x1C006D83C (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1C007089C (IppSendDirect.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     IpNlpLeavePath @ 0x1C0073520 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0083E30 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C0084234 (IppDeleteNeighbor.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C00843C8 (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x1C008AB00 (IppNeighborSolicitationWorker.c)
 *     IppDetectGatewayReachability @ 0x1C008AE10 (IppDetectGatewayReachability.c)
 *     IppCreateMulticastSessionState @ 0x1C008DF98 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0096978 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00971B8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0097C5C (IppCleanupRouteListInLookupContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0151000 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152AE0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152DE0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C015404C (IppSetInterfaceMtuAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156028 (IpInvalidatePathCachedInformation.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0156750 (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathPrimitive @ 0x1C015679C (IppCleanupPathPrimitive.c)
 *     IppFillPathRodUnderLock @ 0x1C01575D8 (IppFillPathRodUnderLock.c)
 *     IppFlushPaths @ 0x1C0157D1C (IppFlushPaths.c)
 *     IppFreeRoute @ 0x1C0158008 (IppFreeRoute.c)
 *     IppGarbageCollectPaths @ 0x1C0158060 (IppGarbageCollectPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A458 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015ABC0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015AD90 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015B028 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015B260 (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C015B4B4 (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EC6C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015F7F0 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C01601C0 (IppReceivePacketForPromiscuousListener.c)
 *     IpEnumerateAllNeighbors @ 0x1C0161740 (IpEnumerateAllNeighbors.c)
 *     IppMorphNeighborAtDpc @ 0x1C016260C (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162A30 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D87C (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C016E9E0 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C016EC90 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016FAE0 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C01710FC (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017251C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C017518C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175250 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C01756E4 (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C017578C (IppCreateCopyPacketForForwarding.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01790DC (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B0C8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018ACBC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B1F4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B704 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BA0C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C018C404 (Ipv4pHandleRedirect.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C890 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CE80 (Ipv4SetAllRouteParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D288 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0190220 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0193DBC (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194060 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196280 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196C08 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C48C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0070670 (IppCleanupNeighbor.c)
 */

__int64 __fastcall IppDereferenceNeighbor(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 == 2 )
  {
    v2 = 2;
    if ( (*(_BYTE *)(a1 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 344LL) + 56LL));
      v2 = *(_DWORD *)(a1 + 4);
    }
  }
  if ( v2 <= 0 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupNeighbor(a1);
  return result;
}
