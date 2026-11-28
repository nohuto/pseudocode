/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C024A150
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C017E570 (IPSecRecvPacketBatched.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017F66C (IPsecPopulateAleDiscardState.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01826FC (IPsecGetSAForTLShimEpoch.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01831D0 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
