/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WM@AGJK@Z @ 0x10161BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(int a1, unsigned int a2)
{
  return ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 12),
           a2);
}
