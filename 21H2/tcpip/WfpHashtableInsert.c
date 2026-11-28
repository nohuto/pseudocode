/*
 * XREFs of WfpHashtableInsert @ 0x1C0098240
 * Callers:
 *     WfpAleInsertEndpoint @ 0x1C001EFB0 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C002FB68 (WfpAleAuthorizeSend.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C006FAD0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A030C (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C00A9224 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0125974 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126F50 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D670 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C0131900 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AB50 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B33C (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013E130 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C013E638 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F2F8 (WfpAleInsertProcessInformation.c)
 *     IdpCreateStateEntry @ 0x1C0188474 (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C0247334 (IPSecInsertInHashTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0248EF4 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024A6D0 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C0254B0C (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpHashtableInsert(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  ULONG_PTR Signature; // r8
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax

  Signature = a2->Signature;
  v3 = 0LL;
  if ( !Signature )
  {
    Signature = -1LL;
    a2->Signature = -1LL;
  }
  if ( !RtlInsertEntryHashTable(a1, a2, Signature, 0LL) )
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, (int)"RtlCreateHashTable", -1073741801);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpHashtableInsert");
  }
  return v3;
}
