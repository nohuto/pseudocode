/*
 * XREFs of ?QueryInterface@CRunnableTask@@WM@AGJABU_GUID@@PAPAX@Z @ 0x10155450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 12), a2, a3);
}
