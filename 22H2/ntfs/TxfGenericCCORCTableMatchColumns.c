/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x1C025FF34
 * Callers:
 *     TxfRedoAddTxfFileId @ 0x1C0260CFC (TxfRedoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0268A94 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026AA38 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C026F3D4 (TxfRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayFindInsertIndex @ 0x1C019E5C8 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfGenericCCORCTableMatchColumns(_QWORD *a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v4; // edi
  int v5; // esi
  unsigned int v7; // r8d
  char v8; // r9
  unsigned int v9; // edx
  unsigned int v10; // r10d
  __int64 v11; // rbx
  int v12; // ecx
  int v14; // [rsp+58h] [rbp+10h] BYREF
  char v15; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  v4 = a4;
  v5 = a3;
  v16 = 0;
  v15 = 0;
  TxfSortedArrayFindInsertIndex(
    (__int64)a1,
    0xCu,
    (__int64)&v14,
    &v16,
    &v15,
    (__int64 (__fastcall *)(_QWORD, __int64))TxfCompareULONGCallback);
  v7 = 8;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *a1 + 12LL * v16;
  do
  {
    v12 = *(unsigned __int16 *)(v11 + 2LL * v10 + 4);
    if ( v12 == 1 )
    {
      if ( !v8 )
      {
        if ( v9 )
          goto LABEL_12;
        v8 = 1;
        goto LABEL_10;
      }
LABEL_11:
      v9 |= v7;
      goto LABEL_12;
    }
    if ( (_WORD)v12 && ((v4 | ((v5 << 8) - (v4 << 8))) & v12) == v12 )
    {
      if ( v8 )
      {
        v8 = 0;
LABEL_10:
        v9 = v7;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
LABEL_12:
    v7 >>= 1;
    ++v10;
  }
  while ( v10 < 4 );
  return v9;
}
