/*
 * XREFs of ?GetClassID@CResultsFolder@@W7AGJPAU_GUID@@@Z @ 0x699AF7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::GetClassID(int a1, struct _GUID *a2)
{
  return CResultsFolder::GetClassID((CResultsFolder *)(a1 - 8), a2);
}
