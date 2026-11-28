/*
 * XREFs of ?QueryInterface@CShellCmdFileIcon@@UAGJABU_GUID@@PAPAX@Z @ 0x69B60740
 * Callers:
 *     ?QueryInterface@CShellCmdFileIcon@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE480 (-QueryInterface@CShellCmdFileIcon@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShellCmdFileIcon@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE490 (-QueryInterface@CShellCmdFileIcon@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellCmdFileIcon::QueryInterface(CShellCmdFileIcon *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DA08, riid, ppv);
}
