/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C025AA50
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0138A5C (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckPathComponent @ 0x1C016DDD8 (TxfCheckPathComponent.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02620B4 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002D134 (TxfGetTransactionRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0055B54 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfParkRequest @ 0x1C01A16F4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C026BF30 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  __int64 v8; // rdx
  _DWORD *v9; // rax

  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      LOBYTE(v7) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, v7, 1);
      ExRaiseStatus(-1073741608);
    }
    if ( TransactionRequest == 30 )
    {
      if ( *(_DWORD *)(a2 + 436) < 4u )
        TxfRaiseAndAbortAtTopLevelPriv(
          a1,
          a2,
          1,
          1,
          1,
          30,
          (__int64)"TxfReferenceTransactionForIsolation",
          (__int64)"TxfCallbacks.c",
          225);
      v8 = *(unsigned int *)(a2 + 432);
      if ( NtfsStatusDebugFlags
        && (_DWORD)v8 != 294
        && (_DWORD)v8
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && (_DWORD)v8 != -1073741608
        && (_DWORD)v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1
        && (_DWORD)v8 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 2621926LL);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621926LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    v9 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    v9[4] |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}
