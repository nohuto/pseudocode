/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinManager::QueryInterface(int a1, IID *a2, void **a3)
{
  return CRecycleBinManager::QueryInterface((CRecycleBinManager *)(a1 - 4), a2, a3);
}
