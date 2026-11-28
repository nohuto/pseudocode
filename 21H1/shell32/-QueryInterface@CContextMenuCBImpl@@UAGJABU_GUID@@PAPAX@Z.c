/*
 * XREFs of ?QueryInterface@CContextMenuCBImpl@@UAGJABU_GUID@@PAPAX@Z @ 0x69A76C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContextMenuCBImpl::QueryInterface(CContextMenuCBImpl *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CContextMenuCBImpl::QueryInterface'::`2'::qit, riid, ppv);
}
