/*
 * XREFs of ?QueryInterface@CCommandFolderEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x698F9010
 * Callers:
 *     ?QueryInterface@CCommandFolderEnum@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AFF10 (-QueryInterface@CCommandFolderEnum@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandFolderEnum::QueryInterface(CCommandFolderEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCommandFolderEnum::QueryInterface'::`2'::qit, riid, ppv);
}
