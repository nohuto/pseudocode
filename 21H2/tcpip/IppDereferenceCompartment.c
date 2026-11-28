/*
 * XREFs of IppDereferenceCompartment @ 0x1C003D0B0
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00364D0 (IpNlpReferenceLocalAddress.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003BA50 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003BFF0 (Ipv4EnumerateAllPaths.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IpNlpReferenceCompartment @ 0x1C007E440 (IpNlpReferenceCompartment.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009C3B4 (IppInspectReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C009C440 (IppFindInterfaceByRequest.c)
 *     IpGetAllCompartmentParameters @ 0x1C009FF80 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A3060 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A3168 (IppCreateSortedAddressPairsEx.c)
 *     IpFlcAddInterface @ 0x1C014ECA0 (IpFlcAddInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C01526C4 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0152880 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0155C60 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0155E38 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C0159F80 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C0159FF0 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C015D690 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015DB20 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015DC80 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015E16C (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015EAF8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015F680 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015FDE0 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C01615D0 (IpEnumerateAllNeighbors.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0163C7C (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C01689F0 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C0168AC0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0168B30 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0168CC4 (IppCommitSetAllCompartmentParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0169084 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C016960C (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0169BE0 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016EAD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016F2C0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016F490 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F950 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016FCB0 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C01716C8 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C017501C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0176030 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0176770 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0176BB8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0176C38 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C017C17C (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017C570 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv4SetAllPathParameters @ 0x1C018CBC0 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018CF30 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01965B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceCompartment(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 8) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 8);
  if ( !v1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  return v1;
}
