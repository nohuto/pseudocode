/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180061EC0
 * Callers:
 *     ?QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157DB0 (-QueryInterface@CRecycleBinManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinManager::QueryInterface(CRecycleBinManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF500, a2, a3);
}
