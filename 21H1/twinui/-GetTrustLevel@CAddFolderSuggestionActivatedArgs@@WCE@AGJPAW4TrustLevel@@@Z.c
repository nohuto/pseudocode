/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WCE@AGJPAW4TrustLevel@@@Z @ 0x10162230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 36), a2);
}
