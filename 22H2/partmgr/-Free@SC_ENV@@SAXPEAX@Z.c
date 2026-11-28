/*
 * XREFs of ?Free@SC_ENV@@SAXPEAX@Z @ 0x1C000DC70
 * Callers:
 *     PmReadPartitionTable @ 0x1C0020AD4 (PmReadPartitionTable.c)
 * Callees:
 *     <none>
 */

void __fastcall SC_ENV::Free(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
