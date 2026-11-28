/*
 * XREFs of ?QueryInterface@CTravelLog@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AE9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTravelLog::QueryInterface(int a1, IID *a2, void **a3)
{
  return CTravelLog::QueryInterface((CTravelLog *)(a1 - 4), a2, a3);
}
