/*
 * XREFs of ?QueryInterface@CBaseShellFolderViewCB@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBaseShellFolderViewCB::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSharePointViewFVCB::QueryInterface((CSharePointViewFVCB *)(a1 - 4), a2, a3);
}
