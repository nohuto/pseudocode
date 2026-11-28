/*
 * XREFs of ?QueryService@CFolderMenu@@UAGJABU_GUID@@0PAPAX@Z @ 0x69BB53C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderMenu::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  return IUnknown_QueryService(*(this - 3), guidService, riid, ppvOut);
}
