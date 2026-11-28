/*
 * XREFs of ?QueryInterface@CRunnableTask@@W3AGJABU_GUID@@PAPAX@Z @ 0x10155420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 4), a2, a3);
}
