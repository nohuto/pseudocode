/*
 * XREFs of ?QueryInterface@CWaitForWindow@@UAGJABU_GUID@@PAPAX@Z @ 0x69A736E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CWaitForWindow::QueryInterface(CWaitForWindow *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CWaitForWindow::QueryInterface'::`2'::qit, riid, ppv);
}
