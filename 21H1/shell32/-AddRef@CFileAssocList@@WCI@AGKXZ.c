/*
 * XREFs of ?AddRef@CFileAssocList@@WCI@AGKXZ @ 0x699AB800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFileAssocList::AddRef(int a1)
{
  return CAppSuggestedLocationsFolderEnum::AddRef((CAppSuggestedLocationsFolderEnum *)(a1 - 40));
}
