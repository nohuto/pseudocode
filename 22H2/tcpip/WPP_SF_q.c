/*
 * XREFs of WPP_SF_q @ 0x1C00F4608
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0002624 (TcpBwUpdateEre.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00035E4 (TcpBwInitializeBandwidthBlock.c)
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C000C638 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeAccept @ 0x1C0014150 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeConnection @ 0x1C001A5C8 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001C5A0 (WfpAleAuthorizeReceive.c)
 *     IpNlpSetPathBandwidthInfo @ 0x1C0032CC0 (IpNlpSetPathBandwidthInfo.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C006B3A0 (TcpNotifyTcbDelay.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A4DF0 (InetSetPathBHConfirmationAf.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C010DD00 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C010DD78 (TcpBwAbortAllOutboundEstimation.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0116D6C (CTcpRecordSampleAndProcessAcknowledgement.c)
 *     CTcpSend @ 0x1C0116F80 (CTcpSend.c)
 *     CTcpTryToOpenDWnd @ 0x1C01179C4 (CTcpTryToOpenDWnd.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0131660 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecFwAddFlowContext @ 0x1C017D2D0 (IPsecFwAddFlowContext.c)
 *     IPsecFwFlowEventCallback @ 0x1C017D4A0 (IPsecFwFlowEventCallback.c)
 *     IPSecResponderNegotiateSa @ 0x1C0184C9C (IPSecResponderNegotiateSa.c)
 *     PtClientReleasePortRange @ 0x1C01B2CCC (PtClientReleasePortRange.c)
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01B5BF4 (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01B5C5C (FseFreeSocketOpContext.c)
 *     FseWskOpReceive @ 0x1C01B6280 (FseWskOpReceive.c)
 *     FseProcessClientInitRequest @ 0x1C01B6AE4 (FseProcessClientInitRequest.c)
 *     FseSendRequestMessage @ 0x1C01B7428 (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1C01B7884 (HandleMessageSendFailure.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0237844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C0237D64 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0238190 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecSendSideAleProcessing @ 0x1C02395C4 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023CD38 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecTraceTokens @ 0x1C023DC0C (IPSecTraceTokens.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C023FD50 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C023FEA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0240D90 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0240EC0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0241B04 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0242288 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x1C02449EC (IPsecDoesIPsecInterfereWithL4Xsum.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C024F668 (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C024FD60 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecTraceRequestSpi @ 0x1C025009C (IPSecTraceRequestSpi.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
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
