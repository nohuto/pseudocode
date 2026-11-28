/*
 * XREFs of ?get_CompleteAction@CAddFolderSuggestionActivatedArgs@@UAGJPAW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x100D2500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::get_CompleteAction(
        CAddFolderSuggestionActivatedArgs *this,
        enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionCompleteType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 43);
  return 0;
}
