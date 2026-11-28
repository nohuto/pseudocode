/*
 * XREFs of WfpUpdateHash @ 0x1C0098F14
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C0098D30 (WfpAleInsertCredentialInformation.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C012553C (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0125608 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0125C4C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0126838 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127228 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C012A64C (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C012A6D4 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D8D0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0131A8C (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C013A1C8 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C013A204 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C013DDB0 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013E5B8 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E7D8 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013EAF4 (WfpAleLookupPeerInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C013F2EC (WfpAleAcquireTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013F438 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013F4CC (WfpAleAcquireProcessInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F600 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C013F918 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C0188360 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C02441F0 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0244320 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0247620 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C1C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E3C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0247F88 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0249B2C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0250A50 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0250B88 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0250EC4 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0250FBC (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0253ACC (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpUpdateHash(unsigned __int8 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = *a1++;
      *a3 = result + 37LL * *a3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
