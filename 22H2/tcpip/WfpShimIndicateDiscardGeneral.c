/*
 * XREFs of WfpShimIndicateDiscardGeneral @ 0x1C0022630
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C000D448 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C001B580 (WfpAlepFlowEstablishedNotification.c)
 *     ShimIpPacketInV4 @ 0x1C003BF14 (ShimIpPacketInV4.c)
 *     ShimIpPacketOutV4 @ 0x1C003EC34 (ShimIpPacketOutV4.c)
 *     WfpAleClassify @ 0x1C004C160 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005771C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C005ACD8 (WfpAlepAuthorizeSend.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F6EC (WfpTlShimInspectRecvTcpDatagram.c)
 *     ShimIpPacketOutV6 @ 0x1C0081650 (ShimIpPacketOutV6.c)
 *     ShimIpPacketInV6 @ 0x1C0083268 (ShimIpPacketInV6.c)
 *     WfpIndicateSendControl @ 0x1C0085BB0 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C009F614 (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C009FFD4 (WfpInspectReceiveControlShimV6.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0120400 (ProcessInboundTransportLayerClassify.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0120EDC (ProcessOutboundTransportLayerClassify.c)
 *     WFPDatagramDataShimV4 @ 0x1C0122664 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x1C0122BAC (WFPDatagramDataShimV6.c)
 *     ShimIpFragmentInV4 @ 0x1C0124844 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C0124AC0 (ShimIpFragmentInV6.c)
 *     TlShimDirectClassify @ 0x1C01253B8 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0126A4C (WfpTlShimInspectSendTcpDatagram.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012B390 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C012C030 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     ShimIndicateDiscard @ 0x1C002220C (ShimIndicateDiscard.c)
 *     DetermineDiscardLayerId @ 0x1C00226EC (DetermineDiscardLayerId.c)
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
