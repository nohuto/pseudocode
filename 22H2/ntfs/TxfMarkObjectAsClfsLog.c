/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x1C01A15C0
 * Callers:
 *     NtfsMarkHandle @ 0x1C01A003C (NtfsMarkHandle.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C011A3A8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rsi
  __int16 v8; // ax
  __int64 result; // rax
  __int64 v10; // rbx
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 240) == 128;
  v5 = *(_QWORD *)(a2 + 168);
  v11 = v5;
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2657457LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2657457LL);
  }
  v8 = *(_WORD *)(a2 + 444);
  if ( (v8 & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 2657472LL);
    NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 2657472LL);
  }
  if ( (_BYTE)v8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226079LL, 2657482LL);
    NtfsRaiseStatusInternal(a1, -1073741217, 0, 0, 2657482LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 288) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v5, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache(a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      v10 = *(_QWORD *)(v5 + 216);
      *(_QWORD *)(v5 + 216) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( v10 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 96) + 232LL), v10);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      NtfsFreeFcbUsnRecord(a1, &v11);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 496) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 312) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 312) + 16LL) + 6296LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 96) + 268LL));
    if ( (*(_DWORD *)(a2 + 184) & 0x10000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x10000u);
    NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  result = *(unsigned int *)(a3 + 4);
  if ( (result & 0x100) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x100u);
  return result;
}
