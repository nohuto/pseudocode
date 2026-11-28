/*
 * XREFs of TxfMakeRmLive @ 0x1C0196FF4
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0057BBC (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0198CA4 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetCcFileSizes @ 0x1C0013104 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0030370 (NtfsAcquireScbPagingResourceExclusive.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0055048 (TxfHardErrorFcn.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195834 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C0197808 (TxfReadTopsMetadataStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0197A58 (TxfScanForHighestTxfFileId.c)
 *     TxfSetupImplicitTransaction @ 0x1C0197D30 (TxfSetupImplicitTransaction.c)
 */

__int64 __fastcall TxfMakeRmLive(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  signed __int64 *v6; // r12
  __int64 v7; // r13
  SIZE_T v8; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v10; // rax
  void *v11; // rdx
  unsigned __int64 v12; // r8
  PVOID v13; // rax
  int v14; // edx
  signed __int64 v15; // rcx
  signed __int64 v16; // r8
  signed __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // r9
  signed __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // r9d
  unsigned int v27; // r9d
  __int64 v29; // [rsp+20h] [rbp-D8h]
  __int64 v30; // [rsp+20h] [rbp-D8h]
  int v31; // [rsp+28h] [rbp-D0h]
  int v32; // [rsp+30h] [rbp-C8h]
  int plsn1; // [rsp+38h] [rbp-C0h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  NtfsAcquireScbPagingResourceExclusive(a1, v5, 1u);
  NtfsAcquireExclusiveScbEx(a1, v5, 4);
  v6 = (signed __int64 *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v5 + 264),
      (struct _CC_FILE_SIZES *)v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    v7 = ((*v6 + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x62547854u);
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v8);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x62547854u);
    v11 = v10;
    *(_QWORD *)(v4 + 48) = v10;
    v12 = (unsigned __int64)(unsigned int)v7 >> 5;
    if ( !v12 )
      goto LABEL_8;
    if ( ((unsigned __int8)v10 & 4) != 0 )
    {
      *v10 = -1;
      if ( !--v12 )
        goto LABEL_8;
      v11 = v10 + 1;
    }
    memset(v11, 0xFFu, 8 * (v12 >> 1));
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    if ( (v12 & 1) != 0 )
      *((_DWORD *)v11 + v12 - 1) = -1;
LABEL_8:
    v13 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x62547854u);
    *(_QWORD *)(v4 + 64) = v13;
    memset(v13, 0, v8);
    *(_DWORD *)(v4 + 20) = v7;
    *(_DWORD *)(v4 + 24) = v7;
    *(_DWORD *)(v4 + 40) = v7;
    *(_DWORD *)(v4 + 56) = v7;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    v14 = *(_DWORD *)(v5 + 184);
    if ( (v14 & 0x20000) == 0 )
      goto LABEL_24;
    v15 = *v6;
    if ( *(_QWORD *)(v5 + 32) >= *v6 )
      goto LABEL_24;
    if ( v15 >= *(_QWORD *)(v5 + 448) )
      v15 = *(_QWORD *)(v5 + 448);
    if ( v15 <= *(_QWORD *)(v5 + 40) )
      goto LABEL_24;
    if ( (v14 & 0x200) != 0 )
      v14 = *(_DWORD *)(v5 + 184);
    if ( (v14 & 0x20000) != 0 )
    {
      v16 = *(_QWORD *)(v5 + 448);
      if ( v16 < v15 )
      {
LABEL_22:
        *(_QWORD *)(v5 + 448) = v15;
        goto LABEL_23;
      }
      if ( *(_QWORD *)(v5 + 40) > v15 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v17 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v17 < v16 )
            *(_QWORD *)(v5 + 448) = v17;
          goto LABEL_23;
        }
        goto LABEL_22;
      }
    }
LABEL_23:
    *(_QWORD *)(v5 + 40) = v15;
LABEL_24:
    *(_QWORD *)(v5 + 32) = *v6;
    NtfsWriteFileSizes(a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v5, (struct _CC_FILE_SIZES *)(v5 + 24));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 168), 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    (_DWORD *)(a2 + 584),
    0LL,
    0LL,
    0LL,
    0LL,
    (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
    v18,
    v19,
    v29,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    (_DWORD *)(a2 + 584));
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  NtfsPurgeFileRecordCache(a1);
  do
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v20 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v20) );
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v21 = TxfSetupImplicitTransaction(a2);
  v22 = v21;
  v23 = a2;
  v24 = a1;
  if ( v21 < 0 )
  {
    v27 = 2650559;
LABEL_32:
    TxfHardErrorFcn(v24, v23, v21, v27);
    return v22;
  }
  v21 = TxfScanForHighestTxfFileId(a1);
  v22 = v21;
  v24 = a1;
  if ( v21 < 0 )
  {
    v27 = 2650568;
    v23 = a2;
    goto LABEL_32;
  }
  *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), *(_QWORD *)(a2 + 288), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    v25,
    v26,
    v30,
    v31,
    v32,
    plsn1,
    0LL,
    a2 + 608,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0);
  *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
  *(_QWORD *)(a2 + 8984) = 0LL;
  *(_OWORD *)(a2 + 8992) = 0LL;
  *(_OWORD *)(a2 + 9008) = 0LL;
  *(_OWORD *)(a2 + 9024) = 0LL;
  *(_DWORD *)(a2 + 9040) = 0;
  return v22;
}
