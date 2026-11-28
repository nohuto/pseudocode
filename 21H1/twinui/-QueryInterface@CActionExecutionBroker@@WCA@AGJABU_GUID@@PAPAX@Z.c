/*
 * XREFs of ?QueryInterface@CActionExecutionBroker@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x101546C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CActionExecutionBroker::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CActionExecutionBroker::QueryInterface((CActionExecutionBroker *)(a1 - 32), a2, a3);
}
