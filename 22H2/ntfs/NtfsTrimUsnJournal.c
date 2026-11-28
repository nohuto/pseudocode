/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C0109C08
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C8AC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C027E578 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsFlushAndPurgeScb @ 0x1C010C248 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C011A3A8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteAllocationForward @ 0x1C01E93B0 (NtfsDeleteAllocationForward.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r13
  char *v9; // rbx
  __int64 v10; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // rdx
  BOOLEAN v20; // r12
  bool v21; // zf
  __int64 v22; // r12
  __int64 j; // rax
  __int64 v24; // rcx
  __int64 v25; // r12
  BOOLEAN v26; // dl
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int k; // eax
  __int64 v30; // rcx
  __int64 v31; // r15
  __int64 v32; // r12
  char v33; // cl
  __int64 v34; // rbx
  __int64 v35; // r15
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rbx
  char v40; // cl
  __int64 v41; // r8
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rax
  BOOLEAN v44; // [rsp+40h] [rbp-98h]
  char v45[5]; // [rsp+43h] [rbp-95h] BYREF
  __int64 v46; // [rsp+48h] [rbp-90h] BYREF
  char v47; // [rsp+50h] [rbp-88h] BYREF
  __int64 v48; // [rsp+58h] [rbp-80h]
  int v49; // [rsp+60h] [rbp-78h]
  int v50; // [rsp+64h] [rbp-74h]
  unsigned int v51; // [rsp+68h] [rbp-70h]
  __int64 v52; // [rsp+70h] [rbp-68h] BYREF
  __int64 v53; // [rsp+78h] [rbp-60h]
  __int64 v54; // [rsp+80h] [rbp-58h]
  unsigned __int64 v55; // [rsp+88h] [rbp-50h]
  unsigned __int64 v56; // [rsp+90h] [rbp-48h]
  __int64 v57; // [rsp+98h] [rbp-40h]
  char *v59; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v60; // [rsp+F8h] [rbp+20h]

  v46 = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v54 = v7;
  v8 = *(_QWORD *)(v7 + 1928);
  v53 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v45[0] = 0;
  v9 = &v47;
  if ( a4 )
    v9 = a4;
  v59 = v9;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v7 + 1904); i + *(_QWORD *)(v7 + 1896) + v8 < *(_QWORD *)(a2 + 32); v8 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v12 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v12 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v12);
  if ( v8 == *(_QWORD *)(v7 + 1928) )
  {
    NtfsReleaseCheckpointSynchronization(v13, v7, 19);
    *v9 = 0;
    return;
  }
  do
  {
    v15 = 0LL;
    v46 = 0LL;
    LOBYTE(v14) = 1;
    NtfsAcquireSharedVcb(a1, v7, v14);
    ExAcquirePushLockSharedEx(v7 + 656, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 1992));
    v16 = *(_QWORD *)(v7 + 1976);
    v17 = 0LL;
    if ( v16 != v7 + 1976 )
    {
      v17 = *(_QWORD *)(v16 - 24);
      if ( *(_QWORD *)(v17 + 280) >= v8 )
      {
        v15 = 0LL;
        v46 = 0LL;
        v17 = 0LL;
      }
      else
      {
        v46 = *(_QWORD *)(v16 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
        v15 = v46;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 1992));
    v18 = v7 + 656;
    ExReleasePushLockEx(v7 + 656, 0LL);
    if ( v17 )
    {
      if ( *(_QWORD *)(v15 + 112) )
      {
        v19 = 0LL;
        v48 = 0LL;
        v20 = 0;
        if ( *(_WORD *)v17 == 1794 )
        {
          v19 = v17;
        }
        else
        {
          if ( !*(_QWORD *)(v17 + 16) )
            goto LABEL_24;
          v19 = *(_QWORD *)(v17 + 168);
        }
        v48 = v19;
        while ( 1 )
        {
LABEL_24:
          if ( (*(_DWORD *)(v19 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 2168LL)) )
          {
            if ( v20 )
            {
              v49 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v49 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v24 = *(_QWORD *)(a1 + 8 * j + 40);
                if ( !v24 || v24 == v17 )
                  goto LABEL_63;
              }
              goto LABEL_64;
            }
            v22 = v48;
          }
          else
          {
            v21 = v20 == 0;
            v22 = v48;
            if ( !v21 )
              ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v22 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v22 + 112), 1u);
          v19 = v48;
          if ( !v20 )
            goto LABEL_64;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
      if ( *(_QWORD *)(v15 + 112) )
      {
        NtfsReleaseFcbEx(a1, v15, 0);
        v25 = 0LL;
        v26 = 0;
        v44 = 0;
        if ( *(_WORD *)v17 == 1794 )
        {
          v25 = v17;
        }
        else if ( *(_QWORD *)(v17 + 16) )
        {
          v25 = *(_QWORD *)(v17 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v25 + 16) & 0x200) != 0
            && (!a1
             || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
             && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v25 + 96) + 2168LL)) )
            {
              if ( v44 )
                ExReleaseResourceLite(*(PERESOURCE *)(v25 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v25 + 96) + 9712LL), Executive, 0, 0, 0LL);
              goto LABEL_56;
            }
            v26 = v44;
          }
          if ( v26 )
          {
            v50 = 0;
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v50 = j;
              if ( (unsigned int)j >= 2 )
                goto LABEL_64;
              v27 = *(_QWORD *)(a1 + 8 * j + 40);
              if ( !v27 || v27 == v17 )
                break;
            }
LABEL_63:
            *(_QWORD *)(a1 + 8 * j + 40) = v17;
LABEL_64:
            NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
            v18 = v7 + 656;
            break;
          }
LABEL_56:
          v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v25 + 112), 1u);
          v44 = v26;
          if ( !v26 )
            goto LABEL_64;
        }
      }
      if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v46);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v15, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquirePushLockSharedEx(v18, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleasePushLockEx(v18, 0LL);
      v15 = v46;
      NtfsTeardownStructures(a1, v46, (__int64)v45);
      if ( !v45[0] )
      {
        if ( *(_QWORD *)(v15 + 112) )
        {
          v28 = v15;
          if ( *(_WORD *)v15 != 1794 )
            v28 = *(_QWORD *)(v15 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
          if ( a1 )
          {
            v51 = 0;
            for ( k = 0; ; ++k )
            {
              v51 = k;
              if ( k >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v15 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v15, 0);
      }
    }
    NtfsReleaseVcb(a1, v7);
  }
  while ( v15 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v30, v7, 19);
  *v59 = 0;
  v52 = 0LL;
  v56 = 0LL;
  v31 = *(_QWORD *)(a2 + 544);
  v53 = v31;
  v60 = *(_QWORD *)(v7 + 1952);
  v55 = v60;
  v32 = *(_QWORD *)(v7 + 1896) + 2LL * *(_QWORD *)(v7 + 1904);
  v57 = v32;
  if ( v31 < v32 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v33 = *(_BYTE *)(v7 + 488);
    *(_QWORD *)(v7 + 328) -= v31 >> v33;
    *(_QWORD *)(v7 + 328) += v32 >> v33;
    *(_QWORD *)(a2 + 544) = v32;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822744LL);
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  }
  v34 = ((v8 + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488)) - 1;
  v52 = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
  v35 = -1LL;
  do
  {
    v36 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 264), a2, v35 + 1, v34);
    v35 = v36;
    if ( v36 < v34 )
    {
      v37 = ((v36 + 1) << *(_BYTE *)(v7 + 488)) - *(_QWORD *)(v7 + 1928);
      v48 = v37;
      if ( v37 > 0 )
        NtfsPurgeCacheSection(a1, a2, &v52, (unsigned int)v37, 0);
    }
  }
  while ( v35 < v34 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  v38 = *(_QWORD *)(a2 + 456);
  if ( v38 <= v32 )
    v39 = v32 - v38;
  else
    v39 = *(_QWORD *)(v7 + 1904);
  v53 = v39;
  v40 = *(_BYTE *)(v7 + 488);
  *(_QWORD *)(v7 + 328) -= *(__int64 *)(a2 + 544) >> v40;
  *(_QWORD *)(v7 + 328) += v39 >> v40;
  *(_QWORD *)(a2 + 544) = v39;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  v52 = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
  NtfsPurgeCacheSection(a1, a2, &v52, (unsigned int)(v8 - *(_DWORD *)(v7 + 1928)), 0);
  v42 = v8 & 0xFFFFFFFFFFC00000uLL;
  v56 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v42 -= 0x400000LL;
    v56 = v42;
  }
  if ( v42 == *(_QWORD *)(v7 + 1952) )
  {
    v43 = v60;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2, v41);
    *(_QWORD *)(v7 + 1952) = v42;
    v43 = v42;
    v55 = v42;
  }
  *(_QWORD *)(v7 + 1928) = v8;
  if ( v43 != *(_QWORD *)(v7 + 1952) )
    *(_QWORD *)(v7 + 1952) = v43;
  if ( v39 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    *(_QWORD *)(v7 + 328) += (v39 >> *(_BYTE *)(v7 + 488)) - (v32 >> *(_BYTE *)(v7 + 488));
    *(_QWORD *)(a2 + 544) = v39;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache(a1);
}
