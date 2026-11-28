/*
 * XREFs of ?QueryInterface@CDViewEvents@@UAGJABU_GUID@@PAPAX@Z @ 0x69C81990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDViewEvents::QueryInterface(CDViewEvents *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982A7B0, riid, ppv);
}
