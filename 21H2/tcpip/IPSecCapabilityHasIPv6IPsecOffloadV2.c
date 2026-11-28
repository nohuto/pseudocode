/*
 * XREFs of IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1C0187DE4
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0183E50 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0187D80 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv6IPsecOffloadV2(__int64 a1)
{
  return a1 && *(_BYTE *)(a1 + 4) && IPSecCapabilityHasIPsecOffloadV2(a1);
}
