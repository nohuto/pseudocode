/*
 * XREFs of ?QueryInterface@CPublishedItemEnumerator@@UAGJABU_GUID@@PAPAX@Z @ 0x69B4A750
 * Callers:
 *     ?QueryInterface@CPublishedItemEnumerator@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADC40 (-QueryInterface@CPublishedItemEnumerator@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPublishedItemEnumerator::QueryInterface(CPublishedItemEnumerator *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPublishedItemEnumerator::QueryInterface'::`2'::qit, riid, ppv);
}
