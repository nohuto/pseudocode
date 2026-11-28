/*
 * XREFs of TxfRedoModifySecurityFile @ 0x1C0274AB4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C027B410 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025F898 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 */

char __fastcall TxfRedoModifySecurityFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v7; // eax
  __int64 v8; // rbp
  const CLFS_LSN *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+70h] [rbp-28h] BYREF
  CLFS_LSN v15; // [rsp+78h] [rbp-20h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF

  v14 = 0LL;
  v16 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  v7 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v14, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v16 + 24) + 168LL);
    LOBYTE(v7) = ClfsLsnLess(v9 + 30, a4);
    if ( (_BYTE)v7 )
    {
      v15 = *a4;
      TxfDoModifySecurityWork(a1, v8, a3, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v9,
        v10,
        v11,
        v13,
        0,
        (v9->offset.cidContainer & 0x100000) == 0,
        (__int64 *)&v15,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LOBYTE(v7) = (unsigned __int8)NtfsCheckpointCurrentTransaction(a1);
    }
  }
  return v7;
}
