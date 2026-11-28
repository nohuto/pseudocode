/*
 * XREFs of IppIsCachedNeighbor @ 0x1C00841AC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C006D83C (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IppResetNeighborUnderLock @ 0x1C0084154 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C016200C (IppFlushNeighborSet.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsCachedNeighbor(__int64 a1)
{
  char result; // al
  char v2; // dl

  result = 1;
  if ( *(_DWORD *)(a1 + 4) != 1 )
    return 0;
  v2 = *(_BYTE *)(a1 + 69);
  if ( (v2 & 1) != 0 || (v2 & 8) == 0 )
    return 0;
  return result;
}
