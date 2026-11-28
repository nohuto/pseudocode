/*
 * XREFs of ?QueryInterface@CIncludeInLibraryContextMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9A480
 * Callers:
 *     ?QueryInterface@CIncludeInLibraryContextMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3CD0 (-QueryInterface@CIncludeInLibraryContextMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIncludeInLibraryContextMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3CE0 (-QueryInterface@CIncludeInLibraryContextMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIncludeInLibraryContextMenu::QueryInterface(
        CIncludeInLibraryContextMenu *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &`CIncludeInLibraryContextMenu::QueryInterface'::`2'::qit, riid, ppv);
}
