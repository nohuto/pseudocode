/*
 * XREFs of ?QueryInterface@CWaitCursorManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69932780
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A280 (-QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CWaitCursorManager::QueryInterface(CWaitCursorManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CWaitCursorManager::QueryInterface'::`2'::qit, riid, ppv);
}
