/*
 * XREFs of memcmp @ 0x1C00AA510
 * Callers:
 *     IppFindPathUnderLock @ 0x1C0031804 (IppFindPathUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1C0034A30 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0034DBC (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0034F50 (IpGetAllSubInterfaceParameters.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0036770 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0037E0C (IppFindAdaptiveTableEntry.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0038034 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppEvaluateSortInformation @ 0x1C00396BC (IppEvaluateSortInformation.c)
 *     IppEnumerateAllAddresses @ 0x1C003A648 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C003ACC0 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C003B75C (IppGetNextInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C003E4C0 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C003E930 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x1C00428C0 (IppValidateSetAllRouteParameters.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004EAD0 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C00523D0 (IppJoinPath.c)
 *     WfpUpdateConnectionContext @ 0x1C0052D7C (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006345C (WfpAleFindPeerInformationForPeerName.c)
 *     FlReceiveNetBufferListChain @ 0x1C00786F0 (FlReceiveNetBufferListChain.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C007F108 (IppUpdateNeighborAddress.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C007FA00 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0080D20 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C0082200 (Fl48pReceiveArpPackets.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0082CA0 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0083460 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAddressCompare @ 0x1C00847E0 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C0088248 (IppForwardPackets.c)
 *     FlpParsePacket @ 0x1C008AA90 (FlpParsePacket.c)
 *     WfpAlepLookupPeerInformation @ 0x1C008BB08 (WfpAlepLookupPeerInformation.c)
 *     FlpLookupGroup @ 0x1C008CE1C (FlpLookupGroup.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0090510 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0090AD0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetNextAddress @ 0x1C0091D34 (IppGetNextAddress.c)
 *     IppFindRoute @ 0x1C0092AA8 (IppFindRoute.c)
 *     IppSetMulticastSessionState @ 0x1C00982C0 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0099AB0 (IppFindMulticastSessionState.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0099EF4 (IppValidateSetAllLocalAddressParameters.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009E080 (InsertEventEntryInLookUpTable.c)
 *     IppFillSortingElement @ 0x1C00A3888 (IppFillSortingElement.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C00A44F8 (IppGetNextInterfaceOnCompartment.c)
 *     QSortLocalAddrCompProc @ 0x1C00A6D20 (QSortLocalAddrCompProc.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00F140C (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C013A14C (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C013A278 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013DEA8 (WfpAleFindTupleStateEntry.c)
 *     EQoSMatchNetPolicy @ 0x1C0143730 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0144418 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C01456D0 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C014A46C (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C014AB34 (EQoSUpdateQoSProfile.c)
 *     IppCreateInterface @ 0x1C0150F84 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0152644 (IppInsertSubInterfaceInSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01576AC (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C0157B2C (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C015A590 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015C5D0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F3DC (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0162074 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C016580C (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C01659A8 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C01665F0 (IppRemoveWolForAddress.c)
 *     EthernetAddressType @ 0x1C01678C4 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C016AE40 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C016D120 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D6B8 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0173F64 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C01741E4 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C017438C (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C01743F0 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0175BF4 (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C017B344 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017EBF8 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C018D684 (IppFindEchoRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C0192560 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0193E4C (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C019B67C (Ipv6pHandleMldQuery.c)
 *     FlpRestartPnpEvent @ 0x1C01A1B0C (FlpRestartPnpEvent.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A4570 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5950 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5B50 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C170C (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C023F19C (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C02437B4 (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0249C20 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C024AADC (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024BAC0 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024C7D8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C02500E0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0255224 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
