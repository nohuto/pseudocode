/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C00FEB34
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C016016C (NtfsSetValidDataLengthInfo.c)
 *     NtOfsFlushAttribute @ 0x1C01830F4 (NtOfsFlushAttribute.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017B58 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00FFCB8 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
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
