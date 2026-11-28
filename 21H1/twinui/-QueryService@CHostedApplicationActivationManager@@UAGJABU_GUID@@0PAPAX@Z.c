/*
 * XREFs of ?QueryService@CHostedApplicationActivationManager@@UAGJABU_GUID@@0PAPAX@Z @ 0x101B5C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHostedApplicationActivationManager::QueryService(
        IUnknown **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  return IUnknown_QueryService(*(this - 5), guidService, riid, ppvOut);
}
