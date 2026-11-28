/*
 * XREFs of NtfsLookupAllocation @ 0x1C0003E70
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00036A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C000EA50 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsGetAllocationHint @ 0x1C0012058 (NtfsGetAllocationHint.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0023D18 (NtfsPrepareComplexBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002472C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0025798 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFinishBuffers @ 0x1C002783C (NtfsFinishBuffers.c)
 *     NtfsFixDataError @ 0x1C0029470 (NtfsFixDataError.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsGetNextHoleToFill @ 0x1C0117AA8 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0117CB4 (NtfsCountClustersToFill.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01F8660 (NtfsZeroDaxRangeInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0209CB8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 */

char __fastcall NtfsLookupAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG *a4, LONGLONG *a5)
{
  __int64 v7; // r13
  char v9; // r12
  LONGLONG v10; // r15
  LONGLONG v11; // rbx
  BOOLEAN v12; // al
  bool v13; // zf
  LONGLONG v14; // rdx
  char v15; // [rsp+40h] [rbp-68h]
  char v16; // [rsp+41h] [rbp-67h]
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-60h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h]
  LONGLONG i; // [rsp+60h] [rbp-48h]

  v16 = 0;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v7 = *(_QWORD *)(a1 + 184);
  if ( !v7
    || *(_QWORD *)(v7 + 80) != a2
    || (*(_DWORD *)(a1 + 16) & 0x40000) != 0
    || a3 > *(_QWORD *)(v7 + 32) && a3 > *(_QWORD *)(v7 + 72) )
  {
    return NtfsLookupRealAllocationInternal(a1, a2, 0LL, a3, a4, a5, 0LL, 0LL);
  }
  v9 = 0;
  v15 = 0;
  v10 = a3;
  for ( i = a3; ; i = v10 )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    v19 = 0x7FFFFFFFFFFFFFFFLL;
    v12 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v7, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL);
    v13 = v12 == 0;
    if ( v12 )
    {
      if ( Lbn != -1 )
        break;
      v13 = v12 == 0;
    }
    if ( !v13 )
      v11 = SectorCountFromLbn;
    v19 = v11;
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 40), v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
    {
      if ( Lbn != -1 )
        goto LABEL_23;
      if ( SectorCountFromLbn < v11 )
        v11 = SectorCountFromLbn;
      v19 = v11;
    }
    if ( !v16 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
      v16 = 1;
    }
    if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0LL, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL) )
      break;
LABEL_23:
    if ( v15 )
      goto LABEL_36;
    v14 = SectorCountFromLbn;
    if ( SectorCountFromLbn > v11 )
      v14 = v11;
    SectorCountFromLbn = v14;
    if ( v9 )
    {
      if ( Lbn != *a5 + *a4 )
        goto LABEL_36;
      *a5 += v14;
    }
    else
    {
      *a4 = Lbn;
      *a5 = v14;
      v9 = 1;
    }
LABEL_28:
    v10 += v14;
  }
  if ( v9 )
    goto LABEL_36;
  v14 = SectorCountFromLbn;
  if ( SectorCountFromLbn < 0x7FFFFFFFFFFFFFFFLL - v10 )
  {
    if ( SectorCountFromLbn > v11 )
      v14 = v11;
    SectorCountFromLbn = v14;
    if ( v15 )
    {
      *a5 += v14;
    }
    else
    {
      *a4 = -1LL;
      *a5 = v14;
      v15 = 1;
    }
    goto LABEL_28;
  }
  *a4 = -1LL;
  *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
LABEL_36:
  if ( v16 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0LL);
  return v9;
}
