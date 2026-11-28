/*
 * XREFs of ?QueryInterface@CCommandFolderEnum@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AFF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandFolderEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandFolderEnum::QueryInterface((CCommandFolderEnum *)(a1 - 12), a2, a3);
}
