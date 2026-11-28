/*
 * XREFs of ?QueryInterface@CAssocListBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC0CD0
 * Callers:
 *     ?QueryInterface@CAssocListBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB850 (-QueryInterface@CAssocListBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocListBase::QueryInterface(CAssocListBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAssocListBase::QueryInterface'::`2'::qit, riid, ppv);
}
