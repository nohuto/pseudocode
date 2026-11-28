/*
 * XREFs of ?QueryService@CTrackShellMenu@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CD33E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTrackShellMenu::QueryService(IUnknown **this, GUID *guidService, IID *riid, void **ppvOut)
{
  return IUnknown_QueryService(this[2], guidService, riid, ppvOut);
}
