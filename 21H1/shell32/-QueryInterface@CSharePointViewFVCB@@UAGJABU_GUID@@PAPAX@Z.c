/*
 * XREFs of ?QueryInterface@CSharePointViewFVCB@@UAGJABU_GUID@@PAPAX@Z @ 0x698F2280
 * Callers:
 *     ?QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929EF0 (-QueryObject@CDefView@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryInterface@CBaseShellFolderViewCB@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC150 (-QueryInterface@CBaseShellFolderViewCB@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC160 (-QueryInterface@CSharePointViewFVCB@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AC170 (-QueryInterface@CSharePointViewFVCB@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCDBurnFolderViewCB@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC180 (-QueryInterface@CCDBurnFolderViewCB@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSharePointViewFVCB::QueryInterface(CSharePointViewFVCB *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
}
