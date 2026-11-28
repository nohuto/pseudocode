/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C007C598
 * Callers:
 *     InetInitializeSs @ 0x1C00205D4 (InetInitializeSs.c)
 *     TcpCreateListener @ 0x1C00206A4 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpSendMessages @ 0x1C0021780 (UdpSendMessages.c)
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C002541C (IppFindAddressInAddressSetUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C002E4B4 (IppGetNeighborSolicitationSource.c)
 *     IppCopyPacket @ 0x1C002F714 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C00301F8 (IppAllocatePathUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C0035464 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0036760 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C005B860 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C00684A8 (TcpCreateAndConnectTcb.c)
 *     WfpAleAuthorizeSend @ 0x1C006A8F4 (WfpAleAuthorizeSend.c)
 *     IppFindSourceAtDpcHelper @ 0x1C006BAFC (IppFindSourceAtDpcHelper.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C006C46C (IppGetNextHopFromPathUnderLock.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C006C9A4 (IppFindNextHopForOnLinkDest.c)
 *     IppAddressSetTimeout @ 0x1C006D3F0 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IpNlpGetNextHopFromPath @ 0x1C007C0A0 (IpNlpGetNextHopFromPath.c)
 *     IppFindLocalAddress @ 0x1C007C700 (IppFindLocalAddress.c)
 *     IpNlpValidateLocalAddress @ 0x1C007EA30 (IpNlpValidateLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C007EAFC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C0083408 (IppNotifyAddressChange.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0086834 (IppGetNextAddress.c)
 *     IppJoinGroupAtFl @ 0x1C00871C8 (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C008A4D8 (RawSendMessages.c)
 *     IppPendPacket @ 0x1C008C140 (IppPendPacket.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C008C2D4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C008CA4C (IppFindLinkLocalUnicastAddress.c)
 *     IppResetMulticastTimer @ 0x1C008DA14 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008E1C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008E550 (IppCommitSetAllLocalAddressParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0090D24 (IppInspectReferenceLocalAddress.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0091480 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0097F98 (IppGetAllUnicastAddressesOnHost.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C009A48C (Ipv6pHandleNeighborSolicitation.c)
 *     InetCreateAf @ 0x1C00F55C0 (InetCreateAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F8EBC (TcpGetTcbConnectionParameters.c)
 *     OlmReferenceAfInfo @ 0x1C00FC7D4 (OlmReferenceAfInfo.c)
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C0152988 (IppInspectQueryRealNextHopInterface.c)
 *     IppScheduleWolWorkItem @ 0x1C0153CEC (IppScheduleWolWorkItem.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C01564E0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C0156E54 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C015709C (IppCreateUnicastRoute.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0158790 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0163940 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0163BD4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppAddWolForAddress @ 0x1C01641B4 (IppAddWolForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0164DF4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C016516C (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01651D8 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01656D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C016F230 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016F890 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C0174D8C (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0190220 (Ipv4pReceiveRoutingHeader.c)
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
