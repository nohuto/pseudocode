/*
 * XREFs of _local_unwind_0 @ 0x1C0034432
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C0044E64 (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C0051C60 (NtfsSortFileNames.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsReferenceMftView @ 0x1C01353C0 (NtfsReferenceMftView.c)
 *     NtfsOpenNewAttr @ 0x1C013ED64 (NtfsOpenNewAttr.c)
 *     NtfsSetSparse @ 0x1C01424F4 (NtfsSetSparse.c)
 *     NtfsBuildRelativeName @ 0x1C014C3A0 (NtfsBuildRelativeName.c)
 *     NtfsLockVolumeInternal @ 0x1C0164FD8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01F9CA8 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01FA714 (NtfsCorruptLogReadRecord.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024033C (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C0287144 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C028A7D0 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
