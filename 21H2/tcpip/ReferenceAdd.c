/*
 * XREFs of ReferenceAdd @ 0x1C0186EB8
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C023B5D4 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x1C023E4AC (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0243D80 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0243F20 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0244E98 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C02456C0 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C02456DC (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
