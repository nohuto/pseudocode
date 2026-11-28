/*
 * XREFs of IppDereferenceNeighbor @ 0x1C00332F8
 * Callers:
 *     IppSetNextHopInPathUnderLock @ 0x1C0030A88 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0030C4C (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     IppRateLimitIcmp @ 0x1C0031924 (IppRateLimitIcmp.c)
 *     IpGetAllNeighborParameters @ 0x1C0032180 (IpGetAllNeighborParameters.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C00322A0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNeighborSetTimeout @ 0x1C0032EF4 (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     IppEvaluateSortInformation @ 0x1C00396BC (IppEvaluateSortInformation.c)
 *     IpNlpQueryPathInformation @ 0x1C003C750 (IpNlpQueryPathInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003F94C (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004135C (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00428C0 (IppValidateSetAllRouteParameters.c)
 *     IpNlpSetPathInfo @ 0x1C00433E0 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C0044444 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0049C7C (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IpNlpLeavePath @ 0x1C007C480 (IpNlpLeavePath.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC (IppProcessPhysicalInterfaceRequest.c)
 *     IppSendDirect @ 0x1C008799C (IppSendDirect.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008F330 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteNeighbor @ 0x1C008F734 (IppDeleteNeighbor.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C008F8C8 (IppRemoveNeighborFromNSQueue.c)
 *     IppNeighborSolicitationWorker @ 0x1C0096030 (IppNeighborSolicitationWorker.c)
 *     IppDetectGatewayReachability @ 0x1C0096340 (IppDetectGatewayReachability.c)
 *     IppCreateMulticastSessionState @ 0x1C00996C4 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A2CE8 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A354C (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A3FF0 (IppCleanupRouteListInLookupContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0150D90 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152880 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152B80 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0153E10 (IppSetInterfaceMtuAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0155E38 (IpInvalidatePathCachedInformation.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0156560 (IppCleanupForwardPathPrimitive.c)
 *     IppCleanupPathPrimitive @ 0x1C01565AC (IppCleanupPathPrimitive.c)
 *     IppFillPathRodUnderLock @ 0x1C01573E8 (IppFillPathRodUnderLock.c)
 *     IppFlushPaths @ 0x1C0157B2C (IppFlushPaths.c)
 *     IppFreeRoute @ 0x1C0157E18 (IppFreeRoute.c)
 *     IppGarbageCollectPaths @ 0x1C0157E70 (IppGarbageCollectPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A294 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015AA00 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015ABD0 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015AE68 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015B0A0 (IppValidateForwardPathUnderLock.c)
 *     IppValidatePaths @ 0x1C015B2F4 (IppValidatePaths.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EAF8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015F680 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0160050 (IppReceivePacketForPromiscuousListener.c)
 *     IpEnumerateAllNeighbors @ 0x1C01615D0 (IpEnumerateAllNeighbors.c)
 *     IppMorphNeighborAtDpc @ 0x1C016249C (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D6B8 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C016E820 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C016EAD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F950 (IpIpsProviderSendIcmpError.c)
 *     IppCompleteIpsReceiveContext @ 0x1C01701D8 (IppCompleteIpsReceiveContext.c)
 *     IppInjectIpsPackets @ 0x1C0170F7C (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017239C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C017501C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0175574 (IppCreateClonePacketForForwarding.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C017561C (IppCreateCopyPacketForForwarding.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017904C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B088 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018AD6C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B2A4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018B7B4 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C018BABC (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C018C4B4 (Ipv4pHandleRedirect.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C940 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D338 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C0193F08 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01941C8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C58C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0089708 (IppCleanupNeighbor.c)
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
