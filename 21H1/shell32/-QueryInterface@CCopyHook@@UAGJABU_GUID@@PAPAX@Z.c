/*
 * XREFs of ?QueryInterface@CCopyHook@@UAGJABU_GUID@@PAPAX@Z @ 0x69A79230
 * Callers:
 *     ?QueryInterface@CCopyHook@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA200 (-QueryInterface@CCopyHook@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCopyHook::QueryInterface(CCopyHook *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCopyHook::QueryInterface'::`2'::qit, riid, ppv);
}
