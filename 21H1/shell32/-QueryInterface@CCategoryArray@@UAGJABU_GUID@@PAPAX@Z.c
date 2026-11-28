/*
 * XREFs of ?QueryInterface@CCategoryArray@@UAGJABU_GUID@@PAPAX@Z @ 0x69A83640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategoryArray::QueryInterface(CCategoryArray *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCategoryArray::QueryInterface'::`2'::qit, riid, ppv);
}
