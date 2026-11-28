/*
 * XREFs of IPsecGetSAForTLShimEpoch @ 0x1C01825CC
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C003F4F0 (WfpAleFastUdpInspection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     IPsecCacheTLShimEpoch @ 0x1C0182260 (IPsecCacheTLShimEpoch.c)
 *     IPsecGetCachedTLShimEpoch @ 0x1C0182500 (IPsecGetCachedTLShimEpoch.c)
 * Callees:
 *     IPSecPacketIsContextSendPass2 @ 0x1C004EFA4 (IPSecPacketIsContextSendPass2.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017E548 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecGetSaFromInboundContext @ 0x1C0249098 (IPSecGetSaFromInboundContext.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02490A4 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetSAForTLShimEpoch(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 SaFromOutboundContext; // rax

  v3 = 0LL;
  if ( a3 )
  {
    if ( !IPSecPacketIsContextSendPass2(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(a2);
  }
  else
  {
    if ( !IPSecPacketIsContextRcvPass1(a1) )
      return v3;
    SaFromOutboundContext = IPSecGetSaFromInboundContext(a2);
  }
  v3 = SaFromOutboundContext;
  if ( SaFromOutboundContext )
    return -(__int64)(*(char *)(SaFromOutboundContext + 508) < 0) & SaFromOutboundContext;
  return v3;
}
