/*
 * XREFs of NtfsIterateMft @ 0x1C00CEB88
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F914 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsEnumerateUsnData @ 0x1C02194F4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 *     NtfsCleanMftMetadata @ 0x1C02342EC (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformPrefetch @ 0x1C000ABB8 (NtfsPerformPrefetch.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000F7B0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F666C (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, volatile signed __int32 *, __int64),
        __int64 a6)
{
  volatile signed __int32 *i; // rsi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  unsigned int v13; // edx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r14
  int v17; // edx
  _QWORD *v18; // rsi
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned int v22; // r8d
  _QWORD *v23; // rbx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  unsigned int v30; // edx
  void *v31; // rcx
  __int64 v33; // r8
  void *v34; // rcx
  char v35; // [rsp+30h] [rbp-58h]
  char v36; // [rsp+31h] [rbp-57h]
  int v37; // [rsp+34h] [rbp-54h]
  int v38; // [rsp+34h] [rbp-54h]
  int v39; // [rsp+38h] [rbp-50h]
  volatile signed __int32 *v40; // [rsp+A0h] [rbp+18h]

  i = 0LL;
  v40 = 0LL;
  v35 = 0;
  v36 = 0;
  v39 = 0x40000 - ((*a3 << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v11 = -1073741749;
      if ( !NtfsStatusDebugFlags )
        return v11;
      v33 = 1508929LL;
      goto LABEL_71;
    }
    v12 = *(_QWORD *)(a1 + 104);
    if ( v12 )
    {
      if ( *(_BYTE *)(v12 + 68) != (_BYTE)i )
        break;
    }
LABEL_11:
    v13 = *(_DWORD *)(a1 + 288);
    while ( v13 )
    {
      *(_DWORD *)(a1 + 288) = --v13;
      v34 = *(void **)(a1 + 16 * (v13 + 19LL));
      if ( v34 )
      {
        CcUnpinData(v34);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = i;
        goto LABEL_11;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2168), *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901683LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v14 = *(_DWORD *)(a1 + 12);
      if ( (v14 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v14 | 0x10000;
        v36 = 1;
      }
      v15 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v39 || (v15 & 0x3FFFF) == 0 )
      {
        v22 = 0x40000;
        if ( v39 )
          v22 = v39;
        NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 264LL), v15, v22);
        v39 = (int)i;
      }
      v38 = NtfsTryOpenFcb(a1, a2, *(_QWORD *)a3);
      if ( v38 >= 0 )
      {
        v35 = 1;
        v38 = a5(a1, v40, a6);
        if ( v38 >= 0 )
        {
          v16 = *(_QWORD *)(a1 + 96);
          v17 = *(_DWORD *)(a1 + 16);
          if ( (v17 & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 248) )
            {
              NtfsWriteUsnJournalChanges(a1);
              v17 = *(_DWORD *)(a1 + 16);
            }
            if ( (v17 & 4) != 0 )
              NtfsUpdateStandardInformationForExclusiveFcbs(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v18 = *(_QWORD **)(a1 + 160);
              if ( v18 == (_QWORD *)(a1 + 160) )
                break;
              v23 = v18 - 2;
              NtfsAcquireExclusiveScbEx(a1, v18[2], 4u);
              v24 = *(v18 - 2);
              v25 = (_QWORD *)*(v18 - 1);
              if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v25 != v23 )
                goto LABEL_56;
              *v25 = v24;
              *(_QWORD *)(v24 + 8) = v25;
              v26 = v23[4];
              v27 = *(_DWORD *)(v26 + 604);
              if ( *(_DWORD *)(v26 + 600) > v27 )
              {
                *(_DWORD *)(v26 + 600) = v27;
                v26 = v23[4];
              }
              *(_DWORD *)(v26 + 604) = -1;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v23[4] + 168LL), 0);
              v28 = *v18;
              v29 = (_QWORD *)v18[1];
              if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v29 != v18 )
LABEL_56:
                __fastfail(3u);
              *v29 = v28;
              *(_QWORD *)(v28 + 8) = v29;
              if ( *((_DWORD *)v23 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v18 - 2);
              else
                ExFreePoolWithTag(v18 - 2, 0);
            }
            *(_QWORD *)(a1 + 176) = 0LL;
            if ( !*(_DWORD *)(v16 + 4856) )
            {
              v19 = *(_DWORD *)(a1 + 4);
              if ( (v19 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v19 & 0xFFFFDFFF;
                NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 40) + 168LL), 0);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            for ( i = (volatile signed __int32 *)NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, 0LL);
                  i;
                  i = (volatile signed __int32 *)NtfsFindRollbackStructByType((_QWORD **)(a1 + 272), 1831, (__int64)i) )
            {
              v20 = *((_QWORD *)i + 10);
              if ( v20 )
              {
                *((_QWORD *)i + 3) = *(_QWORD *)(v20 + 24);
                v21 = *(_QWORD *)(v20 + 176);
                if ( v20 == *(_QWORD *)(v21 + 48) || v20 == *(_QWORD *)(v21 + 208) )
                {
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v20 + 608), 0LL);
                  FsRtlTruncateLargeMcb((PLARGE_MCB)(v20 + 640), 0LL);
                }
                *((_QWORD *)i + 4) = *(_QWORD *)(v20 + 32);
                *((_QWORD *)i + 5) = *(_QWORD *)(v20 + 40);
                *((_QWORD *)i + 6) = *(_QWORD *)(v20 + 448);
                *((_QWORD *)i + 7) = *(_QWORD *)(v20 + 456);
                if ( (*(_DWORD *)(*(_QWORD *)(v20 + 168) + 4LL) & 4) != 0 )
                {
                  *((_QWORD *)i + 8) = 0x7FFFFFFFFFFFFFFFLL;
                  *((_QWORD *)i + 9) = 0LL;
                }
                *((_DWORD *)i + 22) = *(_DWORD *)(v20 + 184) & 0x208;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1508958LL);
      v38 = -1073741202;
    }
    if ( v36 != (_BYTE)i )
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    if ( v40 != i )
    {
      if ( v35 != (_BYTE)i )
      {
        ExAcquirePushLockSharedEx(a2 + 656, 0LL);
        _InterlockedDecrement(v40 + 7);
        ExReleasePushLockEx(a2 + 656, 0LL);
        v35 = (char)i;
        if ( (v40[1] & 0x100) == 0 )
          NtfsTeardownStructures(a1, (_DWORD)v40, (__int64)i);
      }
      v40 = i;
    }
LABEL_64:
    v30 = *(_DWORD *)(a1 + 288);
    while ( v30 )
    {
      *(_DWORD *)(a1 + 288) = --v30;
      v31 = *(void **)(a1 + 16 * (v30 + 19LL));
      if ( v31 )
      {
        CcUnpinData(v31);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = i;
        goto LABEL_64;
      }
    }
    NtfsReleaseVcb(a1, a2);
    if ( v38 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      v10 = v38;
      if ( v38 == -1073741275 )
        v10 = (int)i;
      v37 = v10;
      if ( v10 >= 0 )
        ++*(_QWORD *)a3;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v11 = v37;
      if ( v37 < 0 )
        return v11;
    }
  }
  v11 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v33 = 1508939LL;
LABEL_71:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v33);
  }
  return v11;
}
