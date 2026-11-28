/*
 * XREFs of ReferenceAdd @ 0x1C0186DE8
 * Callers:
 *     IPsecPacketStateCloneInbound @ 0x1C023A5C4 (IPsecPacketStateCloneInbound.c)
 *     IPSecRefOffloadParams @ 0x1C023D48C (IPSecRefOffloadParams.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C0242D48 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1C0242EE8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecCreateNsConnEntry @ 0x1C0243E60 (IPSecCreateNsConnEntry.c)
 *     IPSecRefNsConnEntry @ 0x1C0244680 (IPSecRefNsConnEntry.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C024469C (IPSecRefNsConnEntryAleOwnership.c)
 * Callees:
 *     <none>
 */

void __fastcall ReferenceAdd(__int64 a1, volatile signed __int32 *a2)
{
  _InterlockedIncrement(a2);
}
