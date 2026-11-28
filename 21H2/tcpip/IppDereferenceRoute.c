/*
 * XREFs of IppDereferenceRoute @ 0x1C00A3860
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C001E410 (IpNlpSuspectPathReachability.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0030A88 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0030C4C (IppFindNextHopAndSourceAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C00396BC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003F94C (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppSetRouteInPath @ 0x1C0043360 (IppSetRouteInPath.c)
 *     IpNlpSetPathInfo @ 0x1C00433E0 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C0044444 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0049C7C (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C004B670 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IpNlpLeavePath @ 0x1C007C480 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C00996C4 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A2CE8 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A354C (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A3FF0 (IppCleanupRouteListInLookupContext.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152B80 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0155E38 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C015651C (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C01565AC (IppCleanupPathPrimitive.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156840 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateUnicastRoute @ 0x1C0156EAC (IppCreateUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0157298 (IppDeleteUnicastRoute.c)
 *     IppFlushPaths @ 0x1C0157B2C (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0157E70 (IppGarbageCollectPaths.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0159BF0 (IppNotifyRouteChangeAtPassive.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A294 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015ABD0 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015AE68 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EAF8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163C7C (IppAddOrDeletePersistentRoutes.c)
 *     IppGetHostRouteRW @ 0x1C0165AF0 (IppGetHostRouteRW.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D6B8 (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017239C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017904C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B088 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018AD6C (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B2A4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C940 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D338 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DBE4 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0193B30 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196350 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0197214 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C58C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C0157E18 (IppFreeRoute.c)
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
