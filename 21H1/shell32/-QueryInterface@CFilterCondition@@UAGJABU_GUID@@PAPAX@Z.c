/*
 * XREFs of ?QueryInterface@CFilterCondition@@UAGJABU_GUID@@PAPAX@Z @ 0x69A21330
 * Callers:
 *     ?QueryInterface@CFilterCondition@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A86A0 (-QueryInterface@CFilterCondition@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFilterCondition::QueryInterface(CFilterCondition *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
}
