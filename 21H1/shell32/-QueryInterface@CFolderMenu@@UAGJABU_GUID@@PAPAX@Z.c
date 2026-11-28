/*
 * XREFs of ?QueryInterface@CFolderMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB53A0
 * Callers:
 *     ?QueryInterface@CFolderMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF960 (-QueryInterface@CFolderMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AF970 (-QueryInterface@CFolderMenu@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AF980 (-QueryInterface@CFolderMenu@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AF990 (-QueryInterface@CFolderMenu@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF9A0 (-QueryInterface@CFolderMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderMenu::QueryInterface(CFolderMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DDD0, riid, ppv);
}
