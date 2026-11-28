/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C010C248
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenAttribute @ 0x1C013B8C0 (NtfsOpenAttribute.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014376C (NtfsSetValidDataLengthInfo.c)
 *     NtOfsFlushAttribute @ 0x1C0175B98 (NtOfsFlushAttribute.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00101A4 (NtfsAcquireResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001AEC4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C010DAD0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  struct _ERESOURCE *v6; // rcx
  _OWORD v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v8[0] = 0LL;
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList(a1);
      NtfsReleaseSharedResources(a1);
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(a1, a2, 0LL, 0LL, v8, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v8);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
        v6 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v6 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v6);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return LODWORD(v8[0]);
}
