/*
 * XREFs of NtfsGetNextChildScb @ 0x1C000E484
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002F8E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00521D4 (NtfsUpdateFcbAndScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C00FE2A8 (NtfsGetNextScb.c)
 *     NtfsCheckFileForDelete @ 0x1C00FE43C (NtfsCheckFileForDelete.c)
 *     NtfsClearRecursiveLcb @ 0x1C00FFDD4 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsDeleteScb @ 0x1C0133C10 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C0139BF0 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C013B280 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsDeleteVcb @ 0x1C0163CE0 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BE28 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0178134 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCreatePrerestartScb @ 0x1C0186114 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C01A003C (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022E92C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C02572E8 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C026EB60 (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C027F2F8 (NtfsRemoveUsnReservation.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildScb(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rdx
  __int64 v5; // rax

  if ( a2 )
    v3 = *(_QWORD **)(a2 + 152);
  else
    v3 = *(_QWORD **)(a1 + 64);
  while ( v3 != (_QWORD *)(a1 + 64) )
  {
    if ( a3 )
      return v3 - 19;
    v5 = v3[45];
    if ( !v5 || (*(_DWORD *)(v5 + 24) & 6) == 0 )
      return v3 - 19;
    v3 = (_QWORD *)*v3;
  }
  return 0LL;
}
