/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C016C430
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C0276534 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C8AC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1C01A5CA4 (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  unsigned int v5; // r12d
  char v6; // r14
  unsigned __int16 v7; // cx
  CLFS_LSN *PoolWithTag; // r15
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // rcx
  PVOID v15; // rcx
  unsigned int v16; // r14d
  CLFS_LSN v17; // rcx
  NTSTATUS v18; // eax
  __int64 v19; // r8
  int v20; // eax
  PVOID v21; // rcx
  PVOID v23; // rcx
  NTSTATUS v24; // eax
  CLFS_LSN *v25; // rax
  CLFS_LSN *v26; // rbx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  PVOID v34; // rcx
  PVOID pvCursorContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-19h] BYREF
  ULONG pcbReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  int v39; // [rsp+6Ch] [rbp-Dh] BYREF
  CLFS_LSN plsnRecord; // [rsp+70h] [rbp-9h] BYREF
  PVOID v41; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v43; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+90h] [rbp+17h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v46; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (CLFS_LSN *)(a2 + 384);
  v39 = 0;
  pvCursorContext = 0LL;
  v5 = 0;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  v7 = *(_WORD *)(a2 + 414);
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v7 += 5;
    *(_WORD *)(a2 + 414) = v7;
  }
  if ( v7 == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(
             a1,
             a2,
             *(_QWORD *)(a2 + 400),
             *(unsigned __int16 *)(a2 + 410),
             (__int64)&v39);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    ppvReadBuffer = 0LL;
    pcbBuffer = 0;
    peRecordType = 0;
    plsnRecord.ullOffset = 0LL;
    plsnPrevious.ullOffset = 0LL;
    *(_DWORD *)(a1 + 428) |= 0x10u;
    if ( pvCursorContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v23 = pvCursorContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v24 = ClfsReadNextLogRecord(
              v23,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              &plsnRecord,
              &plsnPrevious,
              &plsnRecord);
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v10 = v24;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v9 = ClfsReadLogRecord(
             *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
             &plsnFirst,
             ClfsContextPrevious,
             &ppvReadBuffer,
             &pcbBuffer,
             &peRecordType,
             &plsnRecord,
             &plsnPrevious,
             &pvCursorContext);
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v10 = v9;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v9 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v11 = 0x408000001LL;
    v12 = 0x800000041LL;
    v13 = 2097219;
    if ( v10 )
      break;
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer, 2097219LL)
      || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227131LL);
      v10 = -1072103376;
      goto LABEL_20;
    }
    if ( *(unsigned __int16 *)(a2 + 414) == v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v10 = -1073741595;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225701LL, 3227145LL);
        goto LABEL_20;
      }
      v25 = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 16LL * *(unsigned __int16 *)(a2 + 414), 0x31667854u);
      v26 = v25;
      if ( !v25 )
      {
        v10 = -1073741670;
        goto LABEL_20;
      }
      memmove(v25, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v26;
      *(_WORD *)(a2 + 414) *= 2;
    }
    v10 = 0;
    v14 = v5++;
    PoolWithTag[v14] = plsnFirst;
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_20;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v10 = 0;
  }
  else if ( v10 == -1073741801 || (v27 = v10 + 1073741697, (unsigned int)v27 <= 0x22) && _bittest64(&v11, v27) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v10 == -1072037845
         || v10 == -1073741202
         || v10 == -1073741435
         || v10 == -1073741496
         || (v28 = v10 + 1073741667, (unsigned int)v28 <= 0x23) && _bittest64(&v12, v28)
         || v10 + 1073741811 <= 0x15 && _bittest(&v13, v10 + 1073741811)
         || v10 == -2147483626
         || v10 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_20:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v15 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v15);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvCursorContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_32;
  v16 = 0;
  if ( !v5 )
    goto LABEL_87;
  while ( 1 )
  {
    v41 = 0LL;
    pcbReadBuffer = 0;
    v46 = 0;
    plsnUndoNext.ullOffset = 0LL;
    v43.ullOffset = 0LL;
    v17 = PoolWithTag[v5 - v16 - 1];
    *(_DWORD *)(a1 + 428) |= 0x10u;
    plsnFirst = v17;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v18 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v41,
            &pcbReadBuffer,
            &v46,
            &plsnUndoNext,
            &v43,
            &pvCursorContext);
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    v10 = v18;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v18 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v18 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v10 = 0;
        goto LABEL_87;
      }
      if ( v18 == -1073741801 )
        goto LABEL_86;
      v29 = (unsigned int)(v18 + 1073741697);
      goto LABEL_73;
    }
    if ( !(unsigned __int8)TxfValidateLogRecord(v41, pcbReadBuffer, v19)
      || (*(_BYTE *)v41 & 1) == 0
      || *((_DWORD *)v41 + 1) != 23 )
    {
      break;
    }
    v20 = TxfWriteUsnRecordsAtCommitHelper(
            a1,
            a2,
            (int)v41 + *((_DWORD *)v41 + 22),
            *((unsigned __int16 *)v41 + 46),
            (__int64)&v39);
    v10 = v20;
    if ( v20 < 0 )
    {
      if ( v20 == -1073741801 )
        goto LABEL_86;
      v29 = (unsigned int)(v20 + 1073741697);
LABEL_73:
      if ( (unsigned int)v29 > 0x22 || (v30 = 0x408000001LL, !_bittest64(&v30, v29)) )
      {
        if ( v10 == -1072037845
          || v10 == -1073741202
          || v10 == -1073741435
          || v10 == -1073741496
          || (v31 = v10 + 1073741667, (unsigned int)v31 <= 0x23) && (v32 = 0x800000041LL, _bittest64(&v32, v31))
          || v10 + 1073741811 <= 0x15 && (v33 = 2097219, _bittest(&v33, v10 + 1073741811))
          || v10 == -2147483626
          || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_87;
      }
LABEL_86:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_87;
    }
    NtfsPurgeFileRecordCache(a1);
    v21 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v21);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v16;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvCursorContext = 0LL;
    if ( v16 >= v5 )
      goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227284LL);
  v10 = -1072103376;
LABEL_87:
  if ( pvCursorContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v34 = pvCursorContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v34);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_32:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
