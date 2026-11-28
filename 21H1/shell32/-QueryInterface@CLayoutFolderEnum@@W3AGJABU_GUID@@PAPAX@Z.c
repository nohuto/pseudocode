/*
 * XREFs of ?QueryInterface@CLayoutFolderEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ACFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLayoutFolderEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAppSuggestedLocationsFolderEnum::QueryInterface((CAppSuggestedLocationsFolderEnum *)(a1 - 4), a2, a3);
}
