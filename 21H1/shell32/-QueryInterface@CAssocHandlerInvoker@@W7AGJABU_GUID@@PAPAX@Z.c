/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AB730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocHandlerInvoker::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAssocHandlerInvoker::QueryInterface((CAssocHandlerInvoker *)(a1 - 8), a2, a3);
}
