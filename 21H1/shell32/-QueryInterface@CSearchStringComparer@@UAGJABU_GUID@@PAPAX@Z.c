/*
 * XREFs of ?QueryInterface@CSearchStringComparer@@UAGJABU_GUID@@PAPAX@Z @ 0x69CABDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSearchStringComparer::QueryInterface(CSearchStringComparer *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E780, riid, ppv);
}
