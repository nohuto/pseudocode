/*
 * XREFs of ?QueryInterface@CScopeTreeRootFilter@@UAGJABU_GUID@@PAPAX@Z @ 0x69A56050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CScopeTreeRootFilter::QueryInterface(CScopeTreeRootFilter *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CBF4, riid, ppv);
}
