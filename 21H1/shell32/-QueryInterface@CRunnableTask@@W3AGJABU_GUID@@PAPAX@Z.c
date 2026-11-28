/*
 * XREFs of ?QueryInterface@CRunnableTask@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 4), a2, a3);
}
