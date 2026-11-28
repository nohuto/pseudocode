/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C016516C
 * Callers:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C002E2DC (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E934 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0070B10 (IppHandleNeighborSolicitation.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C016510C (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C01748B4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0174C98 (IppProcessMulticastDiscoveryReport.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0198AB0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C00254B4 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 */

PRTL_AVL_TABLE __fastcall IppFindMulticastAddressOnInterfaceUnderLock(__int64 a1, char *a2)
{
  unsigned int v2; // r9d
  PRTL_AVL_TABLE result; // rax
  __int64 v4; // r10
  int v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v6 = 0LL;
  v5 = 0;
  result = IppFindAdaptiveTableEntry(a1 + 680, a2, 152, v2, &v6, (TABLE_SEARCH_RESULT *)&v5);
  if ( result )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)&result[-1].DeleteCount, 1);
    return (PRTL_AVL_TABLE)v4;
  }
  return result;
}
