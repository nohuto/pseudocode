/*
 * XREFs of ?QueryInterface@CChangeRecordArray@@UAGJABU_GUID@@PAPAX@Z @ 0x69C29800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CChangeRecordArray::QueryInterface(CChangeRecordArray *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CChangeRecordArray::QueryInterface'::`2'::qit, riid, ppv);
}
