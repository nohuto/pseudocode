/*
 * XREFs of memcmp @ 0x1C009C2F0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023E30 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00254B4 (IppFindAdaptiveTableEntry.c)
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     IppEnumerateAllAddresses @ 0x1C0027988 (IppEnumerateAllAddresses.c)
 *     IppGetNextInterfaceForThread @ 0x1C0028000 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C0028A9C (IppGetNextInterface.c)
 *     IppUpdateBestSourceAddress @ 0x1C002B800 (IppUpdateBestSourceAddress.c)
 *     IpGetAllRouteParameters @ 0x1C002BC70 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppValidateSetAllRouteParameters @ 0x1C002FC64 (IppValidateSetAllRouteParameters.c)
 *     IppFlcReceivePacketsCore @ 0x1C00362B0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0036760 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     WfpUpdateConnectionContext @ 0x1C003DD8C (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005B324 (WfpAleFindPeerInformationForPeerName.c)
 *     IppFindPathUnderLock @ 0x1C006C1CC (IppFindPathUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1C006EFDC (IppUpdateNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006F368 (IppFindNeighborUnderNSLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C006F500 (IpGetAllSubInterfaceParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     IppUpdateNeighborAddress @ 0x1C0071170 (IppUpdateNeighborAddress.c)
 *     FlReceiveNetBufferListChain @ 0x1C0071950 (FlReceiveNetBufferListChain.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0075630 (IpNlpFilterDatagramBySessionInformation.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0076D10 (IpGetAllInterfaceHopParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C0079390 (Fl48pReceiveArpPackets.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0079DF0 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C007A5B4 (IppCreatePhysicalInterfaceRequest.c)
 *     IppAddressCompare @ 0x1C007AB90 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C007E118 (IppForwardPackets.c)
 *     FlpValidateNetBufferListChain @ 0x1C007F750 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C0080220 (FlpParsePacket.c)
 *     FlpLookupGroup @ 0x1C0081B8C (FlpLookupGroup.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0085010 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00855D0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetNextAddress @ 0x1C0086834 (IppGetNextAddress.c)
 *     IppFindRoute @ 0x1C00875A8 (IppFindRoute.c)
 *     IppSetMulticastSessionState @ 0x1C008CB88 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C008E384 (IppFindMulticastSessionState.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008E7D4 (IppValidateSetAllLocalAddressParameters.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     IppFillSortingElement @ 0x1C00974F4 (IppFillSortingElement.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C0098164 (IppGetNextInterfaceOnCompartment.c)
 *     QSortLocalAddrCompProc @ 0x1C009AE20 (QSortLocalAddrCompProc.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C00F148C (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C013A34C (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C013A478 (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C013DFA4 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C013EC78 (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C01439B4 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C014469C (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C0145950 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSEqualUnicodeString @ 0x1C014A6D0 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateQoSProfile @ 0x1C014AD98 (EQoSUpdateQoSProfile.c)
 *     IppCreateInterface @ 0x1C01511F4 (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C01528A4 (IppInsertSubInterfaceInSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015789C (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C0157D1C (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C015A754 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015C74C (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C015F550 (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01621E4 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C01658B0 (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C0165A4C (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0166690 (IppRemoveWolForAddress.c)
 *     EthernetAddressType @ 0x1C0167964 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C016AEA0 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C016D190 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016D87C (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C01740D4 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0174354 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C01744FC (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0174560 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0175D64 (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C017B384 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017EAF8 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C018D5D4 (IppFindEchoRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C0192430 (IgmpReceiveDatagrams.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0193D00 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C019B57C (Ipv6pHandleMldQuery.c)
 *     FlpRestartPnpEvent @ 0x1C01A19EC (FlpRestartPnpEvent.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A4450 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A5830 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A5A30 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01C10BC (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C023E17C (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C024277C (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0248B68 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0249A24 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024AA08 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C024B728 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F030 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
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
