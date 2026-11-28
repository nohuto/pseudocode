/*
 * XREFs of ?QueryInterface@CBandProxy@@UAGJABU_GUID@@PAPAX@Z @ 0x698F8C70
 * Callers:
 *     ?QueryInterface@CBandProxy@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD700 (-QueryInterface@CBandProxy@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBandProxy@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD710 (-QueryInterface@CBandProxy@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBandProxy::QueryInterface(CBandProxy *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AA60, riid, ppv);
}
