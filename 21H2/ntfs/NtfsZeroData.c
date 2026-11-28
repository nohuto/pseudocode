/*
 * XREFs of NtfsZeroData @ 0x1C015E148
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     TxfRedoWriteFile @ 0x1C0278FB8 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireRange @ 0x1C002603C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C00264F4 (NtfsReleaseRangeInternal.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026688 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C00295E0 (NtfsZeroEndOfSectorCached.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C00437D0 (NtfsHasPagingResourceWaiters.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C015E9A8 (NtfsUpdateVdlAndSnapshot.c)
 *     NtfsZeroDaxRange @ 0x1C01FBCB0 (NtfsZeroDaxRange.c)
 */

char NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5, __int64 a6, ...)
{
  _FILE_OBJECT *v7; // r14
  char v10; // r15
  int v11; // edi
  int v12; // r9d
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r12
  __int64 v17; // rdx
  int v18; // eax
  BOOLEAN v19; // r15
  LARGE_INTEGER v20; // r8
  __int64 v21; // rax
  bool v22; // cc
  LARGE_INTEGER v23; // rax
  __int64 v24; // rcx
  char v25; // di
  int v26; // eax
  int v27; // eax
  __int64 v28; // r14
  LONGLONG QuadPart; // rax
  _FILE_OBJECT *v30; // r12
  LONGLONG v31; // r14
  char v32; // di
  __int64 v33; // rdx
  BOOLEAN v34; // di
  BOOLEAN v35; // di
  __int64 v36; // rcx
  LARGE_INTEGER v37; // rcx
  char v39; // [rsp+41h] [rbp-97h]
  BOOLEAN v40; // [rsp+44h] [rbp-94h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v42; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER v43; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-78h] BYREF
  int v45; // [rsp+68h] [rbp-70h] BYREF
  __int64 v46; // [rsp+70h] [rbp-68h]
  int v47[8]; // [rsp+78h] [rbp-60h] BYREF
  LARGE_INTEGER v48; // [rsp+98h] [rbp-40h]
  va_list va; // [rsp+110h] [rbp+38h] BYREF

  va_start(va, a6);
  v7 = a3;
  v43.QuadPart = 0LL;
  v10 = 0;
  v39 = 0;
  memset(v47, 0, sizeof(v47));
  v46 = *(_QWORD *)(a2 + 176);
  StartOffset.QuadPart = 0LL;
  v42.QuadPart = 0LL;
  EndOffset.QuadPart = 0LL;
  v11 = *(_DWORD *)(a2 + 436);
  v45 = 0;
  v12 = *(_DWORD *)(a1 + 12) & 1;
  v40 = v12;
  v13 = *(_DWORD *)(v46 + 364);
  v14 = a4 + v13 - 1;
  v15 = -v13;
  v16 = v14 & v15;
  StartOffset.QuadPart = v14 & v15;
  v17 = a5;
  v42.QuadPart = v15 & (a5 + v14);
  if ( !v11 && v16 != a4 )
  {
    v26 = *(_DWORD *)(a2 + 184);
    if ( (v26 & 8) == 0 )
    {
      if ( (v26 & 0x20000) != 0
        || ((v27 = *(_DWORD *)(a1 + 428), (v27 & 0x80008) == 0) || (v27 & 0x40) != 0 || *(_QWORD *)(a1 + 104))
        && ((a1 != *(_QWORD *)(a1 + 136) || !*(_BYTE *)IoGetTopLevelIrp()) && *(_QWORD *)(a1 + 104)
         || !*((_QWORD *)v7 + 6)
         || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
      {
        if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
          NtfsZeroDaxRange(a1, StartOffset.QuadPart, a6, (__int64)&v45, (__int64)va);
        else
          NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 104), a2, a4);
      }
      else
      {
        NtfsZeroEndOfSectorCached(v15, (__int64)v7, a2, a4);
      }
      LOBYTE(v12) = v40;
      v17 = a5;
    }
  }
  v18 = *(_DWORD *)(a2 + 184);
  if ( ((v18 & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0) && (v18 & 8) == 0 )
  {
    v28 = -v11;
    QuadPart = v42.QuadPart;
    if ( (v28 & (StartOffset.QuadPart + v11 - 1)) < v42.QuadPart )
      QuadPart = v28 & (StartOffset.QuadPart + v11 - 1);
    v43.QuadPart = QuadPart;
    if ( QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
      {
        v34 = v40;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v43.QuadPart - StartOffset.QuadPart,
          (4 * v40) | 0x10,
          (__int64)v47);
      }
      else
      {
        v34 = v40;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v46 + 488)) )
      {
        if ( (v47[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v47);
        v25 = 1;
        v30 = a3;
      }
      else
      {
        if ( (v47[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v47);
        v30 = a3;
        v25 = CcZeroData(a3, &StartOffset, &v43, v34);
      }
      if ( !v25 )
        goto LABEL_19;
      StartOffset = v43;
    }
    else
    {
      v30 = a3;
    }
    v31 = v42.QuadPart & v28;
    if ( v31 > StartOffset.QuadPart )
    {
      v32 = 1;
      v43.QuadPart = ((v31 + *(unsigned int *)(v46 + 480)) >> *(_BYTE *)(v46 + 488)) - 1;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
      {
        v32 = 0;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v39 = 1;
      }
      NtfsDeleteAllocation(
        a1,
        v30,
        (struct _CC_FILE_SIZES *)a2,
        (StartOffset.QuadPart + *(unsigned int *)(v46 + 480)) >> *(_BYTE *)(v46 + 488),
        v43.QuadPart,
        1u,
        1);
      if ( *(_BYTE *)(a2 + 444) )
        *(_QWORD *)(a2 + 448) = v31;
      NtfsCheckpointCurrentTransaction(a1);
      NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, *(_QWORD *)(a2 + 168));
      if ( v32 )
      {
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v33 = *(_QWORD *)(a1 + 144);
          if ( v33 == a1 + 144 )
            break;
          NtfsReleaseFcbEx(a1, v33 - 80, 0);
        }
        v39 = 0;
      }
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 184LL) |= 0x40000000u;
      }
      StartOffset.QuadPart = v31;
    }
    if ( v42.QuadPart > StartOffset.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 432) || (*(_WORD *)(a2 + 444) & 0x80FF) != 0)
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 112LL)) )
      {
        v35 = v40;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
          NtfsAcquireRange(
            a1,
            a2,
            StartOffset.QuadPart,
            v42.QuadPart - StartOffset.QuadPart,
            (4 * v40) | 0x10,
            (__int64)v47);
      }
      else
      {
        v35 = v40;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, v42.QuadPart >> *(_BYTE *)(v46 + 488)) )
      {
        v25 = 1;
      }
      else
      {
        if ( (v47[0] & 3) != 0 )
          NtfsReleaseRangeInternal(v47);
        v25 = CcZeroData(v30, &StartOffset, &v42, v35);
      }
      if ( !v25 )
        goto LABEL_19;
      NtfsUpdateVdlAndSnapshot(v36, a2, a4 + a5);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v25 = 1;
LABEL_19:
    v10 = v39;
    goto LABEL_106;
  }
  if ( StartOffset.QuadPart != v42.QuadPart )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 4u;
    v19 = 1;
LABEL_7:
    v20 = StartOffset;
    while ( 1 )
    {
      v21 = v42.QuadPart - v20.QuadPart;
      if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
      {
        v37.QuadPart = v20.QuadPart + 0x40000000;
        if ( v21 <= 0x40000000 )
          v37 = v42;
        EndOffset = v37;
        if ( v37.QuadPart > v17 + a4 )
          v37.QuadPart = v17 + a4;
        NtfsZeroDaxRange(a1, v37.QuadPart, a6, (__int64)&v45, (__int64)va);
      }
      else
      {
        v22 = v21 <= 0x2000000;
        v23.QuadPart = v20.QuadPart + 0x2000000;
        if ( v22 )
          v23 = v42;
        EndOffset = v23;
        v19 = CcZeroData(v7, &StartOffset, &EndOffset, v12);
      }
      if ( !v19 )
        break;
      v20 = EndOffset;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v42.QuadPart )
        goto LABEL_14;
      if ( (*(_DWORD *)(v46 + 24) & 0x40000) != 0 )
      {
        LOBYTE(v12) = v40;
        v17 = a5;
        if ( a1 != *(_QWORD *)(a1 + 136) )
          continue;
      }
      if ( NtfsHasPagingResourceWaiters(a2) )
        break;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 136) + 56LL) == a2)
        && *(_QWORD *)(a2 + 112) != a2 + 112 )
      {
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        break;
      }
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
      v7 = a3;
      LOBYTE(v12) = v40;
      v17 = a5;
      goto LABEL_7;
    }
    v20 = StartOffset;
LABEL_14:
    v25 = 0;
    if ( v20.QuadPart != v16 )
    {
      v48.QuadPart = 0LL;
      v25 = v20.QuadPart == v42.QuadPart;
      if ( v20.QuadPart > a4 + a5 )
        v20.QuadPart = a4 + a5;
      v48 = v20;
      if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
      {
        if ( v20.QuadPart > *(_QWORD *)(a2 + 32) )
          v20 = *(LARGE_INTEGER *)(a2 + 32);
        v48 = v20;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v24, a2, (LARGE_INTEGER)v20.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
    goto LABEL_19;
  }
  v25 = 1;
LABEL_106:
  if ( (v47[0] & 3) != 0 )
    NtfsReleaseRangeInternal(v47);
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~4u;
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v25;
}
