/*
 * XREFs of ?GetIids@CAddFolderSuggestionActivatedArgs@@WCA@AGJPAKPAPAU_GUID@@@Z @ 0x10162090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CAddFolderSuggestionActivatedArgs::GetIids((CAddFolderSuggestionActivatedArgs *)(a1 - 32), a2, a3);
}
