/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C017029C (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000CC40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D9ED8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPostNewLength @ 0x1C00FD0D0 (NtOfsPostNewLength.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0144774 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B484 (NtfsCheckpointForLogFileFull.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  const CLFS_LSN *v5; // r12
  int v7; // ebx
  __int64 v8; // r14
  __int64 v9; // r12
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v17; // [rsp+88h] [rbp-F8h]
  char v18; // [rsp+D8h] [rbp-A8h] BYREF
  char v19; // [rsp+D9h] [rbp-A7h]
  char v20; // [rsp+DAh] [rbp-A6h]
  __int64 v21; // [rsp+E0h] [rbp-A0h] BYREF
  int v22; // [rsp+E8h] [rbp-98h]
  unsigned __int16 v23; // [rsp+ECh] [rbp-94h]
  __int64 v25; // [rsp+F8h] [rbp-88h]
  __int64 v26; // [rsp+100h] [rbp-80h]
  _QWORD v27[6]; // [rsp+110h] [rbp-70h] BYREF
  __int64 v28; // [rsp+140h] [rbp-40h]

  v5 = a2;
  v7 = 0;
  v22 = 0;
  v21 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v25 = v8;
  v19 = 1;
  v20 = 0;
  v23 = 0;
  memset(v27, 0, sizeof(v27));
  v28 = 0LL;
  v18 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_47:
      if ( v7 == -1073741128 || v7 == -1073741697 || v7 == -1073741738 )
        return 0;
      return (unsigned int)v7;
    }
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v21 = 0LL;
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v7 == -1073741697 )
    {
      v13 = v23++;
      if ( v13 >= 3u )
        goto LABEL_29;
      NtfsAcquireCheckpointSynchronization(a1, v8, 18);
      if ( (*(_DWORD *)(v8 + 4) & 0x180001) == 0x80001 )
      {
        v14 = *(_QWORD *)(v8 + 40);
        if ( v14 )
          NtfsTrimUsnJournal(a1, v14, 0, 0LL);
      }
    }
    v22 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0);
    v20 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v7 = NtfsTryOpenFcb(a1, (LARGE_INTEGER)v8, 0, &v21, *(_QWORD *)(a3 + 16));
      v22 = v7;
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      v18 = 0;
      if ( v7 < 0 || (*(_DWORD *)(v21 + 4) & 0x40000) == 0 )
        goto LABEL_36;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v21, *(_DWORD *)(a3 + 48));
      if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_38;
      }
      if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, v21, v27) )
      {
        if ( *(_WORD *)(v21 + 188) )
        {
          if ( *(_QWORD *)(v21 + 312) == *(_QWORD *)a3
            && !ClfsLsnGreater((const CLFS_LSN *)(v21 + 240), v5 + 48)
            && (!ClfsLsnEqual((const CLFS_LSN *)(v21 + 240), v5 + 48) || HIDWORD(v28) < *a5) )
          {
            v9 = *(_QWORD *)(v8 + 40);
            v26 = v9;
            NtfsAcquireExclusiveScbEx(a1, v9, 0);
            *(_DWORD *)(a3 + 48) |= 0x400000u;
            NtfsWriteFcbUsnRecordToJournal(a1, v21, a3 + 8, v9, 0LL, 0LL);
            if ( a2 == (const CLFS_LSN *)-384LL || (v12 = 1, (*(_DWORD *)(v21 + 4) & 0x100000) != 0) )
              v12 = 0;
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v21,
              v10,
              v11,
              v17,
              0,
              v12,
              (__int64)&a2[48],
              0LL,
              0LL,
              0LL,
              (__int64)a5,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
            *(_QWORD *)(v21 + 288) = *(_QWORD *)(a3 + 32);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 104LL) + 64LL)) )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 168), 0);
            if ( a4 == *(unsigned int *)(a3 + 8) + 8LL )
              NtOfsPostNewLength(a1, v9);
            goto LABEL_38;
          }
LABEL_36:
          v7 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 3226716LL);
          v7 = -1073741738;
        }
        v22 = v7;
        goto LABEL_38;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 3226651LL);
      v7 = -1073741202;
      v22 = -1073741202;
    }
LABEL_29:
    v19 = 0;
LABEL_38:
    if ( v21 )
    {
      ExAcquirePushLockSharedEx(v8 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v15 = v21;
      if ( (*(_DWORD *)(v21 + 4) & 0x100) == 0 )
      {
        NtfsTeardownStructures(a1, v21, 0LL, 0, &v18);
        v15 = v21;
      }
      if ( !v18 )
      {
        NtfsReleaseFcbWithPaging(a1, v15);
        v18 = 1;
      }
      v7 = v22;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v20 )
    {
      NtfsReleaseVcb(a1, v8);
      v20 = 0;
    }
    a4 += -8 - *(_WORD *)(a3 + 8);
    a3 += 8LL + *(unsigned int *)(a3 + 8);
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    v21 = 0LL;
    v5 = a2;
    if ( !v19 )
      goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3226560LL);
  return 3222863920LL;
}
