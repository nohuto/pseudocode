/*
 * XREFs of ?QueryInterface@CConnectionPointEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBC5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CConnectionPointEnum::QueryInterface(CConnectionPointEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982AF28, riid, ppv);
}
