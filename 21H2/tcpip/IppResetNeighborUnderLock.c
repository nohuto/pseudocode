/*
 * XREFs of IppResetNeighborUnderLock @ 0x1C008F654
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C008F330 (IpGetAllResolveNeighborParameters.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008F548 (IppResetNeighborsUnderNSLock.c)
 *     IppMorphNeighborAtDpc @ 0x1C016249C (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01628C0 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMapNeighbor @ 0x1C007F7BC (IppMapNeighbor.c)
 *     IppIsCachedNeighbor @ 0x1C008F6AC (IppIsCachedNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008F6D0 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008F734 (IppDeleteNeighbor.c)
 */

__int64 __fastcall IppResetNeighborUnderLock(__int64 a1, char a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx

  IppUninitializeNeighbor(a1);
  if ( a2 )
    *(_BYTE *)(a1 + 69) &= ~1u;
  if ( !(unsigned __int8)IppIsCachedNeighbor(a1) )
    return IppMapNeighbor(v7);
  LOBYTE(v6) = a3;
  return IppDeleteNeighbor(v7, v6);
}
