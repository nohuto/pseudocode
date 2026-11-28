/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C017029C
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C016D3B8 (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     Feature_649575738__private_IsEnabledDeviceUsage @ 0x1C0036358 (Feature_649575738__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1C01AF1D4 (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  unsigned int v5; // r12d
  char v6; // r14
  unsigned __int16 v7; // cx
  CLFS_LSN *PoolWithTag; // r15
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  PVOID v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  CLFS_LSN *v17; // rax
  CLFS_LSN *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  PVOID v23; // rcx
  unsigned int v24; // r14d
  CLFS_LSN v25; // rcx
  NTSTATUS v26; // eax
  __int64 v27; // r8
  int v28; // eax
  PVOID v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  PVOID v35; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-19h] BYREF
  ULONG pcbReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  _DWORD plsnUndoNext[3]; // [rsp+6Ch] [rbp-Dh] BYREF
  PVOID v41; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v43; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v44; // [rsp+90h] [rbp+17h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v46; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (CLFS_LSN *)(a2 + 384);
  plsnUndoNext[0] = 0;
  pvReadContext = 0LL;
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
    return TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)plsnUndoNext);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    ppvReadBuffer = 0LL;
    pcbBuffer = 0;
    peRecordType = 0;
    *(_QWORD *)&plsnUndoNext[1] = 0LL;
    plsnPrevious.ullOffset = 0LL;
    *(_DWORD *)(a1 + 428) |= 0x10u;
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v12 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v13 = ClfsReadNextLogRecord(
              v12,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              (PCLFS_LSN)&plsnUndoNext[1],
              &plsnPrevious,
              (PCLFS_LSN)&plsnUndoNext[1]);
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v11 = v13;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v10 = ClfsReadLogRecord(
              *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
              &plsnFirst,
              ClfsContextPrevious,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              (PCLFS_LSN)&plsnUndoNext[1],
              &plsnPrevious,
              &pvReadContext);
      *(_DWORD *)(a1 + 428) &= ~0x10u;
      v11 = v10;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v10 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v14 = 0x408000001LL;
    v15 = 2097219;
    v16 = 0x800000041LL;
    if ( v11 )
      break;
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer, 0x800000041LL)
      || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 3227132LL;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, v20);
      }
LABEL_34:
      v11 = -1072103376;
      goto LABEL_54;
    }
    if ( *(unsigned __int16 *)(a2 + 414) == v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v11 = -1073741595;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225701LL, 3227146LL);
        goto LABEL_54;
      }
      v17 = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 16LL * *(unsigned __int16 *)(a2 + 414), 0x31667854u);
      v18 = v17;
      if ( !v17 )
      {
        v11 = -1073741670;
        goto LABEL_54;
      }
      memmove(v17, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v18;
      *(_WORD *)(a2 + 414) *= 2;
    }
    if ( (unsigned int)Feature_649575738__private_IsEnabledDeviceUsage() && v5 >= *(unsigned __int16 *)(a2 + 414) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v20 = 3227171LL;
        goto LABEL_33;
      }
      goto LABEL_34;
    }
    v11 = 0;
    v19 = v5++;
    PoolWithTag[v19] = plsnFirst;
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_54;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v11 = 0;
  }
  else if ( v11 == -1073741801 || (v21 = v11 + 1073741697, (unsigned int)v21 <= 0x22) && _bittest64(&v14, v21) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v11 == -1072037841
         || v11 == -1072037845
         || v11 == -1073741496
         || v11 + 1073741811 <= 0x15 && _bittest(&v15, v11 + 1073741811)
         || (v22 = v11 + 1073741667, (unsigned int)v22 <= 0x23) && _bittest64(&v16, v22)
         || v11 == -1073741202
         || v11 == -2147483626
         || v11 == -1073741435 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_54:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v23 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v23);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_57;
  v24 = 0;
  if ( !v5 )
    goto LABEL_93;
  while ( 1 )
  {
    v41 = 0LL;
    pcbReadBuffer = 0;
    v46 = 0;
    v44.ullOffset = 0LL;
    v43.ullOffset = 0LL;
    v25 = PoolWithTag[v5 - v24 - 1];
    *(_DWORD *)(a1 + 428) |= 0x10u;
    plsnFirst = v25;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v26 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v41,
            &pcbReadBuffer,
            &v46,
            &v44,
            &v43,
            &pvReadContext);
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    v11 = v26;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v26 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v26 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v11 = 0;
        goto LABEL_93;
      }
      if ( v26 == -1073741801 )
        goto LABEL_92;
      v30 = (unsigned int)(v26 + 1073741697);
      goto LABEL_79;
    }
    if ( !(unsigned __int8)TxfValidateLogRecord(v41, pcbReadBuffer, v27)
      || (*(_BYTE *)v41 & 1) == 0
      || *((_DWORD *)v41 + 1) != 23 )
    {
      break;
    }
    v28 = TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)plsnUndoNext);
    v11 = v28;
    if ( v28 < 0 )
    {
      if ( v28 == -1073741801 )
        goto LABEL_92;
      v30 = (unsigned int)(v28 + 1073741697);
LABEL_79:
      if ( (unsigned int)v30 > 0x22 || (v31 = 0x408000001LL, !_bittest64(&v31, v30)) )
      {
        if ( v11 == -1072037841
          || v11 == -1072037845
          || v11 == -1073741496
          || v11 + 1073741811 <= 0x15 && (v32 = 2097219, _bittest(&v32, v11 + 1073741811))
          || (v33 = v11 + 1073741667, (unsigned int)v33 <= 0x23) && (v34 = 0x800000041LL, _bittest64(&v34, v33))
          || v11 == -1073741202
          || v11 == -2147483626
          || v11 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_93;
      }
LABEL_92:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_93;
    }
    NtfsPurgeFileRecordCache(a1);
    v29 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v29);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v24;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
    if ( v24 >= v5 )
      goto LABEL_57;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 3227301LL);
  v11 = -1072103376;
LABEL_93:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v35 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v35);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_57:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v11;
}
