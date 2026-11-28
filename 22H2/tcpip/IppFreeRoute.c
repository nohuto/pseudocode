/*
 * XREFs of IppFreeRoute @ 0x1C01565A8
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C002DA80 (IpGetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C003189C (IppCommitSetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005CAE8 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C00A17DC (IppDereferenceRoute.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppFreeRoute(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 144);
  if ( v2 )
  {
    if ( (*(_BYTE *)(v1 + 28) & 1) != 0 )
      IppDereferenceLocalAddress(v2);
    else
      IppDereferenceNeighbor(v2);
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
    IppDereferenceInterface(v3);
  return FsbFree(v1);
}
