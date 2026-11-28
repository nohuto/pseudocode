/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C01AB7D0
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C01AAD4C (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C01AAF48 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C01AB174 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C01AB3A4 (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C01AB5C8 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C019E454 (TxfSortedArrayAddItem.c)
 */

char __fastcall TxfCreateGenericCCORCTable(char **a1, char *a2)
{
  __int64 v4; // rdi
  char result; // al

  v4 = 24LL;
  do
  {
    result = TxfSortedArrayAddItem(a1, 0xCu, a2, -1, 1, (__int64)TxfCompareULONGCallback);
    a2 += 12;
    --v4;
  }
  while ( v4 );
  return result;
}
