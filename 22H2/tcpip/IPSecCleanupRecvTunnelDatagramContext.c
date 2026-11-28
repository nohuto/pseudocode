/*
 * XREFs of IPSecCleanupRecvTunnelDatagramContext @ 0x1C01841B4
 * Callers:
 *     IPSecRecvTunnelDatagramBatched @ 0x1C01843C0 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0184580 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C014853C (ExFreeToNPagedLookasideList.c)
 */

void __fastcall IPSecCleanupRecvTunnelDatagramContext(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rcx

  v3 = Entry[1];
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    NetioDereferenceNetBufferList(v3, a2);
  }
  ExFreeToNPagedLookasideList(&stru_1C020A940, Entry);
}
