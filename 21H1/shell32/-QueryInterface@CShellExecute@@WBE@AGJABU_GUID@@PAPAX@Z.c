/*
 * XREFs of ?QueryInterface@CShellExecute@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699A8ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellExecute::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellExecute::QueryInterface((CShellExecute *)(a1 - 20), a2, a3);
}
