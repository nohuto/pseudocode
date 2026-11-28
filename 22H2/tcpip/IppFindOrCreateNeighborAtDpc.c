/*
 * XREFs of IppFindOrCreateNeighborAtDpc @ 0x1C0060D58
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0031AD8 (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C005E14C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008D480 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0060E1C (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00618C8 (IppCreateAndInitializeNeighbor.c)
 */

__int64 __fastcall IppFindOrCreateNeighborAtDpc(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 NeighborUnderNSLock; // rbx
  __int64 v11; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1 + 296;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !NeighborUnderNSLock )
  {
    v11 = 1LL;
    if ( a4 != 2 )
      v11 = a4;
    NeighborUnderNSLock = IppCreateAndInitializeNeighbor(a1, a2, a3, v11);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
