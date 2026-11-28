/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@UAGJABU_GUID@@PAPAX@Z @ 0x6991AA50
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2BD0 (-QueryInterface@CRecycleBinBase@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B2BE0 (-QueryInterface@CRecycleBinBase@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRecycleBinBase::QueryInterface(CRecycleBinBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69803C78, riid, ppv);
}
