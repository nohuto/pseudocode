/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0247C04
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C0040180 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C017E52C (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
