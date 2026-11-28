/*
 * XREFs of IPSecCleanupBatchedRecvDatagramContext @ 0x1C017C4A0
 * Callers:
 *     IPSecRecvPacketBatched @ 0x1C017CC30 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017CE60 (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C014853C (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupBatchedRecvDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_1C0207440, Entry);
}
