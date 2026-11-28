/*
 * XREFs of ?QueryInterface@CMultipleValues@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMultipleValues::QueryInterface(CMultipleValues *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CMultipleValues::QueryInterface'::`2'::qit, riid, ppv);
}
