/*
 * XREFs of ?QueryInterface@CAssocList@@UAGJABU_GUID@@PAPAX@Z @ 0x698F2C90
 * Callers:
 *     ?QueryInterface@CAssocList@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9E40 (-QueryInterface@CAssocList@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocList::QueryInterface(CAssocList *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAssocList::QueryInterface'::`2'::qit, riid, ppv);
}
