/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02440A4
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0121B04 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0183998 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0183AF0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
