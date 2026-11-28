/*
 * XREFs of NtfsSnapshotScb @ 0x1C0019E04
 * Callers:
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsFindPrefix @ 0x1C00D6210 (NtfsFindPrefix.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsReallocateRange @ 0x1C01140A0 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsExtendDataStream @ 0x1C011A124 (NtfsExtendDataStream.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011A884 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014376C (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteAllocation @ 0x1C0143C40 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     NtfsExtendBitmap @ 0x1C0175BF0 (NtfsExtendBitmap.c)
 *     NtfsReserveMftRecord @ 0x1C01A26B0 (NtfsReserveMftRecord.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A4D60 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01E93B0 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01E98B8 (NtfsMoveAllocationRange.c)
 *     NtfsZeroDaxRange @ 0x1C01F80A0 (NtfsZeroDaxRange.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025A1D0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0019E20 (NtfsSnapshotScbInternal.c)
 */

__int64 __fastcall NtfsSnapshotScb(__int64 a1, __int64 a2)
{
  return NtfsSnapshotScbInternal(a1, a2, 0LL);
}
