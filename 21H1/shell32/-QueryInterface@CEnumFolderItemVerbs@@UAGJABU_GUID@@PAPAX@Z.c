/*
 * XREFs of ?QueryInterface@CEnumFolderItemVerbs@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC7F40
 * Callers:
 *     ?QueryInterface@CEnumFolderItemVerbs@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4320 (-QueryInterface@CEnumFolderItemVerbs@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumFolderItemVerbs::QueryInterface(CEnumFolderItemVerbs *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E850, riid, ppv);
}
