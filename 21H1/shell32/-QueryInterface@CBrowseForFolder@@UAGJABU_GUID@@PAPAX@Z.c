/*
 * XREFs of ?QueryInterface@CBrowseForFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x69ABC2C0
 * Callers:
 *     ?QueryInterface@CBrowseForFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB7C0 (-QueryInterface@CBrowseForFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBrowseForFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB7D0 (-QueryInterface@CBrowseForFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBrowseForFolder::QueryInterface(CBrowseForFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CBrowseForFolder::QueryInterface'::`2'::qit, riid, ppv);
}
