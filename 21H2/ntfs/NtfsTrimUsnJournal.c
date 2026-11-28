/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C014D1A8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0283454 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00D8CAC (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocationForward @ 0x1C01ECD20 (NtfsDeleteAllocationForward.c)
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
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // rdx
  BOOLEAN v19; // r12
  bool v20; // zf
  __int64 v21; // r12
  __int64 j; // rax
  __int64 v23; // rcx
  __int64 v24; // r12
  BOOLEAN v25; // dl
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned int k; // eax
  __int64 v29; // rcx
  __int64 v30; // r15
  __int64 v31; // r12
  char v32; // cl
  __int64 v33; // rbx
  __int64 v34; // r15
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rbx
  char v39; // cl
  unsigned __int64 v40; // r15
  unsigned __int64 v41; // rax
  BOOLEAN v42; // [rsp+40h] [rbp-98h]
  char v43[5]; // [rsp+43h] [rbp-95h] BYREF
  __int64 v44; // [rsp+48h] [rbp-90h] BYREF
  char v45; // [rsp+50h] [rbp-88h] BYREF
  __int64 v46; // [rsp+58h] [rbp-80h]
  int v47; // [rsp+60h] [rbp-78h]
  int v48; // [rsp+64h] [rbp-74h]
  unsigned int v49; // [rsp+68h] [rbp-70h]
  LARGE_INTEGER v50; // [rsp+70h] [rbp-68h] BYREF
  __int64 v51; // [rsp+78h] [rbp-60h]
  __int64 v52; // [rsp+80h] [rbp-58h]
  unsigned __int64 v53; // [rsp+88h] [rbp-50h]
  unsigned __int64 v54; // [rsp+90h] [rbp-48h]
  __int64 v55; // [rsp+98h] [rbp-40h]
  char *v57; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v58; // [rsp+F8h] [rbp+20h]

  v44 = 0LL;
  v7 = *(_QWORD *)(a1 + 96);
  v52 = v7;
  v8 = *(_QWORD *)(v7 + 1928);
  v51 = 0LL;
  v55 = 0LL;
  v53 = 0LL;
  v43[0] = 0;
  v9 = &v45;
  if ( a4 )
    v9 = a4;
  v57 = v9;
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
    v14 = 0LL;
    v44 = 0LL;
    NtfsAcquireSharedVcb(a1, v7, 1);
    ExAcquirePushLockSharedEx(v7 + 656, 0LL);
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 1992));
    v15 = *(_QWORD *)(v7 + 1976);
    v16 = 0LL;
    if ( v15 != v7 + 1976 )
    {
      v16 = *(_QWORD *)(v15 - 24);
      if ( *(_QWORD *)(v16 + 288) >= v8 )
      {
        v14 = 0LL;
        v44 = 0LL;
        v16 = 0LL;
      }
      else
      {
        v44 = *(_QWORD *)(v15 - 24);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        v14 = v44;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 1992));
    v17 = v7 + 656;
    ExReleasePushLockEx(v7 + 656, 0LL);
    if ( v16 )
    {
      if ( *(_QWORD *)(v14 + 112) )
      {
        v18 = 0LL;
        v46 = 0LL;
        v19 = 0;
        if ( *(_WORD *)v16 == 1794 )
        {
          v18 = v16;
        }
        else
        {
          if ( !*(_QWORD *)(v16 + 16) )
            goto LABEL_24;
          v18 = *(_QWORD *)(v16 + 168);
        }
        v46 = v18;
        while ( 1 )
        {
LABEL_24:
          if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2168LL)) )
          {
            if ( v19 )
            {
              v47 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v47 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v23 = *(_QWORD *)(a1 + 8 * j + 40);
                if ( !v23 || v23 == v16 )
                  goto LABEL_63;
              }
              goto LABEL_64;
            }
            v21 = v46;
          }
          else
          {
            v20 = v19 == 0;
            v21 = v46;
            if ( !v20 )
              ExReleaseResourceLite(*(PERESOURCE *)(v46 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v21 + 96) + 9712LL), Executive, 0, 0, 0LL);
          }
          v19 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 112), 1u);
          v18 = v46;
          if ( !v19 )
            goto LABEL_64;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
      if ( *(_QWORD *)(v14 + 112) )
      {
        NtfsReleaseFcbEx(a1, v14, 0);
        v24 = 0LL;
        v25 = 0;
        v42 = 0;
        if ( *(_WORD *)v16 == 1794 )
        {
          v24 = v16;
        }
        else if ( *(_QWORD *)(v16 + 16) )
        {
          v24 = *(_QWORD *)(v16 + 168);
        }
        while ( 1 )
        {
          if ( (*(_DWORD *)(v24 + 16) & 0x200) != 0
            && (!a1
             || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
             && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 2168LL)) )
            {
              if ( v42 )
                ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v24 + 96) + 9712LL), Executive, 0, 0, 0LL);
              goto LABEL_56;
            }
            v25 = v42;
          }
          if ( v25 )
          {
            v48 = 0;
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v48 = j;
              if ( (unsigned int)j >= 2 )
                goto LABEL_64;
              v26 = *(_QWORD *)(a1 + 8 * j + 40);
              if ( !v26 || v26 == v16 )
                break;
            }
LABEL_63:
            *(_QWORD *)(a1 + 8 * j + 40) = v16;
LABEL_64:
            NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
            v17 = v7 + 656;
            break;
          }
LABEL_56:
          v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 1u);
          v42 = v25;
          if ( !v25 )
            goto LABEL_64;
        }
      }
      if ( (*(_DWORD *)(v14 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v44);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v14, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquirePushLockSharedEx(v17, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
      ExReleasePushLockEx(v17, 0LL);
      v14 = v44;
      NtfsTeardownStructures(a1, v44, 0LL, 0, v43);
      if ( !v43[0] )
      {
        if ( *(_QWORD *)(v14 + 112) )
        {
          v27 = v14;
          if ( *(_WORD *)v14 != 1794 )
            v27 = *(_QWORD *)(v14 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
          if ( a1 )
          {
            v49 = 0;
            for ( k = 0; ; ++k )
            {
              v49 = k;
              if ( k >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v14 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        NtfsReleaseFcbEx(a1, v14, 0);
      }
    }
    NtfsReleaseVcb(a1, v7);
  }
  while ( v14 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(v29, v7, 19);
  *v57 = 0;
  v50.QuadPart = 0LL;
  v54 = 0LL;
  v30 = *(_QWORD *)(a2 + 544);
  v51 = v30;
  v58 = *(_QWORD *)(v7 + 1952);
  v53 = v58;
  v31 = *(_QWORD *)(v7 + 1896) + 2LL * *(_QWORD *)(v7 + 1904);
  v55 = v31;
  if ( v30 < v31 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    v32 = *(_BYTE *)(v7 + 488);
    *(_QWORD *)(v7 + 328) -= v30 >> v32;
    *(_QWORD *)(v7 + 328) += v31 >> v32;
    *(_QWORD *)(a2 + 544) = v31;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822817LL);
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  }
  v33 = ((v8 + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488)) - 1;
  v50.QuadPart = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
  v34 = -1LL;
  do
  {
    v35 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 264), a2, v34 + 1, v33);
    v34 = v35;
    if ( v35 < v33 )
    {
      v36 = ((v35 + 1) << *(_BYTE *)(v7 + 488)) - *(_QWORD *)(v7 + 1928);
      v46 = v36;
      if ( v36 > 0 )
        NtfsPurgeCacheSection(a1, (_QWORD *)a2, &v50, v36, 0);
    }
  }
  while ( v34 < v33 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  v37 = *(_QWORD *)(a2 + 456);
  if ( v37 <= v31 )
    v38 = v31 - v37;
  else
    v38 = *(_QWORD *)(v7 + 1904);
  v51 = v38;
  v39 = *(_BYTE *)(v7 + 488);
  *(_QWORD *)(v7 + 328) -= *(__int64 *)(a2 + 544) >> v39;
  *(_QWORD *)(v7 + 328) += v38 >> v39;
  *(_QWORD *)(a2 + 544) = v38;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  v50.QuadPart = *(_QWORD *)(v7 + 1928) - *(_QWORD *)(v7 + 1952);
  NtfsPurgeCacheSection(a1, (_QWORD *)a2, &v50, v8 - *(_DWORD *)(v7 + 1928), 0);
  v40 = v8 & 0xFFFFFFFFFFC00000uLL;
  v54 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v40 -= 0x400000LL;
    v54 = v40;
  }
  if ( v40 == *(_QWORD *)(v7 + 1952) )
  {
    v41 = v58;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v7 + 1952) = v40;
    v41 = v40;
    v53 = v40;
  }
  *(_QWORD *)(v7 + 1928) = v8;
  if ( v41 != *(_QWORD *)(v7 + 1952) )
    *(_QWORD *)(v7 + 1952) = v41;
  if ( v38 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
    *(_QWORD *)(v7 + 328) += (v38 >> *(_BYTE *)(v7 + 488)) - (v31 >> *(_BYTE *)(v7 + 488));
    *(_QWORD *)(a2 + 544) = v38;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 720));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  NtfsPurgeFileRecordCache(a1);
}
