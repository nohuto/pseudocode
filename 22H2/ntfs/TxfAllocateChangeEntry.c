/*
 * XREFs of TxfAllocateChangeEntry @ 0x1C0262CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateChangeEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, 0x54435854u);
}
