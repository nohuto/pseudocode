/*
 * XREFs of ?QueryInterface@CAssocArray@@UAGJABU_GUID@@PAPAX@Z @ 0x69C1BC20
 * Callers:
 *     ?QueryInterface@CAssocArray@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2260 (-QueryInterface@CAssocArray@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CAssocArray@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2270 (-QueryInterface@CAssocArray@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAssocArray::QueryInterface(CAssocArray *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAssocArray::QueryInterface'::`2'::qit, riid, ppv);
}
