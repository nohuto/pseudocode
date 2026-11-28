/*
 * XREFs of TxfGenerateTxfFileId @ 0x1C017C754
 * Callers:
 *     TxfNewFileCreate @ 0x1C017857C (TxfNewFileCreate.c)
 *     TxfAddTxfFileId @ 0x1C017A7EC (TxfAddTxfFileId.c)
 *     TxfCreateBackupFile @ 0x1C02572E8 (TxfCreateBackupFile.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfGenerateTxfFileId(__int64 a1, _QWORD *a2)
{
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
  *a2 = ++*(_QWORD *)(a1 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 472LL));
}
