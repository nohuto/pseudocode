/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C017415C
 * Callers:
 *     TxfAddTxfFileId @ 0x1C01721F4 (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C01859D0 (TxfNewFileCreate.c)
 *     TxfCreateBackupFile @ 0x1C025C128 (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
