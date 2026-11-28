/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W3AGJXZ @ 0x699AD6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID __userpurge CPinnedList::UpdateForRemovedItemsAsNecessary@<eax>(CPinnedList *a1@<ecx>, int a2@<edi>, int a3)
{
  return CPinnedList::UpdateForRemovedItemsAsNecessary(a1, a2, (CPinnedList *)(a3 - 4));
}
