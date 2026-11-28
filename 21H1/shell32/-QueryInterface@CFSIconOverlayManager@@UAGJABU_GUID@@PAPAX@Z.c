/*
 * XREFs of ?QueryInterface@CFSIconOverlayManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69ADD800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSIconOverlayManager::QueryInterface(CFSIconOverlayManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D400, riid, ppv);
}
