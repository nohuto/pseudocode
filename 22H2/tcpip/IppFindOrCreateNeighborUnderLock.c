/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C0062150
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C00625C0 (IppHandleNeighborSolicitation.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015D43C (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C0160500 (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0161050 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0192748 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0060E1C (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00618C8 (IppCreateAndInitializeNeighbor.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  _LIST_ENTRY **result; // rax
  unsigned int v9; // r9d

  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
  {
    v9 = 1;
    if ( a4 != 2 )
      v9 = a4;
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, (__int64)a2, (__int64)a3, v9);
  }
  return result;
}
