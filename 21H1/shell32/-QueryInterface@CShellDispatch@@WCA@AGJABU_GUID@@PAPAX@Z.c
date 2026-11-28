/*
 * XREFs of ?QueryInterface@CShellDispatch@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B44F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellDispatch::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellDispatch::QueryInterface((CShellDispatch *)(a1 - 32), a2, a3);
}
