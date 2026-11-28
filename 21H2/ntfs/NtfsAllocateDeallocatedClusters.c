/*
 * XREFs of NtfsAllocateDeallocatedClusters @ 0x1C0110CA0
 * Callers:
 *     NtfsGetDeallocatedClusters @ 0x1C0114EC8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0256DE8 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

char *__fastcall NtfsAllocateDeallocatedClusters(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  char *v4; // rax

  v2 = (char *)(a2 + 1624);
  if ( *(_QWORD *)(a2 + 1624) && (v2 = (char *)(a2 + 1688), *(_QWORD *)(a2 + 1688)) || !v2 )
  {
    v4 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList);
    v2 = v4;
    if ( v4 )
    {
      memset(v4, 0, 0x40uLL);
      FsRtlInitializeBaseMcbEx((PBASE_MCB)(v2 + 16), PoolType, 1u);
    }
  }
  else
  {
    *((_QWORD *)v2 + 5) = 0LL;
    *((_DWORD *)v2 + 14) = 0;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  return v2;
}
