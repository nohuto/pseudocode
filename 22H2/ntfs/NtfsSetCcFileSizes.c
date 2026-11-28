/*
 * XREFs of NtfsSetCcFileSizes @ 0x1C0013104
 * Callers:
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     TxfResetRm @ 0x1C00590A4 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0059D54 (TxfExtendTopsStream.c)
 *     NtfsExtendDataStream @ 0x1C011A124 (NtfsExtendDataStream.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsSetCorruptLogVdl @ 0x1C016F2D0 (NtfsSetCorruptLogVdl.c)
 *     OpenAttributeForRestart @ 0x1C01751C8 (OpenAttributeForRestart.c)
 *     NtfsExtendBitmap @ 0x1C0175BF0 (NtfsExtendBitmap.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018E6C4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018EC8C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0190270 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0191A9C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C019558C (TxfInitializeRootDirScb.c)
 *     TxfMakeRmLive @ 0x1C0196FF4 (TxfMakeRmLive.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0197BB8 (NtfsFindHighestIndexEntry.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 *     OpenAttributesForRestart @ 0x1C023D750 (OpenAttributesForRestart.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026CB14 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsSetCcFileSizes(_FILE_OBJECT *a1, __int64 a2, struct _CC_FILE_SIZES *a3)
{
  int result; // eax

  result = CcSetFileSizesEx(a1, a3);
  if ( result < 0 )
  {
    if ( *(_DWORD *)(a2 + 204) )
      ExRaiseStatus(result);
  }
  return result;
}
