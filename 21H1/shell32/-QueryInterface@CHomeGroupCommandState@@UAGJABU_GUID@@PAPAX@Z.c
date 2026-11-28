/*
 * XREFs of ?QueryInterface@CHomeGroupCommandState@@UAGJABU_GUID@@PAPAX@Z @ 0x698ECBF0
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA650 (-QueryInterface@CPlayCommandState@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommonCommandState@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA660 (-QueryInterface@CCommonCommandState@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHomeGroupCommandState::QueryInterface(CHomeGroupCommandState *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CSyncCommandState::QueryInterface'::`2'::qit, riid, ppv);
}
