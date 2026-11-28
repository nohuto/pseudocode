/*
 * XREFs of ?QueryInterface@CShellDispatch@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellDispatch::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellDispatch::QueryInterface((CShellDispatch *)(a1 - 12), a2, a3);
}
