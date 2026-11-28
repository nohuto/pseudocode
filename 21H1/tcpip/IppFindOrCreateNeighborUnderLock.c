/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C00706A0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015EE20 (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C0161EE0 (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0162A30 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0194060 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C006F368 (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C006FE18 (IppCreateAndInitializeNeighbor.c)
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
