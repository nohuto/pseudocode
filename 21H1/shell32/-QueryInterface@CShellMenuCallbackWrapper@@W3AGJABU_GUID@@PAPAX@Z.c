/*
 * XREFs of ?QueryInterface@CShellMenuCallbackWrapper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellMenuCallbackWrapper::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellMenuCallbackWrapper::QueryInterface((CShellMenuCallbackWrapper *)(a1 - 4), a2, a3);
}
