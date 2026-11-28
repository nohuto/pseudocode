/*
 * XREFs of NtfsFlushUserStream @ 0x1C010D75C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000DAFC (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D7F8 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002F8E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00572FC (TxfFsctlCreateMiniversion.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00D36BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsPerformOptimisticFlush @ 0x1C010DB64 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     TxfRollforwardUndo @ 0x1C01ABDB4 (TxfRollforwardUndo.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025A1D0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0019B30 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C010DAD0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  _QWORD **v12; // r15
  __int64 v13; // rcx
  char v14; // r14
  __int64 v15; // rsi
  _QWORD *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  struct _ERESOURCE *v23; // rcx
  __int64 i; // [rsp+38h] [rbp-50h]
  __int128 v26; // [rsp+48h] [rbp-40h] BYREF

  v26 = 0LL;
  v9 = 0;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, 0LL);
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x1000000u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 104LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
      NtfsAcquireResourceExclusive(v10, a2, 1u);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
    v9 = 0;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsCoherencyFlushAndPurgeCache(a1, a2, a3, a4, &v26, 1);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v12 = (_QWORD **)(a1 + 144), *v12 == v12)
      || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2168LL))
      || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v23);
      }
    }
    else
    {
      v14 = 0;
      v15 = 0LL;
      if ( NtfsAcquireResourceExclusive(v13, *(_QWORD *)(a2 + 168), 0) )
      {
        v14 = 1;
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      else
      {
        v16 = *v12;
        v17 = (__int64)(*v12 - 10);
        for ( i = v17; ; i = (__int64)(v16 - 10) )
        {
          v18 = *(_QWORD *)(a2 + 168);
          do
          {
            v19 = *(_QWORD *)(v18 + 320);
            if ( v19 && (v20 = *(_QWORD *)(v19 + 48)) != 0 )
              v18 = *(_QWORD *)(v20 + 8);
            else
              v18 = 0LL;
          }
          while ( v18 != v17 && v18 );
          if ( !v18 )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v17 + 96) + 656LL, 0LL);
            _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v17 + 96) + 656LL, 0LL);
            v9 = 1;
            v15 = i;
            NtfsReleaseFcbEx(a1, i, 0);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v14 = 0;
            goto LABEL_30;
          }
          v16 = (_QWORD *)*v16;
          if ( v16 == v12 )
            break;
          v17 = (__int64)(v16 - 10);
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v15 = 0LL;
      }
LABEL_30:
      if ( v14 )
      {
        v21 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v21 == 1794 )
          v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
        else
          v22 = *(struct _ERESOURCE **)(v21 + 8);
        ExReleaseResourceLite(v22);
      }
      if ( v9 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v15 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v15 + 96) + 656LL, 0LL);
      }
    }
    NtfsDecrementScbCloseCount((_WORD *)a2);
  }
  return (unsigned int)v26;
}
