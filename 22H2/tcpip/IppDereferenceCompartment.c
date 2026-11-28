/*
 * XREFs of IppDereferenceCompartment @ 0x1C002C200
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00019E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     Ipv6EnumerateAllPaths @ 0x1C002ABA0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C002B140 (Ipv4EnumerateAllPaths.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IpNlpReferenceCompartment @ 0x1C007E5F0 (IpNlpReferenceCompartment.c)
 *     IpNlpReferenceLocalAddress @ 0x1C0084D20 (IpNlpReferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A504 (IppInspectReferenceLocalAddress.c)
 *     IppFindInterfaceByRequest @ 0x1C009A590 (IppFindInterfaceByRequest.c)
 *     IpGetAllCompartmentParameters @ 0x1C009E0D0 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A1000 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A10E4 (IppCreateSortedAddressPairsEx.c)
 *     IpFlcAddInterface @ 0x1C014D430 (IpFlcAddInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0150E54 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0151010 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01543F0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01545C8 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolFlushPaths @ 0x1C0158710 (IppProtocolFlushPaths.c)
 *     IppProtocolRouteRundown @ 0x1C0158780 (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015C2B0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015C410 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015C8FC (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015D288 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015DE10 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C015E570 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C015FD60 (IpEnumerateAllNeighbors.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016240C (IppAddOrDeletePersistentRoutes.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0167180 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C0167250 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C01672C0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0167454 (IppCommitSetAllCompartmentParameters.c)
 *     IppFindOrCreateCompartmentById @ 0x1C0167814 (IppFindOrCreateCompartmentById.c)
 *     IppRemoveCompartment @ 0x1C0167D9C (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0168370 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016D260 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016DA50 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016DC20 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016E0E0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016E440 (IpIpsProviderSetInterfaceContext.c)
 *     IppIpsL2ForwardPackets @ 0x1C016FE58 (IppIpsL2ForwardPackets.c)
 *     IppCleanupMfe @ 0x1C01737AC (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173870 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C01747C0 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0174F00 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0175348 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C01753C8 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C017A83C (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C017AC30 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv4SetAllPathParameters @ 0x1C018B140 (Ipv4SetAllPathParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0194B30 (Ipv6SetAllPathParameters.c)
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
