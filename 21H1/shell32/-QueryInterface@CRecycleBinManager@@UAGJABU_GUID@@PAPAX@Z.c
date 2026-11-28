/*
 * XREFs of ?QueryInterface@CRecycleBinManager@@UAGJABU_GUID@@PAPAX@Z @ 0x699230D0
 * Callers:
 *     ?QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z @ 0x6992307D (-QueryCachedObject@CCachedSTAObject@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRecycleBinManager@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AED10 (-QueryInterface@CRecycleBinManager@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinManager::QueryInterface(CRecycleBinManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69803CA0, riid, ppv);
}
