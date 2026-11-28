/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C007CF38
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0003174 (WfpAleAcquireEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0004218 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleInsertEndpoint @ 0x1C0009488 (WfpAleInsertEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003E190 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00474F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C006A8F4 (WfpAleAuthorizeSend.c)
 *     WfpAleForceReclassifyLayer @ 0x1C0084620 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00860B0 (WfpAleStreamLayerChanged.c)
 *     TlShimFixupRedirectRecord @ 0x1C01239F8 (TlShimFixupRedirectRecord.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127228 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0130C40 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0131AC0 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0131E90 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0132090 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133E38 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C01345FC (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0134E8C (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0136ADC (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C01373E0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0137B20 (WfpAlePendOperation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C013F2EC (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013F4CC (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023A7CC (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FE0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0241714 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  unsigned __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v3 + 4 * a2, v3) )
      return 1;
  }
  return 0;
}
