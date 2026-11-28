/*
 * XREFs of ?QueryInterface@CBaseTreeWalkerCB@@UAGJABU_GUID@@PAPAX@Z @ 0x69C3F2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBaseTreeWalkerCB::QueryInterface(CBaseTreeWalkerCB *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CBaseTreeWalkerCB::QueryInterface'::`2'::qit, riid, ppv);
}
