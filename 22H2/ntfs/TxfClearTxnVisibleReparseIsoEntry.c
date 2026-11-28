/*
 * XREFs of TxfClearTxnVisibleReparseIsoEntry @ 0x1C0261620
 * Callers:
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     NtfsRemoveReparsePoint @ 0x1C0204A70 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C0257B88 (TxfDeleteReparsePoint.c)
 *     TxfUndoCreateAttr @ 0x1C027A32C (TxfUndoCreateAttr.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 */

char __fastcall TxfClearTxnVisibleReparseIsoEntry(__int64 a1, int a2, __int64 a3, char a4)
{
  _DWORD *v8; // rax
  _DWORD Buffer[24]; // [rsp+20h] [rbp-68h] BYREF

  memset(Buffer, 0, 0x58uLL);
  Buffer[4] = a2;
  *(_QWORD *)&Buffer[5] = a3;
  v8 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5912), Buffer);
  if ( v8 )
  {
    if ( !a4 || (*v8 & 2) != 0 )
      *v8 &= ~1u;
    else
      LOBYTE(v8) = RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 5912), v8);
  }
  return (char)v8;
}
