/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699A8540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExecuteCommandBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExecuteCommandBase::QueryInterface((CExecuteCommandBase *)(a1 - 16), a2, a3);
}
