/*
 * XREFs of IppIsCachedNeighbor @ 0x1C008F6AC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0032EF4 (IppNeighborSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     IppResetNeighborUnderLock @ 0x1C008F654 (IppResetNeighborUnderLock.c)
 *     IppFlushNeighborSet @ 0x1C0161E9C (IppFlushNeighborSet.c)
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
