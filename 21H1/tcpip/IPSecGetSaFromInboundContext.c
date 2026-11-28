/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C0249098
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C017E590 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F56C (IPsecPopulateAleDiscardState.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01825CC (IPsecGetSAForTLShimEpoch.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01830A0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
