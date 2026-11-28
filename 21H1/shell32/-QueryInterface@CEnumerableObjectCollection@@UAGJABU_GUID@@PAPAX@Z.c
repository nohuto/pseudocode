/*
 * XREFs of ?QueryInterface@CEnumerableObjectCollection@@UAGJABU_GUID@@PAPAX@Z @ 0x699647B0
 * Callers:
 *     ?QueryInterface@CEnumerableObjectCollection@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A8680 (-QueryInterface@CEnumerableObjectCollection@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8690 (-QueryInterface@CEnumerableObjectCollection@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumerableObjectCollection::QueryInterface(CEnumerableObjectCollection *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEnumerableObjectCollection::QueryInterface'::`2'::qit, riid, ppv);
}
