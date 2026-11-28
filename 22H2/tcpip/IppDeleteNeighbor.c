/*
 * XREFs of IppDeleteNeighbor @ 0x1C008D884
 * Callers:
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppNeighborSetTimeout @ 0x1C005EF54 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C008D7A4 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0160378 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C016062C (IppFlushNeighborSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppNotifyNeighborChange @ 0x1C0061CA4 (IppNotifyNeighborChange.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C012A86C (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2)
{
  __int64 v2; // rdi
  bool v3; // zf
  __int64 v6; // rcx
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v8 = *(_QWORD *)(v2 + 344);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
  }
  v6 = *(_QWORD *)(v2 + 344);
  --*(_DWORD *)(v2 + 312);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(a1, 2, 0LL, 1u);
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
