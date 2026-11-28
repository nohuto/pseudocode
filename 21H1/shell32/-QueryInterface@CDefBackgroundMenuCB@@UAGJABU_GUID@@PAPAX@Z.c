/*
 * XREFs of ?QueryInterface@CDefBackgroundMenuCB@@UAGJABU_GUID@@PAPAX@Z @ 0x69A76C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefBackgroundMenuCB::QueryInterface(CDefBackgroundMenuCB *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CContextMenuCBImpl::QueryInterface'::`2'::qit, riid, ppv);
}
