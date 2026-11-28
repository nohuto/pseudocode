/*
 * XREFs of IPSecPacketClearContextRcvPass1 @ 0x1C017E4E8
 * Callers:
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C0248C8C (IPSecClearPacketInboundTunnelPass1.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0249134 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IPSecPacketClearContextRcvPass1(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result &= ~0x400000u;
  return result;
}
