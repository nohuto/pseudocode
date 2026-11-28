/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C000DA7C
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DAFC (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000F0DC (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsCachedRead @ 0x1C0010D18 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0109030 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0148DE4 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0209CB8 (NtfsQueryDaxExtentsInternal.c)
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
