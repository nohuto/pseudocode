/*
 * XREFs of ?QueryInterface@CRecycleBinEnumMgr@@UAGJABU_GUID@@PAPAX@Z @ 0x69B98BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinEnumMgr::QueryInterface(CRecycleBinEnumMgr *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DC50, riid, ppv);
}
