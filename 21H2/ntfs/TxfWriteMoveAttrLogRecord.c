/*
 * XREFs of TxfWriteMoveAttrLogRecord @ 0x1C0261C60
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C025B364 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfDeleteReparsePoint @ 0x1C025C9C8 (TxfDeleteReparsePoint.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0173E90 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0173FC8 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025F898 (TxfRaiseBoundsCheckFailure.c)
 */

CLFS_LSN __fastcall TxfWriteMoveAttrLogRecord(__int64 a1, LONGLONG a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  ULONG v9; // edi
  unsigned __int16 v11; // dx
  unsigned __int8 v12; // al
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  _WORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v24; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v25[7]; // [rsp+70h] [rbp-90h] BYREF
  CLFS_WRITE_ENTRY v26; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-10h]
  unsigned int v28; // [rsp+F8h] [rbp-8h]

  v9 = 0;
  memset(v25, 0, sizeof(v25));
  v23 = 112;
  v22[0] = 1;
  v26.ByteLength = 112;
  v26.Buffer = v25;
  v11 = 1;
  v24 = 0LL;
  if ( a6 )
  {
    v14 = *(_DWORD *)(a6 + 64);
    if ( v14 < 0x70 )
      TxfRaiseBoundsCheckFailure();
    v15 = *(_OWORD *)(a6 + 16);
    v25[0] = *(_OWORD *)a6;
    v16 = *(_OWORD *)(a6 + 32);
    LOWORD(v25[0]) = 65;
    v25[1] = v15;
    v17 = *(_OWORD *)(a6 + 48);
    v25[2] = v16;
    v18 = *(_OWORD *)(a6 + 64);
    v25[3] = v17;
    v19 = *(_OWORD *)(a6 + 80);
    v25[4] = v18;
    v20 = *(_OWORD *)(a6 + 96);
    v25[5] = v19;
    v25[6] = v20;
    if ( v14 > 0x70 )
    {
      v11 = 2;
      v27 = a6 + 112;
      v28 = v14 - 112;
    }
    v13 = 0;
    if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
      v9 = 4;
  }
  else
  {
    v12 = *(_BYTE *)(a2 + 19) & 2;
    DWORD1(v25[0]) = 15;
    LOWORD(v25[0]) = v12 | 1;
    *((_QWORD *)&v25[0] + 1) = a3[39];
    *(_QWORD *)&v25[1] = a3[1];
    *(_QWORD *)&v25[5] = *a4;
    TxfAddFileIdentityToLogRec(0LL, (int)&v26, (int)v22, (int)&v23, (__int64)&v25[5] + 8, a3);
    LOWORD(v24) = 2 * *(unsigned __int8 *)(a5 + 9);
    WORD1(v24) = v24;
    *((_QWORD *)&v24 + 1) = a5 + *(unsigned __int16 *)(a5 + 10);
    HIDWORD(v25[6]) = *(_DWORD *)a5;
    TxfAddUnicodeStringToLogRec((__int64)&v26, v22, (int *)&v23, (_WORD *)&v25[6] + 4, (unsigned __int16 *)&v24);
    v13 = v23;
    v11 = v22[0];
  }
  return TxfTransWriteLogArray(a2, &v26, v11, v9, a1, a6 == 0, 1, v13, 0LL);
}
