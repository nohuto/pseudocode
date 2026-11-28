/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C024908C
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0121B04 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01839D8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0183AF0 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
