/*
 * XREFs of ?QueryInterface@CTravelLog@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTravelLog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTravelLog::QueryInterface((CTravelLog *)(a1 - 8), a2, a3);
}
