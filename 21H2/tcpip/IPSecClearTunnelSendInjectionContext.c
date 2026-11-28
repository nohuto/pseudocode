/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0248CA4
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C0046560 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C017E504 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
