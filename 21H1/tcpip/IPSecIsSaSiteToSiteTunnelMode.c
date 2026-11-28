/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x1C0181EF4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C023C218 (IPSecCreateLarvalInboundSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023D2B8 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024706C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024807C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C02484E8 (IPSecNlSendTunnelIcmpError.c)
 *     IPSecRekeyInboundSa @ 0x1C024AFE8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024B318 (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F030 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500DC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
