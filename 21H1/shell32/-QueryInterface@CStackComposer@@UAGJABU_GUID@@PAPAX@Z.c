/*
 * XREFs of ?QueryInterface@CStackComposer@@UAGJABU_GUID@@PAPAX@Z @ 0x69CB0C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CStackComposer::QueryInterface(CStackComposer *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CStackComposer::QueryInterface'::`2'::qit, riid, ppv);
}
