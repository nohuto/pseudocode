/*
 * XREFs of ?QueryInterface@CShellExecute@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExecute::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 16), a2, a3);
}
