/*
 * XREFs of ?QueryInterface@CAggregateMultipleValues@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAggregateMultipleValues::QueryInterface(CAggregateMultipleValues *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAggregateMultipleValues::QueryInterface'::`2'::qit, riid, ppv);
}
