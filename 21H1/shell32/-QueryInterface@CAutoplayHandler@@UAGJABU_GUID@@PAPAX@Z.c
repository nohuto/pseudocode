/*
 * XREFs of ?QueryInterface@CAutoplayHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69B50880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoplayHandler::QueryInterface(CAutoplayHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D988, riid, ppv);
}
