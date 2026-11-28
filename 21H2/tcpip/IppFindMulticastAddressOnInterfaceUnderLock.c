/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C01650C8
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0034388 (IppHandleNeighborAdvertisement.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0038034 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppJoinPath @ 0x1C00523D0 (IppJoinPath.c)
 *     IppHandleNeighborSolicitation @ 0x1C007E640 (IppHandleNeighborSolicitation.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C0165068 (IppFindMulticastAddressOnInterface.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0174744 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C0174B28 (IppProcessMulticastDiscoveryReport.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0198AC0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C0037E0C (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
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
