/*
 * XREFs of ?GetFolderType@CResultsFolder@@UAGJPAU_GUID@@@Z @ 0x69972880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolder::GetFolderType(CResultsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = FOLDERTYPEID_GenericSearchResults;
  return result;
}
