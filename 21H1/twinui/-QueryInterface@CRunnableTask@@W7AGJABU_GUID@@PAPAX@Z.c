/*
 * XREFs of ?QueryInterface@CRunnableTask@@W7AGJABU_GUID@@PAPAX@Z @ 0x10155430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 8), a2, a3);
}
