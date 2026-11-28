/*
 * XREFs of NtfsFlushUserStream @ 0x1C00FF944
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002EE6C (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0058A5C (TxfFsctlCreateMiniversion.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C013FF40 (NtfsWriteUsnCloseRecord.c)
 *     NtfsPerformOptimisticFlush @ 0x1C014033C (NtfsPerformOptimisticFlush.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     TxfRollforwardUndo @ 0x1C01B6414 (TxfRollforwardUndo.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00FFCB8 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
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
            v19 = *(_QWORD *)(v18 + 328);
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
