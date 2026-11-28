/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C024D88C
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01820D8 (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1080) = a2;
}
