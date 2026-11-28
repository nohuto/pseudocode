/*
 * XREFs of NtfsGatherAllocationInformationEx @ 0x1C005E3D8
 * Callers:
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C0281048 (NtfsQueryFsFullSizeInfoEx.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedStorageReserveAllocation @ 0x1C0032ED8 (NtfsAcquireSharedStorageReserveAllocation.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C0032F00 (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005E6FC (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0182AE0 (NtfsScanEntireBitmap.c)
 *     NtfsGetCallersUserId @ 0x1C0236EF8 (NtfsGetCallersUserId.c)
 *     NtfsGetRemainingQuota @ 0x1C0237180 (NtfsGetRemainingQuota.c)
 */

void __fastcall NtfsGatherAllocationInformationEx(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx

  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4512) & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), *(_QWORD *)(a2 + 136), 0);
    v6 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  if ( (*(_BYTE *)(a2 + 4) & 0x81) == 0x81 )
    NtfsScanEntireBitmap(a1);
  v8 = *(_QWORD *)(a2 + 296);
  *a3 = v8;
  a3[3] = v8;
  NtfsAcquireSharedStorageReserveAllocation(v7, a2);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  a3[7] = *(_QWORD *)(a2 + 328) + *(_QWORD *)(a2 + 6416) + (*(__int64 *)(a2 + 328) >> 8);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6424));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  a3[8] = *(_QWORD *)(a2 + 10328);
  a3[8] = *(_QWORD *)(a2 + 10328);
  NtfsReleaseStorageReserveAllocation(v9, a2);
  a3[6] = *(_QWORD *)(a2 + 296) - *(_QWORD *)(a2 + 304);
  v10 = a3[7];
  v11 = *(_QWORD *)(a2 + 304) - v10;
  a3[1] = v11;
  a3[4] = v11;
  a3[9] = *(_QWORD *)(a2 + 288) - (*(_QWORD *)(a2 + 296) + v10 - *(_QWORD *)(a2 + 304));
  if ( (*(_DWORD *)(a2 + 4512) & 0x20) != 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL) + 32LL);
    if ( !v12 || !*(_DWORD *)(v12 + 92) )
      NtfsGetCallersUserId(a1);
    NtfsGetRemainingQuota(a1, 0LL);
    if ( a3[4] )
      a3[4] = 0LL;
    if ( *(_QWORD *)(a2 + 296) )
      a3[3] = 0LL;
  }
  if ( *(_DWORD *)(a2 + 6708) == 16 && (*(_DWORD *)(a2 + 24) & 0x200) != 0 )
  {
    if ( *(_QWORD *)(a2 + 8184) )
    {
      NtfsQueryStoragePoolAvailableAllocation(a1, a2);
      v13 = a3[9] + a3[10];
      if ( v13 < a3[1] )
      {
        a3[1] = v13;
        v14 = a3[7];
        a3[2] = *(_QWORD *)(a2 + 304) - v13 - v14;
        if ( a3[4] > v13 )
        {
          a3[4] = v13;
          a3[5] = a3[3] - v13 - v14 - a3[6];
        }
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( v6 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 136) + 168LL), 0);
}
