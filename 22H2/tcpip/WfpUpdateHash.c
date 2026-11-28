/*
 * XREFs of WfpUpdateHash @ 0x1C009E640
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0012530 (WfpAleAcquireTokenInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E45C (WfpAleInsertCredentialInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A5ED0 (WfpAleAcquireTokenInformationEx.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C00A5FB0 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0123ABC (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0123B88 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01241DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0124DC8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01257B8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C0128BDC (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C0128C64 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012BE10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C012FFCC (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C01385C8 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C0138604 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C013C2C0 (WfpAleComputeTupleHash.c)
 *     WfpAleAcquirePeerInformation @ 0x1C013CAE4 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C013CD04 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013D020 (WfpAleLookupPeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013D8C0 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013D984 (WfpAleAcquireProcessInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013DAB8 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C013DDF4 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C01869B0 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0244200 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0244330 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C0247640 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0247FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C0249B4C (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0250A70 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0250BA8 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0250EE4 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C0250FDC (IPSecSATrafficHashCalculationCallbackV6.c)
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
