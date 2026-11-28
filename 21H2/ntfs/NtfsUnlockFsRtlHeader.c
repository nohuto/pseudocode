/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C002200C
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x1C0009F34 (NtfsCachedRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022098 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0140488 (NtfsCacheCoherencyFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C014C5D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlReleaseEofLock(a2 + 104, a2 + 144);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
