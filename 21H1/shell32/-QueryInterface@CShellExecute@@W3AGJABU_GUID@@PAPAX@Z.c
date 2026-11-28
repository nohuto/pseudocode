/*
 * XREFs of ?QueryInterface@CShellExecute@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExecute::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 4), a2, a3);
}
