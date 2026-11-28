/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C025F898
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C0261C60 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C027149C (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C02731E4 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0273A3C (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0274AB4 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0275D54 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0279FC8 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C027A1A4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C027D994 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C027F0C4 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C027FFF4 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C028027C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C0280380 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C0280504 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C028316C (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659501LL);
  ExRaiseStatus(-1072103376);
}
