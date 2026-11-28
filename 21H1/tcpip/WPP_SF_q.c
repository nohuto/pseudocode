/*
 * XREFs of WPP_SF_q @ 0x1C00F5D78
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C0011230 (TcpNotifyTcbDelay.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C0030D70 (IpNlpSetPathBandwidthInfo.c)
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0044150 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1C004A150 (WfpAleAuthorizeReceive.c)
 *     TcpBwUpdateEre @ 0x1C004F8E0 (TcpBwUpdateEre.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0059698 (WfpAleAuthorizeConnect.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C005C630 (TcpBwInitializeBandwidthBlock.c)
 *     InetSetPathBHConfirmationAf @ 0x1C009AFB0 (InetSetPathBHConfirmationAf.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010F700 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C010F778 (TcpBwAbortAllOutboundEstimation.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C011881C (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSend @ 0x1C0118A30 (CTcpSend.c)
 *     CTcpTryToOpenDWnd @ 0x1C0119474 (CTcpTryToOpenDWnd.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0133120 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x1C017EBF0 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C017EDC0 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C018664C (IPSecResponderNegotiateSa.c)
 *     PtClientReleasePortRange @ 0x1C01B43B0 (PtClientReleasePortRange.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01B72D4 (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01B733C (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1C01B7960 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1C01B81C4 (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1C01B8B08 (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1C01B8F64 (HandleMessageSendFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0237844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0237D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0238190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C02395C4 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023CD2C (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C023DBFC (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C023FD40 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C023FE90 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0240D80 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0240EB0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0241AF4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0242278 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02449DC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C024F648 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C024FD40 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C025007C (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500DC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
