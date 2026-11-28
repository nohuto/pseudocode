/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69A2AD50
 * Callers:
 *     ?QueryInterface@CBurnEventHandler@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8B50 (-QueryInterface@CBurnEventHandler@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBurnEventHandler::QueryInterface(CBurnEventHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69826570, riid, ppv);
}
