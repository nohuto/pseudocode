/*
 * XREFs of TxfSortedArrayFindInsertIndex @ 0x1C01A7B28
 * Callers:
 *     TxfAddTxfFcbToNoRenameList @ 0x1C017127C (TxfAddTxfFcbToNoRenameList.c)
 *     TxfSearchNoRenameList @ 0x1C0174438 (TxfSearchNoRenameList.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C0175298 (TxfTransAddTxfScbToPendingList.c)
 *     TxfSortedArrayAddItem @ 0x1C01A79B4 (TxfSortedArrayAddItem.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C0264DB4 (TxfGenericCCORCTableMatchColumns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TxfSortedArrayFindInsertIndex(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _BYTE *a5,
        __int64 (__fastcall *a6)(_QWORD, __int64))
{
  int v6; // esi
  int v8; // edi
  int v11; // r12d
  int v12; // ebx
  int v13; // eax

  v6 = 0;
  v8 = *(_DWORD *)(a1 + 8) - 1;
  *a5 = 0;
  if ( v8 >= 0 )
  {
    v11 = a2;
    do
    {
      v12 = v6 + (v8 - v6) / 2;
      v13 = a6(*(_QWORD *)a1 + v12 * v11, a3);
      if ( v13 < 0 )
      {
        v6 = v12 + 1;
      }
      else
      {
        if ( v13 <= 0 )
        {
          *a5 = 1;
          goto LABEL_8;
        }
        v8 = v12 - 1;
      }
    }
    while ( v8 >= v6 );
  }
  v12 = v6;
LABEL_8:
  *a4 = v12;
}
