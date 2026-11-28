/*
 * XREFs of TxfAddTxfFileId @ 0x1C017A7EC
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9774 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C017A8A4 (TxfAddTxfFileIdInternal.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C017B07C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfGenerateTxfFileId @ 0x1C017C754 (TxfGenerateTxfFileId.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebp
  int v6; // r14d
  int v9; // esi
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v6 = a3 + 304;
  v9 = a3;
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), a3 + 304);
  if ( !*(_WORD *)(a4 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 168), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 624));
  v11 = TxfWriteAddTxfFileIdLogRecord(a1, v5, v9, a4, a5);
  return TxfAddTxfFileIdInternal(a1, v9, a4, v6, 1, (__int64)&v11, 0LL);
}
