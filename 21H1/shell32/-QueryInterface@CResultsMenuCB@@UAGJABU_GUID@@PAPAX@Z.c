/*
 * XREFs of ?QueryInterface@CResultsMenuCB@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB3A10
 * Callers:
 *     ?QueryInterface@CResultsMenuCB@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF850 (-QueryInterface@CResultsMenuCB@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CResultsMenuCB::QueryInterface(CResultsMenuCB *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CResultsMenuCB::QueryInterface'::`2'::qit, riid, ppv);
}
