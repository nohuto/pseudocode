/*
 * XREFs of NtfsLookupAllocation @ 0x1C0004D28
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsGetAllocationHint @ 0x1C0013578 (NtfsGetAllocationHint.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0022D38 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0024C08 (NtfsPrepareComplexBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002561C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026688 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFinishBuffers @ 0x1C00281AC (NtfsFinishBuffers.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsGetNextHoleToFill @ 0x1C0117CB4 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0117EC0 (NtfsCountClustersToFill.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0165540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FC270 (NtfsZeroDaxRangeInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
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
    return NtfsLookupRealAllocationInternal(a1, (_DWORD)a4, (_DWORD)a5, 0LL, 0LL);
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
    if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(
                             a1,
                             (unsigned int)&Lbn,
                             (unsigned int)&SectorCountFromLbn,
                             0LL,
                             0LL) )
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
