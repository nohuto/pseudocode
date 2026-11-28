/*
 * XREFs of TxfAddStreamIdentityToLogRec @ 0x1C0179EA0
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002E450 (TxfLogCurrentAttrSizesUndo.c)
 * Callees:
 *     TxfAddUnicodeStringToLogRec @ 0x1C017C5C0 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfAddStreamIdentityToLogRec(int a1, int a2, int a3, __int64 a4, int a5, int a6, __int64 a7)
{
  *(_DWORD *)(a4 + 4) = a6;
  return TxfAddUnicodeStringToLogRec(a1, a2, a3, a4, a7);
}
