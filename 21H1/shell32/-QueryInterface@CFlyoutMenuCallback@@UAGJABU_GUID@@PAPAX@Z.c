/*
 * XREFs of ?QueryInterface@CFlyoutMenuCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE35C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFlyoutMenuCallback::QueryInterface(CFlyoutMenuCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982CD28, riid, ppv);
}
