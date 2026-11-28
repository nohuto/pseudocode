/*
 * XREFs of ?QueryService@CToolBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x69C6CEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CToolBand::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  return IUnknown_QueryService(*(this - 5), guidService, riid, ppvOut);
}
