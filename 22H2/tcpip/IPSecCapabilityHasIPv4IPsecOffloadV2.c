/*
 * XREFs of IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1C0186340
 * Callers:
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C01823F0 (IPSecNoteOffloadCapableInterfaces.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0186300 (IPSecCapabilityHasIPsecOffloadV2.c)
 */

bool __fastcall IPSecCapabilityHasIPv4IPsecOffloadV2(__int64 a1)
{
  return a1 && IPSecCapabilityHasIPsecOffloadV2(a1);
}
