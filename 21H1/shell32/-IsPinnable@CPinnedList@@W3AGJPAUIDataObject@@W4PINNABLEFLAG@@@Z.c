/*
 * XREFs of ?IsPinnable@CPinnedList@@W3AGJPAUIDataObject@@W4PINNABLEFLAG@@@Z @ 0x699AD4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::IsPinnable(int a1, unsigned int a2, int a3)
{
  return CPinnedList::IsPinnable((void *)(a1 - 4), a2, a3);
}
