/*
 * XREFs of ?QueryInterface@CUICommandObject@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B170
 * Callers:
 *     ?QueryInterface@CUICommandObject@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA7F0 (-QueryInterface@CUICommandObject@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CUICommandObject@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA800 (-QueryInterface@CUICommandObject@@WM@AGJABU_GUID@@PAPAX@Z.c)
 *     _CCscSyncCommand_CreateInstance@12 @ 0x69A9FF50 (_CCscSyncCommand_CreateInstance@12.c)
 *     _CSearchEverywhereCommand_CreateInstance@12 @ 0x69AA0460 (_CSearchEverywhereCommand_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CUICommandObject::QueryInterface(CUICommandObject *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698271A4, riid, ppv);
}
