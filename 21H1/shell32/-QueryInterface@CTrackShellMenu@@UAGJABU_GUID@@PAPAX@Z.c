/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD33C0
 * Callers:
 *     ?QueryInterface@CTrackShellMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4DB0 (-QueryInterface@CTrackShellMenu@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4DC0 (-QueryInterface@CTrackShellMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CTrackShellMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4DD0 (-QueryInterface@CTrackShellMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTrackShellMenu::QueryInterface(CTrackShellMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E9D0, riid, ppv);
}
