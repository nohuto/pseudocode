/*
 * XREFs of ?GetChangeCount@CPinnedList@@W3AGJPAK@Z @ 0x699AD480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::GetChangeCount(int a1, unsigned int *a2)
{
  return CPinnedList::GetChangeCount((CPinnedList *)(a1 - 4), a2);
}
