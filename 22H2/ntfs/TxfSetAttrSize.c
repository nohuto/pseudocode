/*
 * XREFs of TxfSetAttrSize @ 0x1C025AE9C
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     TxfCurrentWritableVersion @ 0x1C002E87C (TxfCurrentWritableVersion.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     TxfLogPriorToWrite @ 0x1C005A56C (TxfLogPriorToWrite.c)
 *     TxfCollapseWriteEntries @ 0x1C005C578 (TxfCollapseWriteEntries.c)
 *     TxfComputeFileIdentityLength @ 0x1C005C5EC (TxfComputeFileIdentityLength.c)
 *     TxfDereferenceTxfVscb @ 0x1C016D27C (TxfDereferenceTxfVscb.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C017C488 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C017C5C0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C0256A00 (TxfChargeQuotaToTxfFcb.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C02636A4 (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall TxfSetAttrSize(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned __int64 a5, int a6)
{
  LONGLONG v10; // r12
  __int64 v11; // r8
  __int64 v12; // r13
  NTSTATUS appended; // r12d
  __int64 v14; // rax
  int v15; // ecx
  signed __int64 v16; // r15
  unsigned int v17; // eax
  int v18; // ecx
  unsigned int v19; // ebx
  CLFS_LSN *PoolWithTag; // rsi
  signed __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // r15d
  _OWORD *v26; // rbx
  __int64 v27; // r8
  NTSTATUS v28; // ebx
  PCLFS_LSN plsnPrevious; // [rsp+20h] [rbp-118h]
  _WORD v32[2]; // [rsp+74h] [rbp-C4h] BYREF
  unsigned int v33; // [rsp+78h] [rbp-C0h] BYREF
  NTSTATUS Status; // [rsp+7Ch] [rbp-BCh]
  CLFS_LSN plsn2; // [rsp+80h] [rbp-B8h] BYREF
  int v36; // [rsp+88h] [rbp-B0h]
  CLFS_LSN *v37; // [rsp+90h] [rbp-A8h]
  _OWORD *v38; // [rsp+98h] [rbp-A0h]
  LONGLONG rgcbReservation; // [rsp+A0h] [rbp-98h] BYREF
  LONGLONG v40; // [rsp+A8h] [rbp-90h]
  __int64 v41; // [rsp+B0h] [rbp-88h]
  __int64 v42; // [rsp+B8h] [rbp-80h]
  CLFS_WRITE_ENTRY v43; // [rsp+C0h] [rbp-78h] BYREF
  char v44[32]; // [rsp+D0h] [rbp-68h] BYREF

  v41 = a3;
  rgcbReservation = 0LL;
  plsn2.ullOffset = 0LL;
  v10 = *(_QWORD *)(a1 + 392);
  v40 = v10;
  v37 = 0LL;
  v33 = 176;
  v12 = TxfCurrentWritableVersion(*(_QWORD *)(a2 + 512), 0, 1);
  v42 = v12;
  v38 = 0LL;
  if ( !v12 )
  {
    appended = -1073741595;
    goto LABEL_41;
  }
  NtfsFlushFcb(a1, *(_QWORD *)(a2 + 168), 0);
  if ( a6 && a4 )
  {
    v15 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 24LL) )
    {
      if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0
        || (v14 = *(_QWORD *)(a2 + 512)) == 0
        || (*(_DWORD *)(v14 + 24) & 0x800) == 0 )
      {
        v15 = 0;
      }
    }
    v16 = a5;
    appended = TxfLogPriorToWrite(a1, a3, v12, a5, *(_QWORD *)(a2 + 32) - a5, 0LL, v15, 0);
    Status = appended;
    if ( appended )
      goto LABEL_41;
    TxfFlushUndoPriorToDiskWrite(a1, a3, a5, *(_QWORD *)(a2 + 32) - a5);
    v10 = v40;
  }
  else
  {
    v16 = a5;
  }
  v36 = 176;
  v17 = TxfComputeFileIdentityLength(a1, *(_QWORD *)(a2 + 168), a2) + 176;
  v36 = v17;
  v18 = *(unsigned __int16 *)(a2 + 248);
  if ( (_WORD)v18 )
  {
    v17 += v18;
    v36 = v17;
  }
  v19 = v17;
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x30667854u);
  v37 = PoolWithTag;
  memset(PoolWithTag, 0, v19);
  v43.Buffer = PoolWithTag;
  v43.ByteLength = 176;
  v32[0] = 1;
  LOWORD(PoolWithTag->offset.idxRecord) = 2;
  PoolWithTag->offset.cidContainer = 9;
  PoolWithTag[1] = *(CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 304LL);
  PoolWithTag[2] = *(CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 8LL);
  TxfAddFileIdentityToLogRec(a1, (int)&v43, (int)v32, (int)&v33, (__int64)&PoolWithTag[10], *(_QWORD **)(a2 + 168));
  PoolWithTag[12].offset.cidContainer = *(_DWORD *)(a2 + 240);
  TxfAddUnicodeStringToLogRec((__int64)&v43, v32, (int *)&v33, &PoolWithTag[12], (unsigned __int16 *)(a2 + 248));
  PoolWithTag[16] = *(CLFS_LSN *)(a2 + 40);
  if ( v16 < *(_QWORD *)(a2 + 40) )
    PoolWithTag[16].ullOffset = v16;
  PoolWithTag[17].ullOffset = v16;
  PoolWithTag[15] = *(CLFS_LSN *)(v12 + 88);
  PoolWithTag[14] = *(CLFS_LSN *)(v12 + 96);
  if ( a6 )
  {
    if ( a4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4512LL) & 0x10) != 0 )
      {
        v21 = *(_QWORD *)(v12 + 88);
        if ( v16 < v21 )
        {
          v22 = v21 - v16;
          if ( v21 >= *(_QWORD *)(a2 + 32) )
            v22 = *(_QWORD *)(a2 + 32) - v16;
          if ( TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(*(_QWORD *)(v41 + 24) + 168LL), 0LL, v22) )
          {
            WORD1(PoolWithTag[21].ullOffset) |= 8u;
            PoolWithTag[20].ullOffset = v22;
          }
        }
      }
    }
  }
  if ( v16 >= *(_QWORD *)(v12 + 88)
    && (ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
        plsn2.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(*(_QWORD *)(v10 + 208) + 464LL),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart),
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v10 + 208) + 472LL)),
        PoolWithTag = v37,
        v16 >= *(_QWORD *)(v12 + 88))
    && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 232LL), &plsn2)
    && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(a2 + 168) + 248LL), &plsn2) )
  {
    v25 = v33;
    PoolWithTag[8].offset.idxRecord = v33;
  }
  else
  {
    v25 = v33;
    plsn2 = TxfTransWriteLogArray(v10, &v43, v32[0], 0, a1, 1, 1, v33, 0LL);
  }
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 168),
    v23,
    v24,
    (__int64)plsnPrevious,
    0,
    ((*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) >> 20) & 1) == 0,
    (__int64 *)&plsn2,
    (__int64 *)&plsn2,
    0LL,
    0LL,
    0LL,
    0LL);
  v26 = ExAllocateFromNPagedLookasideList(&TxfCancelLsnLookasideList);
  v38 = v26;
  rgcbReservation = v25;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(v10 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               1u,
               &rgcbReservation,
               0,
               0LL);
  Status = appended;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( appended < 0 )
  {
    v28 = Status;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741802
      && (unsigned int)(Status + 2147483643) > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2634093LL);
    }
    ExRaiseStatus(v28);
  }
  TxfCollapseWriteEntries((__int64)v44, v32[0] - 1, v27, (__int64)PoolWithTag + v43.ByteLength);
  LOWORD(PoolWithTag->offset.idxRecord) = 1;
  PoolWithTag[13] = plsn2;
  *v26 = 0LL;
  v26[1] = 0LL;
  *((_QWORD *)v26 + 1) = v40;
  *((_BYTE *)v26 + 30) = 4;
  *(_QWORD *)v26 = PoolWithTag;
  v37 = 0LL;
  *((_QWORD *)v26 + 2) = *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 408) = v26;
  v38 = 0LL;
LABEL_41:
  if ( v12 )
    TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v11, 0);
  return (unsigned int)appended;
}
