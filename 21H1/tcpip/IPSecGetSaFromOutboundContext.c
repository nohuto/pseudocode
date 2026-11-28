/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C02490A4
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C017FEF8 (IpSecNLFramedPacketIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01825CC (IPsecGetSAForTLShimEpoch.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01859BC (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C0185C80 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
