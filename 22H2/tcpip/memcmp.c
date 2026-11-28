/*
 * XREFs of memcmp @ 0x1C00A6C60
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F09C (WfpAleFindPeerInformationForPeerName.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0025C20 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00272BC (IppFindAdaptiveTableEntry.c)
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     IppEnumerateAllAddresses @ 0x1C0029798 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C0029E10 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C002A8AC (IppGetNextInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C002D610 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C002DA80 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00300EC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003DCC0 (IppDispatchReceivePacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C00415C0 (IppJoinPath.c)
 *     WfpUpdateConnectionContext @ 0x1C0041F6C (WfpUpdateConnectionContext.c)
 *     IppFindPathUnderLock @ 0x1C005D864 (IppFindPathUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C00603E8 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1C0060A90 (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0060E1C (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0060FB0 (IpGetAllSubInterfaceParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C0063040 (IppUpdateNeighborAddress.c)
 *     FlReceiveNetBufferListChain @ 0x1C0079A60 (FlReceiveNetBufferListChain.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C007E740 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C007FA60 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C0080F40 (Fl48pReceiveArpPackets.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C00819E0 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00821A0 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAddressCompare @ 0x1C0083520 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C0086D78 (IppForwardPackets.c)
 *     FlpValidateNetBufferListChain @ 0x1C00884B0 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0088F80 (FlpParsePacket.c)
 *     FlpLookupGroup @ 0x1C008AF8C (FlpLookupGroup.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E660 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008EC20 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetNextAddress @ 0x1C008FE84 (IppGetNextAddress.c)
 *     IppFindRoute @ 0x1C0090BF8 (IppFindRoute.c)
 *     IppSetMulticastSessionState @ 0x1C0096410 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0097C00 (IppFindMulticastSessionState.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0098044 (IppValidateSetAllLocalAddressParameters.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C1D0 (InsertEventEntryInLookUpTable.c)
 *     IppFillSortingElement @ 0x1C00A1804 (IppFillSortingElement.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C00A2474 (IppGetNextInterfaceOnCompartment.c)
 *     QSortLocalAddrCompProc @ 0x1C00A4C60 (QSortLocalAddrCompProc.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00EFCFC (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C013874C (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C0138878 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013C454 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C013D1A4 (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C0141EE0 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0142BC8 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0143E80 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C0148C00 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C01492C8 (EQoSUpdateQoSProfile.c)
 *     IppCreateInterface @ 0x1C014F714 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C0150DD4 (IppInsertSubInterfaceInSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155E3C (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C01562BC (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C0158D20 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015AD60 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C015DB6C (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0160804 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C0163F9C (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C0164138 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0164D80 (IppRemoveWolForAddress.c)
 *     EthernetAddressType @ 0x1C0166054 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C01695D0 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016BE48 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C01726F4 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0172974 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0172B1C (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0172B80 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0174384 (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C0179A04 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017D1E4 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C018BC04 (IppFindEchoRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C0190AE0 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C01923CC (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C0199BDC (Ipv6pHandleMldQuery.c)
 *     FlpRestartPnpEvent @ 0x1C01A006C (FlpRestartPnpEvent.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A2AD0 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A3EB0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A40B0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01BF9DC (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C023E18C (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C024278C (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0248B88 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0249A44 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA28 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024B748 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F050 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C0254224 (IdpQosLookupFlow.c)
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
