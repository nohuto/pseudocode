/*
 * XREFs of ?QueryInterface@CShellFolderSet@@UAGJABU_GUID@@PAPAX@Z @ 0x698E7520
 * Callers:
 *     ?QueryInterface@CShellFolderSet@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD870 (-QueryInterface@CShellFolderSet@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellFolderSet@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD880 (-QueryInterface@CShellFolderSet@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellFolderSet::QueryInterface(CShellFolderSet *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69807608, riid, ppv);
}
