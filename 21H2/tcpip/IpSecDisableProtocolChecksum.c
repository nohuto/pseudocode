/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C017FD94
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C023A7C8 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
