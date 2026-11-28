/*
 * XREFs of IPSecPacketIsContextSendPass2 @ 0x1C0088000
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C0035750 (IpSecTlPacketsOutProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0180CAC (IPsecGetSAForTLShimEpoch.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C01842B8 (IPSecIsPacketTunnelSendInjected.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023A7CC (IPsecPacketStateCloneOutbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextSendPass2(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x200000) != 0;
}
