/*
 * XREFs of WfpUpdateHash @ 0x1C00A05BC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0065934 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0066A80 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C008B9D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1C00A9144 (WfpAleAcquireTokenInformationEx.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C00A9224 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C0125254 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x1C0125320 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0125974 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0126560 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126F50 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpQueueHashV4Header @ 0x1C012A380 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C012A408 (WfpQueueHashV6Header.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D670 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C01318CC (AlepComputeRedirectRecordSignature.c)
 *     WfpHashAppSid @ 0x1C0139FC8 (WfpHashAppSid.c)
 *     WfpHashFilePath @ 0x1C013A004 (WfpHashFilePath.c)
 *     WfpAleComputeTupleHash @ 0x1C013DD14 (WfpAleComputeTupleHash.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E638 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C013E954 (WfpAleLookupPeerInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013F100 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleAcquireProcessInformation @ 0x1C013F1C4 (WfpAleAcquireProcessInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F2F8 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x1C013F634 (WfpAleAcquireCredentialInformation.c)
 *     IdpComputeHashSignature @ 0x1C0188430 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1C0245230 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x1C0245360 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSASPIHashCalculationCallback @ 0x1C02486C0 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0248CBC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0248EF4 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0249040 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecFwdStateComputeHashSignature @ 0x1C024ABE4 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x1C0251B20 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0251C58 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x1C0251F94 (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C025208C (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x1C0254ACC (IdpQosComputeHashSignature.c)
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
