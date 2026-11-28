/*
 * XREFs of TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C027B3C4
 * Callers:
 *     TxfUndoModifySecurityFile @ 0x1C0280504 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfShouldProcessRedoCancelBasedOnLsn(
        __int64 a1,
        __int64 a2,
        const CLFS_LSN *a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2)
{
  return !ClfsLsnLess(a3, a4) && ClfsLsnLess(a3, plsn2);
}
