/*
 * XREFs of ?QueryInterface@CRunnableTask@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A9E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 8), a2, a3);
}
