/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02450DC
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C01217F0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0183ADC (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0183C30 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
