/*
 * XREFs of ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9AFF0
 * Callers:
 *     ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA670 (-QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AA680 (-QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA690 (-QueryInterface@CCscUiCmdObj_WorkOfflineOnline@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCscUiCmdObj_WorkOfflineOnline::QueryInterface(
        CCscUiCmdObj_WorkOfflineOnline *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CCscUiCmdObj_WorkOfflineOnline::QueryInterface'::`2'::qit, riid, ppv);
}
