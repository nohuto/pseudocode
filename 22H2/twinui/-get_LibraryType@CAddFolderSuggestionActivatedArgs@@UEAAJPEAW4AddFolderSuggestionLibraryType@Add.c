/*
 * XREFs of ?get_LibraryType@CAddFolderSuggestionActivatedArgs@@UEAAJPEAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x1800A1EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::get_LibraryType(
        CAddFolderSuggestionActivatedArgs *this,
        enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 60);
  return 0LL;
}
