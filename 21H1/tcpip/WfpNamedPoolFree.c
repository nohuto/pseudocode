/*
 * XREFs of WfpNamedPoolFree @ 0x1C0003BEC
 * Callers:
 *     WfpAleFreePeerTargetName @ 0x1C0003BA0 (WfpAleFreePeerTargetName.c)
 *     InetStartInspectionModule @ 0x1C0120BE8 (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x1C01213F8 (InetStopInspectionModule.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0121E84 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122960 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C0124B60 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0124E9C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimDirectClassify @ 0x1C0126E28 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x1C0128EC0 (WfpIsLayerOffloadPossible.c)
 *     WfpPacketQueueDestroy @ 0x1C0129F18 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C012A104 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C012A1DC (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C012A730 (WfpQueueInjectionComplete.c)
 *     WfpQueueRcvPacket @ 0x1C012A790 (WfpQueueRcvPacket.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C012F244 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C012F450 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F7BC (WfpAleTransferAleIpsecContext.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0133120 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPSecInitiateTransportKeying @ 0x1C017E188 (IPSecInitiateTransportKeying.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C0182370 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x1C0182750 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0182ABC (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01830A0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C018372C (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     WfpAleSetSecurityRealmIdOnEndpoint @ 0x1C01837C4 (WfpAleSetSecurityRealmIdOnEndpoint.c)
 *     IPSecDeRefItomIf @ 0x1C0183CA4 (IPSecDeRefItomIf.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01851E4 (IPSecDetermineSaMatchOutbound.c)
 *     WfpGetMD5HashBytes @ 0x1C0188ED8 (WfpGetMD5HashBytes.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0237844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023915C (IPSecProcessAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0239370 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C023AA44 (IPsecQueueAsyncPendComplete.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023BF9C (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C023C790 (IPSecDestroyFlowHandleList.c)
 *     IPSecDestroySa @ 0x1C023C820 (IPSecDestroySa.c)
 *     IPsecDeleteSeqRange @ 0x1C023E9CC (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C023EA08 (IPsecFreeIPsecId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0241E0C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecDestroyHashTable @ 0x1C024629C (IPSecDestroyHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C1C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E3C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499B0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024BA74 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024D5EC (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x1C024D628 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecPlumbSa @ 0x1C024DE94 (IPSecPlumbSa.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C024E170 (IPSecRebalanceOffloadedSas.c)
 *     IPSecUnplumbHw @ 0x1C024E4D0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C024E630 (IPSecUnplumbSa.c)
 *     IPsecRemoveFromSaList @ 0x1C024EB90 (IPsecRemoveFromSaList.c)
 *     IPsecStartOffloadHeurestics @ 0x1C024EC18 (IPsecStartOffloadHeurestics.c)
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
