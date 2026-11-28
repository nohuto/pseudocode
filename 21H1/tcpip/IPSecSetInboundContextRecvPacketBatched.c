/*
 * XREFs of IPSecSetInboundContextRecvPacketBatched @ 0x1C024934C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017E7C0 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextRecvPacketBatched(_DWORD *a1)
{
  *a1 |= 0x20000000u;
}
