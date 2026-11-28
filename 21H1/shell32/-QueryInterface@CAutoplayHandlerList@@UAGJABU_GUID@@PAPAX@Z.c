/*
 * XREFs of ?QueryInterface@CAutoplayHandlerList@@UAGJABU_GUID@@PAPAX@Z @ 0x69B508A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoplayHandlerList::QueryInterface(CAutoplayHandlerList *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D950, riid, ppv);
}
