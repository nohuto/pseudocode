/*
 * XREFs of TxfSortedArrayDeallocate @ 0x1C016FC18
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C016DE48 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSortedArrayDeallocate(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_OWORD *)a1 = 0LL;
}
