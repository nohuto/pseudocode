/*
 * XREFs of IppUninitializeNeighbor @ 0x1C00841D0
 * Callers:
 *     IppFreePacket @ 0x1C0037980 (IppFreePacket.c)
 *     IppResetNeighborUnderLock @ 0x1C0084154 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0161D58 (IppDeleteNeighborsUnderNSLock.c)
 * Callees:
 *     IppRemoveNeighborFromNSQueue @ 0x1C00843C8 (IppRemoveNeighborFromNSQueue.c)
 *     TtStopTimer @ 0x1C008DD1C (TtStopTimer.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C012C330 (IppInspectNeighborDiscoveryComplete.c)
 *     IppDropWaitQueue @ 0x1C0161E68 (IppDropWaitQueue.c)
 */

char __fastcall IppUninitializeNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rdx
  __int64 v4; // r9
  char v5; // al
  char result; // al

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (_QWORD *)(a1 + 72);
  if ( (_QWORD *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 336), v2);
    *(_BYTE *)(a1 + 71) = 0;
    IppRemoveNeighborFromNSQueue(a1);
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    IppDropWaitQueue(v1, v4, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  v5 = *(_BYTE *)(a1 + 69);
  if ( (v5 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    v5 = *(_BYTE *)(a1 + 69) & 0xEF;
  }
  result = v5 & 0xBF;
  *(_BYTE *)(a1 + 69) = result;
  return result;
}
