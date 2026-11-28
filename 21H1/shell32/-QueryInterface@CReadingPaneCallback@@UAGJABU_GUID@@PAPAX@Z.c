/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x698F8600
 * Callers:
 *     ?QueryInterface@CReadingPaneCallback@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1800 (-QueryInterface@CReadingPaneCallback@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CReadingPaneCallback::QueryInterface(CReadingPaneCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AA08, riid, ppv);
}
