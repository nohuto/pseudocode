/*
 * XREFs of WPP_SF_q @ 0x1C00F5D28
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C000A1B0 (TcpNotifyTcbDelay.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0011EF0 (TcpDequeueTcbSend.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C0043AD0 (IpNlpSetPathBandwidthInfo.c)
 *     TcpBwUpdateEre @ 0x1C00569E4 (TcpBwUpdateEre.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00579A4 (TcpBwInitializeBandwidthBlock.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C00686A0 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0070AF0 (WfpAleAuthorizeReceive.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A6EB0 (InetSetPathBHConfirmationAf.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010F420 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C010F498 (TcpBwAbortAllOutboundEstimation.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C011848C (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSend @ 0x1C01186A0 (CTcpSend.c)
 *     CTcpTryToOpenDWnd @ 0x1C01190E4 (CTcpTryToOpenDWnd.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0132F60 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x1C017ECF0 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C017EEC0 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C018671C (IPSecResponderNegotiateSa.c)
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01B77A4 (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01B780C (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1C01B7E30 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1C01B8694 (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1C01B91A4 (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1C01B9600 (HandleMessageSendFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0238844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0238D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0239190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C023A5D4 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023B2D4 (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023DD48 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C023EC1C (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C0240D60 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C0240EB0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0241DA0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0241ED0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0242B14 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C02432B0 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C0245A3C (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02506F8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0250DF0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C025112C (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C025118C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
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
