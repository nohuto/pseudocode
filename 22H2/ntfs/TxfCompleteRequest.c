/*
 * XREFs of TxfCompleteRequest @ 0x1C002C154
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C0125F24 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0017F34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C001845C (TxfProcessTxfFcbCleanupList.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0169F2C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025AC7C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  char v5; // di
  void *v7; // rcx
  void *v8; // rcx

  v4 = a3;
  v5 = a2;
  if ( a1[51] )
    TxfProcessCancelList((__int64)a1, (_BYTE)a2 == 0);
  v7 = (void *)a1[52];
  if ( v7 && !v5 )
  {
    TxfRestoreIsoSnapshots(v7);
    a1[52] = 0LL;
  }
  if ( a1[54] )
  {
    LOBYTE(a3) = v4;
    LOBYTE(a2) = v5 == 0;
    TxfProcessTxfFcbCleanupList((__int64)a1, a2, a3, 0LL);
  }
  if ( !v5 || v4 )
  {
    if ( v4 && a1[54] )
    {
      LOBYTE(a4) = 1;
      LOBYTE(a3) = 1;
      TxfProcessTxfFcbCleanupList((__int64)a1, 0LL, a3, a4);
    }
    v8 = (void *)a1[52];
    if ( v8 )
    {
      TxfCleanupIsoSnapshots(v8);
      a1[52] = 0LL;
    }
    if ( a1[49] )
    {
      LOBYTE(a2) = 1;
      TxfDereferenceTransaction(a1 + 49, a2);
    }
  }
}
