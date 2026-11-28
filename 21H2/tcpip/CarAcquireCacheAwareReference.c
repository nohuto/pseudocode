/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C00860E8
 * Callers:
 *     InetInitializeSs @ 0x1C001ACA4 (InetInitializeSs.c)
 *     TcpCreateListener @ 0x1C001AD74 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C001B210 (TcpCreateListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeSend @ 0x1C002FB68 (WfpAleAuthorizeSend.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0030D6C (IppFindSourceAtDpcHelper.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C0031AA4 (IppGetNextHopFromPathUnderLock.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C0031FDC (IppFindNextHopForOnLinkDest.c)
 *     IppAddressSetTimeout @ 0x1C0032AA8 (IppAddressSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     InetFindAndReferenceAf @ 0x1C0035880 (InetFindAndReferenceAf.c)
 *     IppFindLocalAddress @ 0x1C00366B4 (IppFindLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0037D74 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0038034 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppGetNeighborSolicitationSource @ 0x1C00410AC (IppGetNeighborSolicitationSource.c)
 *     IppCopyPacket @ 0x1C0042300 (IppCopyPacket.c)
 *     IppAllocatePathUnderLock @ 0x1C0042F58 (IppAllocatePathUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C0049C7C (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004EAD0 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C00523D0 (IppJoinPath.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0063B20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpSendMessages @ 0x1C0079600 (UdpSendMessages.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC (IppProcessPhysicalInterfaceRequest.c)
 *     TcpCreateAndConnectTcb @ 0x1C00837A8 (TcpCreateAndConnectTcb.c)
 *     IpNlpGetNextHopFromPath @ 0x1C0085A50 (IpNlpGetNextHopFromPath.c)
 *     IpNlpValidateLocalAddress @ 0x1C0088910 (IpNlpValidateLocalAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0088AEC (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C008E908 (IppNotifyAddressChange.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0091D34 (IppGetNextAddress.c)
 *     IppJoinGroupAtFl @ 0x1C00926C8 (IppJoinGroupAtFl.c)
 *     RawSendMessages @ 0x1C0095A08 (RawSendMessages.c)
 *     IppPendPacket @ 0x1C00977B0 (IppPendPacket.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009794C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00980CC (IppFindLinkLocalUnicastAddress.c)
 *     IppResetMulticastTimer @ 0x1C0099140 (IppResetMulticastTimer.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00998F0 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0099C70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C009C3B4 (IppInspectReferenceLocalAddress.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009CAE0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A432C (IppGetAllUnicastAddressesOnHost.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C00A61EC (Ipv6pHandleNeighborSolicitation.c)
 *     InetCreateAf @ 0x1C00F5570 (InetCreateAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F8E7C (TcpGetTcbConnectionParameters.c)
 *     OlmReferenceAfInfo @ 0x1C00FC794 (OlmReferenceAfInfo.c)
 *     TcpCreateSynTcb @ 0x1C010FF94 (TcpCreateSynTcb.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C0152728 (IppInspectQueryRealNextHopInterface.c)
 *     IppReferenceAddressPrimitive @ 0x1C01537D0 (IppReferenceAddressPrimitive.c)
 *     IppScheduleWolWorkItem @ 0x1C0153AB0 (IppScheduleWolWorkItem.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C01562F0 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C0156C64 (IppCreateForwardPath.c)
 *     IppCreateUnicastRoute @ 0x1C0156EAC (IppCreateUnicastRoute.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C01585A0 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C01637D0 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0163A64 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppAddWolForAddress @ 0x1C0164044 (IppAddWolForAddress.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0164D50 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01650C8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0165134 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0165630 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C016F0A0 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016F700 (IpIpsProviderReferenceNextHop.c)
 *     IppResetAllMulticastGroups @ 0x1C0174C1C (IppResetAllMulticastGroups.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01902D0 (Ipv4pReceiveRoutingHeader.c)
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
