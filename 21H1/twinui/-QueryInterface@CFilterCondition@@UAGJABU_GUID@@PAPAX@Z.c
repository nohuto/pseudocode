/*
 * XREFs of ?QueryInterface@CFilterCondition@@UAGJABU_GUID@@PAPAX@Z @ 0x10325660
 * Callers:
 *     ?QueryInterface@CFilterCondition@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015FD30 (-QueryInterface@CFilterCondition@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFilterCondition::QueryInterface(CFilterCondition *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
}
