/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C00264F4
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001F340 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C00218B0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022098 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0024B6C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0024C08 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsZeroData @ 0x1C015E148 (NtfsZeroData.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C0026458 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C002655C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRange @ 0x1C00649F8 (FsLibUnlockRange.c)
 */

bool __fastcall NtfsReleaseRangeInternal(int *a1)
{
  int v2; // ecx
  int v3; // eax

  v2 = *a1;
  if ( (v2 & 3) == 3 )
  {
    v3 = FsLibUnlockRange(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v2 & 1) != 0 )
  {
    v3 = FsLibUnlockRangeShared(*((__int64 **)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v2 & 2) != 0 )
  {
    v3 = FsLibUnlockRangeExclusive(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else
  {
    v3 = -1073741698;
  }
  if ( v3 >= 0 )
    *a1 &= 0xFFFFFFFC;
  return v3 >= 0;
}
