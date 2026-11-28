/*
 * XREFs of ?QueryInterface@CAutoPlayVerb@@UAGJABU_GUID@@PAPAX@Z @ 0x69ACC790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoPlayVerb::QueryInterface(CAutoPlayVerb *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAutoPlayVerb::QueryInterface'::`2'::qit, riid, ppv);
}
