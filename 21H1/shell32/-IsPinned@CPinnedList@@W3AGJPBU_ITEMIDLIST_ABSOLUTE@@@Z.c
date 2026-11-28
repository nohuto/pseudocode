/*
 * XREFs of ?IsPinned@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AD4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::IsPinned(int a1, const ITEMIDLIST *a2)
{
  return CPinnedList::IsPinned((CPinnedList *)(a1 - 4), a2);
}
