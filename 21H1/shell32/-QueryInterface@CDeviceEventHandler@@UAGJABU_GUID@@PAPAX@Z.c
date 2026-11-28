/*
 * XREFs of ?QueryInterface@CDeviceEventHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69ACC7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDeviceEventHandler::QueryInterface(CDeviceEventHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D360, riid, ppv);
}
