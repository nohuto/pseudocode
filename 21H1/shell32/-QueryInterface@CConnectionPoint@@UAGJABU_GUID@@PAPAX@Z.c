/*
 * XREFs of ?QueryInterface@CConnectionPoint@@UAGJABU_GUID@@PAPAX@Z @ 0x69CBC5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CConnectionPoint::QueryInterface(CConnectionPoint *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698026AC, riid, ppv);
}
