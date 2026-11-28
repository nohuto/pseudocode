/*
 * XREFs of ?QueryService@CBandProxy@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B2F790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBandProxy::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  return IUnknown_QueryService(*(this - 1), guidService, riid, ppvOut);
}
