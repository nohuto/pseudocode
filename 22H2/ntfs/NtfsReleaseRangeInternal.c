/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C0025604
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000F0DC (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C00217D0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0023C7C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0023D18 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C0141BE4 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C0025568 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C002566C (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRange @ 0x1C006323C (FsLibUnlockRange.c)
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
