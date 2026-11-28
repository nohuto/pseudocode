/*
 * XREFs of ?QueryInterface@CPlayMusicCommand@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B090
 * Callers:
 *     ?QueryInterface@CPlayMusicCommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA750 (-QueryInterface@CPlayMusicCommand@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPlayMusicCommand@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AA760 (-QueryInterface@CPlayMusicCommand@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPlayMusicCommand@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AA770 (-QueryInterface@CPlayMusicCommand@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CPlayMusicCommand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA780 (-QueryInterface@CPlayMusicCommand@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPlayMusicCommand::QueryInterface(CPlayMusicCommand *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CPlayMusicCommand::QueryInterface'::`2'::qit, riid, ppv);
}
