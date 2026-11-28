/*
 * XREFs of IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02440B4
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0120080 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C0182078 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C01821D0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetRemoteWirePortFromNsConnEntry(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 66);
}
