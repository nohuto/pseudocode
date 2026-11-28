/*
 * XREFs of IPSecGetNsConnEntryFromInboundContext @ 0x1C024A144
 * Callers:
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C01217F0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0183B1C (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0183C30 (IpSecShouldReclassifyPacketInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNsConnEntryFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
