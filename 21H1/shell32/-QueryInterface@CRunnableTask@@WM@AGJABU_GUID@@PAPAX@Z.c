/*
 * XREFs of ?QueryInterface@CRunnableTask@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699A9EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRunnableTask::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRunnableTask::QueryInterface((CRunnableTask *)(a1 - 12), a2, a3);
}
