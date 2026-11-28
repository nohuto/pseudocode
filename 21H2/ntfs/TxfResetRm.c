/*
 * XREFs of TxfResetRm @ 0x1C005A804
 * Callers:
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C00599A8 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C0059A20 (TxfClearDir.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsIsIndexEmpty @ 0x1C015726C (NtfsIsIndexEmpty.c)
 *     TxfAddTxfDataAttribute @ 0x1C01723A4 (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C01880E8 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // si
  void *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  char v26; // al
  __int64 v27; // rdx
  int v28; // r8d
  int v29; // r9d
  int v31; // [rsp+20h] [rbp-128h]
  int v32[2]; // [rsp+40h] [rbp-108h]
  int v33[2]; // [rsp+40h] [rbp-108h]
  int v34[2]; // [rsp+40h] [rbp-108h]
  int v35[2]; // [rsp+40h] [rbp-108h]
  int v36; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-D0h] BYREF
  HANDLE v38; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-B0h]
  _QWORD v42[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v42[13] = v6;
  v39 = 0LL;
  v40 = 0LL;
  v36 = 0;
  Handle = 0LL;
  v38 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6296) )
    v8 = *(_QWORD *)(v7 + 6280);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v42, 0, 0x58uLL);
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v9);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v40);
    v13 = v40;
    if ( !v40 )
    {
      v5 = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3605425LL);
      v14 = 1;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v40, 0, 0);
    v32[0] = (int)v15;
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v15,
                            (char)v15,
                            v15,
                            *(size_t *)v32,
                            (__int64)v42) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v42[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 264), v13, (struct _CC_FILE_SIZES *)(v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v42);
    memset(v42, 0, 0x58uLL);
    v33[0] = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, *(size_t *)v33, (__int64)v42) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v42[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 168), 0);
        NtfsReleaseVcb(a1, v6);
        NtfsCleanupAttributeContext(v18, v42);
        memset(v42, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v19);
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
      *(_DWORD *)(a1 + 428) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v42);
    memset(v42, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0LL, 0, 0, 0, 0LL);
    v40 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v41 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v39);
    v21 = v39;
    NtfsIncrementCloseCounts(v39, 0, 0);
    v42[12] = v41 + 8;
    v34[0] = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v41, &NtfsFileNameIndex, 0LL, 0, 0LL, *(size_t *)v34, (__int64)v42) )
    {
      NtfsUpdateScbFromAttribute(a1, v21, v42[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v21 + 264), v21, (struct _CC_FILE_SIZES *)(v21 + 24));
    }
    NtfsCleanupAttributeContext(v22, v42);
    memset(v42, 0, 0x58uLL);
    v35[0] = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v41, &NtfsFileNameIndex, 0LL, 0, 0LL, *(size_t *)v35, (__int64)v42)
      && !(unsigned __int8)NtfsIsIndexEmpty(v42[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v21 + 168), 0);
      NtfsReleaseVcb(a1, v6);
      NtfsCleanupAttributeContext(v24, v42);
      memset(v42, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v8, v21, &v38);
      NtfsAcquireExclusiveVcbMounted(a1, v6, v25);
      NtfsAcquireExclusiveScbEx(a1, v21, 0);
    }
    NtfsCleanupAttributeContext(v23, v42);
    memset(v42, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v21, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v21, 0LL, 0, 0, 0, 0LL);
    v39 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  v26 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), &v36);
  v27 = *(_QWORD *)(a3 + 168);
  if ( v26 )
  {
    TxfClearTxfDataAttribute(a1, v27);
    TxfAddTxfDataAttribute(a1, a2, *(_QWORD *)(a3 + 168), 0, 1, 0, 0LL);
    ++v36;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 168),
      v28,
      v29,
      v31,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v36);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v36;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v27, 0);
  }
  NtfsReleaseVcb(a1, v6);
  v14 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v42);
  if ( v14 )
    NtfsReleaseVcb(a1, v6);
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v38 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v38);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 428) &= ~0x400000u;
  return v5;
}
