/*
 * XREFs of NtfsTryOpenFcb @ 0x1C0163BF4
 * Callers:
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfInitializeRootDirScb @ 0x1C018DBE0 (TxfInitializeRootDirScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024C6BC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsQueryMftRecord @ 0x1C002A650 (NtfsQueryMftRecord.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, LARGE_INTEGER a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // r9
  char v12; // r14
  __int64 v13; // r8
  char v14; // bl
  __int64 v15; // rsi
  __int16 v16; // ax
  int v17; // eax
  bool v18; // zf
  char v19; // al
  char v20; // r14
  int v21; // eax
  __int16 v22; // dx
  int v23; // eax
  char v24; // bl
  int v26; // [rsp+20h] [rbp-A8h]
  char v27[4]; // [rsp+40h] [rbp-88h] BYREF
  char v28; // [rsp+44h] [rbp-84h]
  char v29; // [rsp+48h] [rbp-80h]
  unsigned int v30; // [rsp+4Ch] [rbp-7Ch]
  __int16 v31; // [rsp+50h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v33; // [rsp+60h] [rbp-68h]
  int v34; // [rsp+6Ch] [rbp-5Ch] BYREF
  int v35; // [rsp+70h] [rbp-58h] BYREF
  PVOID v36; // [rsp+78h] [rbp-50h] BYREF
  int v37; // [rsp+80h] [rbp-48h]
  int v38; // [rsp+84h] [rbp-44h]
  __int64 v39; // [rsp+88h] [rbp-40h]
  __int64 v41; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v41 = va_arg(va1, _QWORD);
  v4 = a4;
  v30 = 0;
  v34 = 0;
  v39 = 0LL;
  v36 = 0LL;
  Bcb = 0LL;
  v33 = 0LL;
  v31 = 0;
  v35 = 0;
  v27[0] = 1;
  v8 = 1;
  v28 = 1;
  *a4 = 0LL;
  v9 = v41 & 0xFFFFFFFFFFFFLL;
  if ( (v41 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 677589LL);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2.QuadPart + 492);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 168LL), *(_QWORD *)(a2.QuadPart + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 32LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 677615LL);
      v30 = -1073741807;
      goto LABEL_12;
    }
    NtfsQueryMftRecord(a1, a2.LowPart, (int)va, v11, &v31, 0LL, &v35);
    v12 = v35 & 1;
    v29 = v35 & 1;
    if ( (v35 & 1) == 0 && (a3 & 0x10) == 0 )
      goto LABEL_8;
    if ( v12 )
      break;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 168LL)
                                                                  + 104LL)
                                                      + 64LL)) )
    {
      if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, *(_QWORD *)(a2.QuadPart + 48) + 560LL) )
      {
        *(_DWORD *)(a1 + 16) |= 0x8000000u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677677LL);
      }
      goto LABEL_13;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 168LL), 0);
    v28 = v8 & 0xFE;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2.QuadPart + 48), 0);
    v8 = v8 & 0xFE | 1;
    v28 = v8;
    v4 = a4;
  }
  if ( (v35 & 4) != 0 && (a3 & 1) == 0 || (v35 & 0xA) != 2 )
  {
LABEL_8:
    if ( NtfsStatusDebugFlags )
    {
      v13 = 677642LL;
      goto LABEL_10;
    }
LABEL_11:
    v30 = -1073741275;
    v4 = a4;
LABEL_12:
    v14 = v28;
    v15 = v33;
    goto LABEL_74;
  }
LABEL_13:
  v38 = a3 & 4;
  v16 = HIWORD(v39);
  if ( (a3 & 4) != 0 )
    v16 = HIWORD(v41);
  HIWORD(v39) = v16;
  HIWORD(v41) = v31;
  if ( !v12 && !v31 )
    HIWORD(v41) = 1;
  v37 = a3 & 0x10;
  v15 = NtfsCreateFcb(a1, a2.QuadPart, 0LL, v41, v37 != 0 ? 50 : 38, &v34);
  v33 = v15;
  if ( (v34 & 4) != 0 )
  {
    v8 |= 2u;
    v28 = v8;
  }
  if ( (v34 & 2) != 0 && (a3 & 0x10) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 677737LL;
    goto LABEL_10;
  }
  if ( !v12 )
  {
    v23 = *(_DWORD *)(v15 + 4);
    if ( (v23 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677758LL);
    }
    *(_DWORD *)(v15 + 4) = v23 | 0x2000001;
    *(_DWORD *)(v15 + 16) |= 0x10u;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 168LL), 0);
  v14 = v8 & 0xFE;
  v28 = v14;
  NtfsAcquireFcbWithPaging(a1, v15, 0LL, 0);
  v27[0] = 0;
  v17 = *(_DWORD *)(v15 + 4);
  if ( (v17 & 8) != 0 || (v18 = (v17 & 1) == 0, v19 = 10, !v18) )
    v19 = 2;
  NtfsReadMftRecord(a1, a2, (int *)va, 0LL, v26, v19, &Bcb, &v36);
  if ( v37 && v12 && (*(_DWORD *)(v15 + 4) & 0x2000001) == 1 )
  {
    v14 |= 4u;
    v28 = v14;
  }
  v20 = *((_BYTE *)v36 + 22) & 1;
  v29 = v20;
  if ( (v14 & 4) != 0
    || !v20 && !v37
    || (v21 = *(_DWORD *)(v15 + 4), (v21 & 1) != 0) && !v37
    || v20 && (*((_QWORD *)v36 + 4) || (v22 = *((_WORD *)v36 + 8), v22 != HIWORD(v41)) || v38 && v22 != HIWORD(v39)) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquirePushLockSharedEx(a2.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
    ExReleasePushLockEx(a2.QuadPart + 656, 0LL);
    v24 = v28 & 0xFD;
    v28 &= ~2u;
    NtfsTeardownStructures(a1, v33, 0LL, 0, v27);
    if ( !v27[0] )
    {
      NtfsReleaseFcbEx(a1, v33, 0);
      v27[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v24 = v28;
    }
    if ( (v24 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 16) |= 0x8000000u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 677915LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v13 = 677918LL;
LABEL_10:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v13);
    goto LABEL_11;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v21 = *(_DWORD *)(v15 + 4);
  }
  if ( (v21 & 9) == 0 && v20 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, v15, 0LL, 0LL);
  v4 = a4;
  *a4 = v15;
  v27[0] = 1;
LABEL_74:
  if ( !*v4 && (v14 & 2) != 0 )
  {
    ExAcquirePushLockSharedEx(a2.QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
    ExReleasePushLockEx(a2.QuadPart + 656, 0LL);
    v15 = v33;
    v14 = v28;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2.QuadPart + 48) + 168LL), 0);
  if ( !v27[0] )
    NtfsReleaseFcbEx(a1, v15, 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v30 )
      NtfsStatusTraceAndDebugInternal(0LL, v30, 677982LL);
  }
  return v30;
}
