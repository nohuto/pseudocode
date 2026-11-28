/*
 * XREFs of NtOfsCloseAttribute @ 0x1C01830C8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002E6D0 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C0049480 (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060F00 (EfsResetStreamTransition.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
