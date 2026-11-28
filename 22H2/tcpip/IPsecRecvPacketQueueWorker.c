/*
 * XREFs of IPsecRecvPacketQueueWorker @ 0x1C017E000
 * Callers:
 *     <none>
 * Callees:
 *     IPSecRecvPacketBatched @ 0x1C017CC30 (IPSecRecvPacketBatched.c)
 */

void __fastcall IPsecRecvPacketQueueWorker(__int64 a1, void *a2)
{
  IPSecRecvPacketBatched(a2);
}
