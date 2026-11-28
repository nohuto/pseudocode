/*
 * XREFs of IppGetNeighborSolicitationSource @ 0x1C002E4B4
 * Callers:
 *     IppNeighborTimeout @ 0x1C002E514 (IppNeighborTimeout.c)
 *     IppNeighborSolicitationWorker @ 0x1C008AB00 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002A5B8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNeighborSolicitationSource(__int64 a1)
{
  __int64 v1; // r10
  __int64 *v3; // r10
  __int64 v4; // r10
  __int64 v5; // r10

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (IN6_ADDR *)(a1 + 136), 0LL);
  v3 = *(__int64 **)(v1 + 200);
  if ( !v3 )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (IN6_ADDR *)(a1 + 136), 0LL);
  v4 = *v3;
  if ( *(int *)(v4 + 104) < 3 || *(_QWORD *)(a1 + 8) != *(_QWORD *)(v4 + 8) )
    return IppFindBestSourceAddressOnInterfaceUnderLock(*(_QWORD **)(a1 + 8), (IN6_ADDR *)(a1 + 136), 0LL);
  CarAcquireCacheAwareReference(*(_QWORD *)(v4 + 32), 1LL);
  return v5;
}
