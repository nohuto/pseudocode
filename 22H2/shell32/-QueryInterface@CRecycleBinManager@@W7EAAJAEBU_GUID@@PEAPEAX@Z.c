/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinManager::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinManager::QueryInterface((CRecycleBinManager *)(a1 - 8), a2, a3);
}
