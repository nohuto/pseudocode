/*
 * XREFs of NtfsGetNextChildScb @ 0x1C0016BD4
 * Callers:
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00538C4 (NtfsUpdateFcbAndScb.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsDeleteScb @ 0x1C0123BC0 (NtfsDeleteScb.c)
 *     NtfsCheckExistingFile @ 0x1C0129C20 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C012B2B0 (TxfCheckForLockConflict.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsGetNextScb @ 0x1C0135A20 (NtfsGetNextScb.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C01363F4 (NtfsCheckFileForDelete.c)
 *     NtfsClearRecursiveLcb @ 0x1C0137F68 (NtfsClearRecursiveLcb.c)
 *     NtfsGetAttributeListSize @ 0x1C01380E0 (NtfsGetAttributeListSize.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016FC94 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     NtfsDeleteVcb @ 0x1C0175D00 (NtfsDeleteVcb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01856B4 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsCreatePrerestartScb @ 0x1C019EB54 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfCreateBackupFile @ 0x1C025C128 (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C0273A3C (TxfRedoCreateBackupFile.c)
 *     NtfsRemoveUsnReservation @ 0x1C02841C8 (NtfsRemoveUsnReservation.c)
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
