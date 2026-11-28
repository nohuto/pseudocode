/*
 * XREFs of ArbFreeOrderingList @ 0x1C006CD04
 * Callers:
 *     PciDestroyArbiters @ 0x1C005C584 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005C998 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C0065360 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C006CC54 (ArbDeleteArbiterInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
