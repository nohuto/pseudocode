/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WHA@AGJPAW4TrustLevel@@@Z @ 0x10162260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 112), a2);
}
