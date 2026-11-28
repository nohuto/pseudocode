/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C0247BEC
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C0180870 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     IPSecPacketClearContextRcvPass1 @ 0x1C017E510 (IPSecPacketClearContextRcvPass1.c)
 */

_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
