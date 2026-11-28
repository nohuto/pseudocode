/*
 * XREFs of ?QueryInterface@CPFDropTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x69B11B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPFDropTarget::QueryInterface(CPFDropTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CAutoPlayVerb::QueryInterface'::`2'::qit, riid, ppv);
}
