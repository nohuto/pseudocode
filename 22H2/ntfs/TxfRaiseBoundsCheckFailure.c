/*
 * XREFs of TxfRaiseBoundsCheckFailure @ 0x1C025AA18
 * Callers:
 *     TxfWriteMoveAttrLogRecord @ 0x1C025CDE0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoSetShortNameWork @ 0x1C026AA38 (TxfDoSetShortNameWork.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026C5C0 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C026E308 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026EB60 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C026FBD8 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0270E78 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C02750EC (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C02752C8 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C027A1E8 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1C027B118 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C027B3A0 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C027B4A4 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C027B628 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1C027E290 (TxfUndoTempBitChangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 */

void __noreturn TxfRaiseBoundsCheckFailure()
{
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863920LL, 2659449LL);
  ExRaiseStatus(-1072103376);
}
