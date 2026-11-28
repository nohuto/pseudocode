/*
 * XREFs of IppDereferenceRoute @ 0x1C00974CC
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C002CB10 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     IppSetRouteInPath @ 0x1C0030600 (IppSetRouteInPath.c)
 *     IpNlpSetPathInfo @ 0x1C0030680 (IpNlpSetPathInfo.c)
 *     IppPathSetTimeout @ 0x1C00316E4 (IppPathSetTimeout.c)
 *     IppDispatchSendPacketHelper @ 0x1C0035464 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C00362B0 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C006B818 (IppSetNextHopInPathUnderLock.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C006B9DC (IppFindNextHopAndSourceAtDpc.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     IpNlpLeavePath @ 0x1C0073520 (IpNlpLeavePath.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IpNlpSuspectPathReachability @ 0x1C007CAB0 (IpNlpSuspectPathReachability.c)
 *     IppCreateMulticastSessionState @ 0x1C008DF98 (IppCreateMulticastSessionState.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0096978 (Ipv4pHandleEchoRequest.c)
 *     IppEvaluateSortInformationEx @ 0x1C00971B8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0097C5C (IppCleanupRouteListInLookupContext.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152DE0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156028 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C015670C (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C015679C (IppCleanupPathPrimitive.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156A30 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateUnicastRoute @ 0x1C015709C (IppCreateUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0157488 (IppDeleteUnicastRoute.c)
 *     IppFlushPaths @ 0x1C0157D1C (IppFlushPaths.c)
 *     IppGarbageCollectPaths @ 0x1C0158060 (IppGarbageCollectPaths.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0159DC0 (IppNotifyRouteChangeAtPassive.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C015A458 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x1C015AD90 (IppUpdatePathNotificationWorker.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C015B028 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EC6C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163DEC (IppAddOrDeletePersistentRoutes.c)
 *     IppGetHostRouteRW @ 0x1C0165B94 (IppGetHostRouteRW.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D87C (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017251C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C01790DC (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B0C8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018ACBC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B1F4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x1C018C890 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CB10 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C018D288 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018DB34 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0190220 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01939EC (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C0196280 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01964E0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0196C08 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01971F4 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019C48C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C0158008 (IppFreeRoute.c)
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
