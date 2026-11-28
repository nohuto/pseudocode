/*
 * XREFs of ?EnumObjects@CPinnedList@@W3AGJPAPAUIEnumFullIDList@@@Z @ 0x699AD460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::EnumObjects(int a1, struct IEnumFullIDList **a2)
{
  return CPinnedList::EnumObjects((CPinnedList *)(a1 - 4), a2);
}
