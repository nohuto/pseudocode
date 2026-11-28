/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0187D14
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0183D10 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0187CB0 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
