/*
 * XREFs of IPSecPacketIsContextRcvPass1 @ 0x1C017E548
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0036E40 (IppReceiveHeaderBatch.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003AF20 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0078760 (IpSecTlPacketsInProcessing.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01825CC (IPsecGetSAForTLShimEpoch.c)
 *     IpSecIsPacketTunnelRecvPass1 @ 0x1C01861F4 (IpSecIsPacketTunnelRecvPass1.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecPacketIsContextRcvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  return SecurityContext && (*SecurityContext & 0x400000) != 0;
}
