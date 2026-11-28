/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinState@@UAGJABU_GUID@@PAPAX@Z @ 0x69AF3DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEmptyRecycleBinState::QueryInterface(CEmptyRecycleBinState *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CEmptyRecycleBinState::QueryInterface'::`2'::qit, riid, ppv);
}
