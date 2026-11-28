/*
 * XREFs of NtfsFrsTableAllocateEntry @ 0x1C01F2090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsFrsTableAllocateEntry(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a2, 0x4146744Eu);
}
