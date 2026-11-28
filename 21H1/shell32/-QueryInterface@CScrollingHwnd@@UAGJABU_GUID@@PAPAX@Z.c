/*
 * XREFs of ?QueryInterface@CScrollingHwnd@@UAGJABU_GUID@@PAPAX@Z @ 0x69A8F0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CScrollingHwnd::QueryInterface(CScrollingHwnd *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CScrollingHwnd::QueryInterface'::`2'::qit, riid, ppv);
}
