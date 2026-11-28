/*
 * XREFs of ?QueryInterface@CComposeCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC8BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CComposeCallback::QueryInterface(CComposeCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D340, riid, ppv);
}
