/*
 * XREFs of ?QueryInterface@CAutoplayDeviceEventHandlerInfo@@UAGJABU_GUID@@PAPAX@Z @ 0x69B50840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoplayDeviceEventHandlerInfo::QueryInterface(
        CAutoplayDeviceEventHandlerInfo *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6981D930, riid, ppv);
}
