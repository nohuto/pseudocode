/*
 * XREFs of ?QueryService@CachedFileUpdateActivator@@UAGJABU_GUID@@0PAPAX@Z @ 0x1033D440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CachedFileUpdateActivator::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  return IUnknown_QueryService(*(this - 2), guidService, riid, ppvOut);
}
