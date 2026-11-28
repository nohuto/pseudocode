/*
 * XREFs of IPSecIsSaSiteToSiteTunnelMode @ 0x1C01805D4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02379AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecAddOutboundSa @ 0x1C023B95C (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C023C218 (IPSecCreateLarvalInboundSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023D2C8 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024707C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C024809C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0248508 (IPSecNlSendTunnelIcmpError.c)
 *     IPSecRekeyInboundSa @ 0x1C024B008 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024B338 (IPSecRekeyOutboundSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C024F050 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSiteToSiteTunnelMode(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x80;
}
