/*
 * XREFs of ?QueryInterface@CCommandModuleSite@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandModuleSite::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCommandModuleSite::QueryInterface((CCommandModuleSite *)(a1 - 8), a2, a3);
}
