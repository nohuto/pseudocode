/*
 * XREFs of NtfsCheckForAvailableSpace @ 0x1C0012144
 * Callers:
 *     NtfsChangeStorageReserveId @ 0x1C00FDC94 (NtfsChangeStorageReserveId.c)
 *     NtfsAllocateClustersPriv @ 0x1C01161F8 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C0117F68 (NtfsPreAllocateClusters.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedStorageReserveAllocation @ 0x1C0032ED8 (NtfsAcquireSharedStorageReserveAllocation.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0032F00 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0041950 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsCheckForAvailableSpace(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int v9; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  char v15; // al
  __int64 v16; // r8
  char v17; // al
  char v18; // al
  char v19; // al
  __int64 v20; // rcx
  char v21; // [rsp+30h] [rbp-38h]

  v9 = 0;
  v21 = 0;
  if ( a4 + *(_QWORD *)(a1 + 176) > *(_QWORD *)(a2 + 304) )
  {
    NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
    v9 = -1073741697;
    if ( !a5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 262316LL);
      return v9;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262316LL);
    v15 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262316LL);
    goto LABEL_40;
  }
  if ( a3 && *(_BYTE *)(*(_QWORD *)(a3 + 168) + 37LL) )
  {
    NtfsAcquireSharedStorageReserveAllocation();
    v21 = 1;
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
        v17 = *(_BYTE *)(a1 + 28);
        if ( v17 == 4 )
        {
          if ( *(_WORD *)a3 == 1797
            && (*(_DWORD *)(v14 + 16) & 2) == 0
            && a4 + v11 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 488)) > v13 )
          {
            NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
            v19 = NtfsStatusDebugFlags;
            v9 = -1073741697;
            if ( a5 )
              goto LABEL_46;
            if ( NtfsStatusDebugFlags )
            {
              v16 = 262423LL;
              goto LABEL_34;
            }
          }
        }
        else if ( v17 != 13 || *(_WORD *)a3 != 1797 || a4 + v11 - (*(__int64 *)(a3 + 544) >> *(_BYTE *)(a2 + 488)) > v13 )
        {
          NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
          v18 = NtfsStatusDebugFlags;
          v9 = -1073741697;
          if ( a5 )
          {
LABEL_43:
            if ( v18 )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262407LL);
            v19 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262407LL);
LABEL_46:
            if ( v19 )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262423LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262423LL);
            __debugbreak();
            JUMPOUT(0x1C00124B4LL);
          }
          if ( NtfsStatusDebugFlags )
          {
            v16 = 262407LL;
            goto LABEL_34;
          }
        }
      }
      else
      {
        NtfsAllocateDiskFullContext(a1, a4 << *(_BYTE *)(a2 + 488));
        v15 = NtfsStatusDebugFlags;
        v9 = -1073741697;
        if ( a5 )
        {
LABEL_40:
          if ( v15 )
            NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 262384LL);
          v18 = NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 262384LL);
          goto LABEL_43;
        }
        if ( NtfsStatusDebugFlags )
        {
          v16 = 262384LL;
LABEL_34:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, v16);
        }
      }
    }
  }
LABEL_35:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  if ( v21 )
    NtfsReleaseStorageReserveAllocation(v20, a2);
  return v9;
}
