/*
 * XREFs of TxfRmInForcedRecovery @ 0x1C0055C68
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0055048 (TxfHardErrorFcn.c)
 *     TxfHandleRecoveryError @ 0x1C0058B50 (TxfHandleRecoveryError.c)
 *     TxfRollforwardUndo @ 0x1C01ABDB4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01ACD28 (TxfRollforwardRedo.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C0262434 (TxfProcessTransactionSummaryRecord.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0266BA4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0276534 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfRmInForcedRecovery(__int64 a1)
{
  char v1; // dl

  if ( (*(_DWORD *)(a1 + 128) & 2) == 0 )
    return 0;
  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
    || (*(_DWORD *)(a1 + 128) & 0x2000) == 0 )
  {
    return 0;
  }
  return v1;
}
