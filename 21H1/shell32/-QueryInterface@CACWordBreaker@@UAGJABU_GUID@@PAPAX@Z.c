/*
 * XREFs of ?QueryInterface@CACWordBreaker@@UAGJABU_GUID@@PAPAX@Z @ 0x69C554A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACWordBreaker::QueryInterface(CACWordBreaker *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CWordMatch::QueryInterface'::`2'::qit, riid, ppv);
}
