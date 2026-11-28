/*
 * XREFs of ?QueryInterface@CAutoplayDeviceHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69B50860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoplayDeviceHandler::QueryInterface(CAutoplayDeviceHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D960, riid, ppv);
}
