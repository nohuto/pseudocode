/*
 * XREFs of TxfParkRequest @ 0x1C01A16F4
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     TxfCheckPathComponent @ 0x1C016DDD8 (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C025AA50 (TxfReferenceTransactionForIsolation.c)
 *     TxfFilterDirectoryQuery @ 0x1C0261840 (TxfFilterDirectoryQuery.c)
 * Callees:
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  v5 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
  *(_DWORD *)(v5 + 16) |= 0x4000u;
  *(_QWORD *)(v5 + 40) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *(_QWORD *)(v5 + 24) = a3;
    *(_BYTE *)(v5 + 48) = 1;
  }
  ExRaiseStatus(-1073741608);
}
