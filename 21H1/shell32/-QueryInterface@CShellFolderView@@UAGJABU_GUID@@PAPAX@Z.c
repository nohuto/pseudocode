/*
 * XREFs of ?QueryInterface@CShellFolderView@@UAGJABU_GUID@@PAPAX@Z @ 0x69966CC0
 * Callers:
 *     ?Advise@CConnectionPoint@@UAGJPAUIUnknown@@PAK@Z @ 0x698D5BE0 (-Advise@CConnectionPoint@@UAGJPAUIUnknown@@PAK@Z.c)
 *     ?Unadvise@CConnectionPoint@@UAGJK@Z @ 0x698D5D50 (-Unadvise@CConnectionPoint@@UAGJK@Z.c)
 *     ?GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z @ 0x69928150 (-GetItemObject@CDefView@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4230 (-QueryInterface@CShellFolderView@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4240 (-QueryInterface@CShellFolderView@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4250 (-QueryInterface@CShellFolderView@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B4260 (-QueryInterface@CShellFolderView@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B4270 (-QueryInterface@CShellFolderView@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderView@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4280 (-QueryInterface@CShellFolderView@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellFolderView::QueryInterface(CShellFolderView *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B588, riid, ppv);
}
