/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C017E344
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C02397B8 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0022AA8 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
