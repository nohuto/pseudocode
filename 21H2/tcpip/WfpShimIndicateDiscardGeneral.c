/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0076C90
 * Callers:
 *     WfpAleClassify @ 0x1C001F240 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C002AA9C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     ShimIpPacketInV4 @ 0x1C004CD24 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C004FA44 (ShimIpPacketOutV4.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C006FAD0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpIndicateSendControl @ 0x1C0077194 (WfpIndicateSendControl.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00809AC (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketOutV6 @ 0x1C0082910 (ShimIpPacketOutV6.c)
 *     ShimIpPacketInV6 @ 0x1C0084528 (ShimIpPacketInV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00A1674 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00A2034 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0121B70 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C012264C (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C0123DD4 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C012431C (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C0125FDC (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C0126258 (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C0126B50 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01281DC (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012CBF0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012D890 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C007686C (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C0076D4C (DetermineDiscardLayerId.c)
 */

__int64 __fastcall WfpShimIndicateDiscardGeneral(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int16 v9; // r14
  unsigned __int16 v11[2]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+54h] [rbp-34h] BYREF
  unsigned int v13[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-28h]

  v13[1] = a5;
  v13[0] = 2;
  v11[0] = 0;
  v9 = a1;
  v14 = *(_QWORD *)(a6 + 16);
  v12 = 0;
  DetermineDiscardLayerId(a1, v11);
  return ShimIndicateDiscard(v9, v11[0], a2, a3, a4, v13, *(_DWORD *)(a6 + 32), &v12, 0LL, 0LL);
}
