/*
 * XREFs of IppDereferenceRoute @ 0x1C00A17DC
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C002E920 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppSetRouteInPath @ 0x1C0032554 (IppSetRouteInPath.c)
 *     IpNlpSetPathInfo @ 0x1C00325D0 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C0033634 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0038E6C (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IpNlpSuspectPathReachability @ 0x1C004B330 (IpNlpSuspectPathReachability.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005CAE8 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005CCAC (IppFindNextHopAndSourceAtDpc.c)
 *     IpNlpLeavePath @ 0x1C007C630 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081C1C (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C0097814 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0C88 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A14C8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A1F6C (IppCleanupRouteListInLookupContext.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0151310 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01545C8 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0154CAC (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C0154D3C (IppCleanupPathPrimitive.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0154FD0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateUnicastRoute @ 0x1C015563C (IppCreateUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0155A28 (IppDeleteUnicastRoute.c)
 *     IppFlushPaths @ 0x1C01562BC (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0156600 (IppGarbageCollectPaths.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0158380 (IppNotifyRouteChangeAtPassive.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C0158A24 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0159360 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C01595F8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015D288 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016240C (IppAddOrDeletePersistentRoutes.c)
 *     IppGetHostRouteRW @ 0x1C0164280 (IppGetHostRouteRW.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016BE48 (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0170B2C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017770C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0179748 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01892EC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0189824 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C018AEC0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018B140 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018B8B8 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018C164 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01920B0 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C01948D0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0194B30 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0195794 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019AAEC (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C01565A8 (IppFreeRoute.c)
 */

__int64 __fastcall IppDereferenceRoute(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v2);
  return result;
}
