/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WGI@AGJPAW4TrustLevel@@@Z @ 0x10162240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 104), a2);
}
