/*
 * XREFs of ?QueryInterface@CFSItemResources@@UAGJABU_GUID@@PAPAX@Z @ 0x69C14FA0
 * Callers:
 *     ?QueryInterface@CFSItemResources@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2120 (-QueryInterface@CFSItemResources@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFSItemResources@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2130 (-QueryInterface@CFSItemResources@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSItemResources::QueryInterface(CFSItemResources *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFSItemResources::QueryInterface'::`2'::qit, riid, ppv);
}
