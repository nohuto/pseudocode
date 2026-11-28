/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@UAGJABU_GUID@@PAPAX@Z @ 0x698C2010
 * Callers:
 *     ?QueryInterface@CACLIShellFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADE10 (-QueryInterface@CACLIShellFolder@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADE20 (-QueryInterface@CACLIShellFolder@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699ADE30 (-QueryInterface@CACLIShellFolder@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699ADE40 (-QueryInterface@CACLIShellFolder@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699ADE50 (-QueryInterface@CACLIShellFolder@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ADE60 (-QueryInterface@CACLIShellFolder@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLIShellFolder::QueryInterface(CACLIShellFolder *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69801D90, riid, ppv);
}
