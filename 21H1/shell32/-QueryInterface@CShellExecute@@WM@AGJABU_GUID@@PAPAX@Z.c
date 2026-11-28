/*
 * XREFs of ?QueryInterface@CShellExecute@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A8F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExecute::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 12), a2, a3);
}
