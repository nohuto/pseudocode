/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69A2AD90
 * Callers:
 *     ?QueryInterface@CEraseEventHandler@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8C60 (-QueryInterface@CEraseEventHandler@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEraseEventHandler::QueryInterface(CEraseEventHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69826558, riid, ppv);
}
