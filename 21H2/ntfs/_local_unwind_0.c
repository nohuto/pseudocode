/*
 * XREFs of _local_unwind_0 @ 0x1C0036862
 * Callers:
 *     NtfsBuildAlignedMdl @ 0x1C0046514 (NtfsBuildAlignedMdl.c)
 *     NtfsSortFileNames @ 0x1C0053350 (NtfsSortFileNames.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     NtfsReferenceMftView @ 0x1C01252A0 (NtfsReferenceMftView.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsBuildRelativeName @ 0x1C01629C0 (NtfsBuildRelativeName.c)
 *     NtfsLockVolumeInternal @ 0x1C0168AE0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FD738 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01FE1A4 (NtfsCorruptLogReadRecord.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 *     EfsDecryptFile @ 0x1C028C1B4 (EfsDecryptFile.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 local_unwind_0()
{
  return _local_unwind();
}
