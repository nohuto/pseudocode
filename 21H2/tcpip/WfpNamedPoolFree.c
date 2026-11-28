/*
 * XREFs of WfpNamedPoolFree @ 0x1C0088A84
 * Callers:
 *     WfpAleFreePeerTargetName @ 0x1C0088A38 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C01208D4 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C01210E4 (InetStopInspectionModule.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0121B70 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C012264C (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124850 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124B8C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimDirectClassify @ 0x1C0126B50 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01281DC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0128BE0 (WfpIsLayerOffloadPossible.c)
 *     WfpPacketQueueDestroy @ 0x1C0129C38 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0129E24 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C0129EFC (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C012A470 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C012A4D0 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012EFE4 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F1F0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F55C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0132F60 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecInitiateTransportKeying @ 0x1C017E148 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C01824A0 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C0182880 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0182BEC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01831D0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C0183870 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C0183908 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDeRefItomIf @ 0x1C0183DE4 (IPSecDeRefItomIf.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C0185350 (IPSecDetermineSaMatchOutbound.c)
 *     WfpGetMD5HashBytes @ 0x1C0188FA8 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0238844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023A16C (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C023A380 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023BA54 (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023CFAC (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C023D7A0 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C023D830 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C023F9EC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C023FA28 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0242E2C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C02472FC (IPSecDestroyHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0248CBC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0248EF4 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024AA68 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024CB24 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024E69C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C024E6D8 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024F220 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C024F580 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C024F6E0 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C024FC40 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024FCC8 (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    ExFreePoolWithTag(*a2, Tag);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
