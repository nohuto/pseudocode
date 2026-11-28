/*
 * XREFs of ?QueryInterface@CCDBurnFolderViewCB@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCDBurnFolderViewCB::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSharePointViewFVCB::QueryInterface((CSharePointViewFVCB *)(a1 - 12), a2, a3);
}
