/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C004EAC0
 * Callers:
 *     WfpAleClassify @ 0x1C00096C8 (WfpAleClassify.c)
 *     ShimIpPacketInV4 @ 0x1C0038CD4 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C003AA70 (ShimIpPacketOutV4.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00474F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpIndicateSendControl @ 0x1C004EFC4 (WfpIndicateSendControl.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A4A0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C006612C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0076600 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketOutV6 @ 0x1C0079A60 (ShimIpPacketOutV6.c)
 *     ShimIpPacketInV6 @ 0x1C007A8D8 (ShimIpPacketInV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0095304 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C0095CC4 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0121E84 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0122960 (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C01240E4 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C012462C (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C01262B4 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C0126530 (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C0126E28 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012CE50 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012DAF0 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C004E69C (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C004EB7C (DetermineDiscardLayerId.c)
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
