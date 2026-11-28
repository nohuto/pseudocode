/*
 * XREFs of ?QueryInterface@CSafeServiceSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6995FDD0
 * Callers:
 *     ?GetSite@CObjectWithSite@@UAGJABU_GUID@@PAPAX@Z @ 0x6995FD80 (-GetSite@CObjectWithSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA090 (-QueryInterface@CSafeServiceSite@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSafeServiceSite@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA0A0 (-QueryInterface@CSafeServiceSite@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSafeServiceSite::QueryInterface(CSafeServiceSite *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980B10C, riid, ppv);
}
