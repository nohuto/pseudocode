/*
 * XREFs of ?QueryService@ComponentUIHostedActivationManager@@UAGJABU_GUID@@0PAPAX@Z @ 0x103156C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall ComponentUIHostedActivationManager::QueryService(
        IUnknown **this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  return IUnknown_QueryService(*(this - 4), guidService, riid, ppvOut);
}
