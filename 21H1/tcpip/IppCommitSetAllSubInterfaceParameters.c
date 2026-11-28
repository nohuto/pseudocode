/*
 * XREFs of IppCommitSetAllSubInterfaceParameters @ 0x1C0151000
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C0150900 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C006DC40 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C006DF5C (IppDereferenceSubInterface.c)
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C007E248 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppReconnectSubInterface @ 0x1C0082040 (IppReconnectSubInterface.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C0158764 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  bool v2; // zf
  unsigned int *v3; // r14
  __int64 v5; // rsi
  struct _KLOCK_QUEUE_HANDLE *p_LockHandle; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+28h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp+17h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+80h] [rbp+2Fh] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = *(_DWORD *)(a1 + 48) == 4;
  v3 = *(unsigned int **)(a1 + 32);
  v5 = *(_QWORD *)(v1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v16, 0, sizeof(v16));
  if ( v2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &LockHandle);
    while ( *(_DWORD *)(v5 + 400) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v16);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    IppReconnectSubInterface(v1, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
    p_LockHandle = &LockHandle;
LABEL_19:
    KeReleaseInStackQueuedSpinLock(p_LockHandle);
    goto LABEL_20;
  }
  if ( v3 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &v16);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    v7 = *(_DWORD *)(v1 + 84);
    *(_DWORD *)(v1 + 80) = *v3;
    *(_DWORD *)(v1 + 84) = *v3;
    IppUpdateInterfaceMtuUnderLock(v5);
    KeReleaseInStackQueuedSpinLock(&v16);
    if ( v7 > *v3 )
    {
      v8 = *(_QWORD *)v5;
      memset(&v19, 0, sizeof(v19));
      memset(&Enumerator, 0, sizeof(Enumerator));
      RtlAcquireScalableWriteLock(v8 + 768, &v19);
      v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v8 + 1168);
      RtlInitEnumerationHashTable(v9, &Enumerator);
      while ( 1 )
      {
        v14 = RtlEnumerateEntryHashTable(v9, &Enumerator);
        if ( !v14 )
          break;
        NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v14[-2]);
        if ( NeighborFromPathUnderLock )
        {
          v12 = *(_QWORD *)(NeighborFromPathUnderLock + 16);
          if ( v12 == v1 )
          {
            v13 = *(_DWORD *)(v12 + 84);
            if ( *(_DWORD *)(v11 + 92) > v13 )
            {
              *(_DWORD *)(v11 + 96) = 0;
              *(_DWORD *)(v11 + 92) = v13;
              _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
            }
          }
          IppDereferenceNeighbor(NeighborFromPathUnderLock);
        }
      }
      RtlEndEnumerationHashTable(v9, &Enumerator);
      p_LockHandle = &v19;
      goto LABEL_19;
    }
  }
LABEL_20:
  result = IppDereferenceSubInterface((PVOID)v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
