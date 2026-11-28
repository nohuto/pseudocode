/*
 * XREFs of ?QueryInterface@CRunnableTask@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10155440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 16), a2, a3);
}
