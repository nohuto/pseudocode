/*
 * XREFs of NtfsAdjustStorageReserveClusterCount @ 0x1C025555C
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 * Callees:
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C0034EBC (NtfsAcquireExclusiveStorageReserveTable.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustStorageReserveClusterCount(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r14
  PSLIST_ENTRY v8; // rdi
  int Next_high; // ecx
  unsigned int v10; // eax
  PVOID PoolWithTag; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax

  if ( a3 )
  {
    v4 = a3;
    if ( a4 )
    {
      v8 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)a2, 1);
      Next_high = HIDWORD(v8->Next);
      if ( (Next_high & 1) == 0 )
      {
        v10 = *(_DWORD *)(a2 + 9940);
        if ( v10 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x7253744Eu);
          *((_QWORD *)&v8[2].Next + 1) = PoolWithTag;
          memmove(PoolWithTag, *(const void **)(a2 + 9944), *(unsigned int *)(a2 + 9940));
          v10 = *(_DWORD *)(a2 + 9940);
          Next_high = HIDWORD(v8->Next);
        }
        v12 = Next_high | 1u;
        LODWORD(v8[2].Next) = v10;
        HIDWORD(v8->Next) = v12;
        if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
        {
          NtfsAcquireExclusiveStorageReserveTable(v12, a2, 1u);
          *(_DWORD *)(a1 + 4) |= 0x20000u;
        }
      }
      *(_DWORD *)(a1 + 8) |= 1u;
      v13 = *(_QWORD *)(a2 + 8 * v4 + 9944);
      v14 = -1;
      v15 = a4 + *(unsigned int *)(v13 + 8);
      if ( v15 <= 0 )
        v15 = 0LL;
      if ( v15 < 0xFFFFFFFFLL )
        v14 = v15;
      v16 = 0xFFFFFFFFLL;
      *(_DWORD *)(v13 + 8) = v14;
      v17 = *(_QWORD *)(a2 + 8 * v4 + 10200) + **(unsigned int **)(a2 + 8 * v4 + 10072);
      if ( v17 <= 0 )
        v17 = 0LL;
      if ( v17 < 0xFFFFFFFFLL )
        v16 = v17;
      v18 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 9944) + 8LL) - v16;
      if ( v18 <= 0 )
        v18 = 0LL;
      v19 = v18 - *(_QWORD *)(a2 + 8 * v4 + 10328);
      if ( v18 != *(_QWORD *)(a2 + 8 * v4 + 10328) )
      {
        *(_QWORD *)(a2 + 8 * v4 + 10328) = v18;
        v20 = *(_QWORD *)(a2 + 10328);
        v21 = 0xFFFFFFFFLL;
        v22 = v20 + v19;
        if ( v22 <= 0 )
          v22 = 0LL;
        if ( v22 < 0xFFFFFFFFLL )
          v21 = v22;
        *(_QWORD *)(a2 + 10328) = v21;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
        v23 = v21 + *(_QWORD *)(a2 + 328) - v20;
        v24 = v23;
        if ( v23 <= 0 )
          v24 = 0LL;
        if ( v24 >= 0xFFFFFFFFLL )
        {
          v23 = 0xFFFFFFFFLL;
        }
        else if ( v23 <= 0 )
        {
          v23 = 0LL;
        }
        *(_QWORD *)(a2 + 328) = v23;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
      }
    }
  }
}
