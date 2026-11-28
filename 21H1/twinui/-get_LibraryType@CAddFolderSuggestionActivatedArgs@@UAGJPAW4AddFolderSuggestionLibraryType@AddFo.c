/*
 * XREFs of ?get_LibraryType@CAddFolderSuggestionActivatedArgs@@UAGJPAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x100D29E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAddFolderSuggestionActivatedArgs::get_LibraryType(
        CAddFolderSuggestionActivatedArgs *this,
        enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 41);
  return 0;
}
