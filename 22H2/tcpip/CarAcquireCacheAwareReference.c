/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C0084BC8
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C638 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000F5D0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpSendMessages @ 0x1C0022DA0 (UdpSendMessages.c)
 *     InetFindAndReferenceAf @ 0x1C0025004 (InetFindAndReferenceAf.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0027224 (IppFindAddressInAddressSetUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00300EC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C00302C4 (IppGetNeighborSolicitationSource.c)
 *     IppCopyPacket @ 0x1C0031518 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C003214C (IppAllocatePathUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C0038E6C (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003DCC0 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     InetInitializeSs @ 0x1C0047BC4 (InetInitializeSs.c)
 *     TcpCreateListener @ 0x1C0047C94 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeSend @ 0x1C005BBC4 (WfpAleAuthorizeSend.c)
 *     IppFindSourceAtDpcHelper @ 0x1C005CDCC (IppFindSourceAtDpcHelper.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C005DB04 (IppGetNextHopFromPathUnderLock.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C005E03C (IppFindNextHopForOnLinkDest.c)
 *     IppAddressSetTimeout @ 0x1C005EB08 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081C1C (IppProcessPhysicalInterfaceRequest.c)
 *     TcpCreateAndConnectTcb @ 0x1C00824E8 (TcpCreateAndConnectTcb.c)
 *     IpNlpGetNextHopFromPath @ 0x1C0084530 (IpNlpGetNextHopFromPath.c)
 *     IppFindLocalAddress @ 0x1C0084E48 (IppFindLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C00873C0 (IpNlpValidateLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008759C (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008CA58 (IppNotifyAddressChange.c)
 *     IppCreateLocalAddress @ 0x1C008E84C (IppCreateLocalAddress.c)
 *     IppGetNextAddress @ 0x1C008FE84 (IppGetNextAddress.c)
 *     IppJoinGroupAtFl @ 0x1C0090818 (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C0093B58 (RawSendMessages.c)
 *     IppPendPacket @ 0x1C0095900 (IppPendPacket.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0095A9C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C009621C (IppFindLinkLocalUnicastAddress.c)
 *     IppResetMulticastTimer @ 0x1C0097290 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097A40 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0097DC0 (IppCommitSetAllLocalAddressParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009A504 (IppInspectReferenceLocalAddress.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009AC30 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A22A8 (IppGetAllUnicastAddressesOnHost.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A416C (Ipv6pHandleNeighborSolicitation.c)
 *     InetCreateAf @ 0x1C00F3E50 (InetCreateAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F775C (TcpGetTcbConnectionParameters.c)
 *     OlmReferenceAfInfo @ 0x1C00FB074 (OlmReferenceAfInfo.c)
 *     TcpCreateSynTcb @ 0x1C010E874 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C0150EB8 (IppInspectQueryRealNextHopInterface.c)
 *     IppReferenceAddressPrimitive @ 0x1C0151F60 (IppReferenceAddressPrimitive.c)
 *     IppScheduleWolWorkItem @ 0x1C0152240 (IppScheduleWolWorkItem.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0154A80 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C01553F4 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015563C (IppCreateUnicastRoute.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0156D30 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0161F60 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C01621F4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppAddWolForAddress @ 0x1C01627D4 (IppAddWolForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C01634E0 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0163858 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0163DC0 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C016D830 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016DE90 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  signed __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)a1
                                       + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
             v2);
  if ( (result & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v2);
  return result;
}
