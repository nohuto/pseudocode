/*
 * XREFs of ?QueryInterface@CInfoBarManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69BC4FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CInfoBarManager::QueryInterface(CInfoBarManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CInfoBarManager::QueryInterface'::`2'::qit, riid, ppv);
}
