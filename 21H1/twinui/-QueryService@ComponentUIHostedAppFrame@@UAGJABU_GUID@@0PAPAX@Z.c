/*
 * XREFs of ?QueryService@ComponentUIHostedAppFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x10321370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ComponentUIHostedAppFrame::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  return IUnknown_QueryService(*(this - 3), guidService, riid, ppvOut);
}
