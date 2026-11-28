/*
 * XREFs of IppSetInterfaceMtuAtDpc @ 0x1C01525A0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BD64 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C0156D04 (IppGetNeighborFromPathUnderLock.c)
 */

void __fastcall IppSetInterfaceMtuAtDpc(KSPIN_LOCK *a1, unsigned int a2)
{
  KSPIN_LOCK v2; // r14
  __int64 *v3; // rbp
  unsigned int v6; // ebx
  __int64 *i; // rcx
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (__int64 *)(a1 + 37);
  v6 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Enumerator, 0, sizeof(Enumerator));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  for ( i = (__int64 *)a1[46]; i != (__int64 *)(a1 + 46); i = (__int64 *)*i )
  {
    v8 = v6;
    v9 = *(_DWORD *)(*(i - 3) + 8);
    if ( a2 <= v9 )
    {
      *((_DWORD *)i + 5) = a2;
    }
    else
    {
      *((_DWORD *)i + 5) = v9;
      v6 = v9;
      if ( v8 <= v9 )
        v6 = v8;
    }
  }
  *((_DWORD *)a1 + 97) = a2;
  *((_DWORD *)a1 + 96) = v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
  while ( 1 )
  {
    v13 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
    if ( !v13 )
      break;
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v13[-2]);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(KSPIN_LOCK **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 84LL);
        if ( v12 < *(_DWORD *)(v11 + 92) )
        {
          *(_DWORD *)(v11 + 96) = 0;
          *(_DWORD *)(v11 + 92) = v12;
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
        }
      }
      IppDereferenceNeighbor(NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
}
