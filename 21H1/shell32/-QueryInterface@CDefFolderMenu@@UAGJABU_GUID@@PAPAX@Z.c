/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69968070
 * Callers:
 *     ?QueryInterface@CDefFolderMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9FE0 (-QueryInterface@CDefFolderMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A9FF0 (-QueryInterface@CDefFolderMenu@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699AA000 (-QueryInterface@CDefFolderMenu@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AA010 (-QueryInterface@CDefFolderMenu@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AA020 (-QueryInterface@CDefFolderMenu@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AA030 (-QueryInterface@CDefFolderMenu@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AA040 (-QueryInterface@CDefFolderMenu@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AA050 (-QueryInterface@CDefFolderMenu@@WCI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699AA060 (-QueryInterface@CDefFolderMenu@@WCM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WDA@AGJABU_GUID@@PAPAX@Z @ 0x699AA070 (-QueryInterface@CDefFolderMenu@@WDA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDefFolderMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA080 (-QueryInterface@CDefFolderMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefFolderMenu::QueryInterface(CDefFolderMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppv);
}
