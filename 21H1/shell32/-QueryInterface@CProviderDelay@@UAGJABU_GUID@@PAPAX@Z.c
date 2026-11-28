/*
 * XREFs of ?QueryInterface@CProviderDelay@@UAGJABU_GUID@@PAPAX@Z @ 0x69BF2370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProviderDelay::QueryInterface(CProviderDelay *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CProviderDelay::QueryInterface'::`2'::qit, riid, ppv);
}
