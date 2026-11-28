/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C024A15C
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0180028 (IpSecNLFramedPacketIndication.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01826FC (IPsecGetSAForTLShimEpoch.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C0185A94 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C0185D50 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
