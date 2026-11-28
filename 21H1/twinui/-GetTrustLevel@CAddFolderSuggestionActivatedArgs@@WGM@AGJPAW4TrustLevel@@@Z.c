/*
 * XREFs of ?GetTrustLevel@CAddFolderSuggestionActivatedArgs@@WGM@AGJPAW4TrustLevel@@@Z @ 0x10162250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::GetTrustLevel(int a1, int *a2)
{
  return ShellDragUIOverride::GetContentVisibility((ShellDragUIOverride *)(a1 - 108), a2);
}
