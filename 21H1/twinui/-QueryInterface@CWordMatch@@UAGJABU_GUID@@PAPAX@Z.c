/*
 * XREFs of ?QueryInterface@CWordMatch@@UAGJABU_GUID@@PAPAX@Z @ 0x1030E8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CWordMatch::QueryInterface(CWordMatch *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CWordMatch::QueryInterface'::`2'::qit, riid, ppv);
}
