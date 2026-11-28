/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C0013200
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C0115960 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0116404 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedStorageReserveAllocation @ 0x1C0034C70 (NtfsAcquireSharedStorageReserveAllocation.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0034C98 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r8
  char v16; // al
  __int64 v17; // rcx
  char v18; // [rsp+30h] [rbp-38h]

  v9 = 0;
  v18 = 0;
  if ( a4 + *(_QWORD *)(a1 + 176) > *(_QWORD *)(a2 + 304) )
  {
    NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
    v9 = -1073741697;
    if ( a5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262316LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262316LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262316LL);
    return v9;
  }
  if ( a3 && *(_BYTE *)(*(_QWORD *)(a3 + 168) + 37LL) )
  {
    NtfsAcquireSharedStorageReserveAllocation();
    v18 = 1;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  v11 = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6416);
  if ( a3 )
  {
    v12 = *(unsigned __int8 *)(*(_QWORD *)(a3 + 168) + 37LL);
    if ( (_BYTE)v12 )
      v11 -= *(_QWORD *)(a2 + 8 * v12 + 10328);
  }
  v13 = *(_QWORD *)(a2 + 304);
  if ( v11 + a4 > v13 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    v14 = *(_QWORD *)(a1 + 104);
    if ( v14 )
    {
      if ( a3 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x8000) != 0 )
          goto LABEL_35;
        v16 = *(_BYTE *)(a1 + 28);
        if ( v16 == 4 )
        {
          if ( *(_WORD *)a3 != 1797
            || (*(_DWORD *)(v14 + 16) & 2) != 0
            || a4 + v11 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 488)) <= v13 )
          {
            goto LABEL_35;
          }
          NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
          v9 = -1073741697;
          if ( a5 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262423LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262423LL);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_35;
          v15 = 262423LL;
        }
        else
        {
          if ( v16 == 13 && *(_WORD *)a3 == 1797 && a4 + v11 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 488)) <= v13 )
            goto LABEL_35;
          NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
          v9 = -1073741697;
          if ( a5 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262407LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262407LL);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_35;
          v15 = 262407LL;
        }
      }
      else
      {
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
        v9 = -1073741697;
        if ( a5 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262384LL);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262384LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v15 = 262384LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v15);
    }
  }
LABEL_35:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  if ( v18 )
    NtfsReleaseStorageReserveAllocation(v17, a2);
  return v9;
}
