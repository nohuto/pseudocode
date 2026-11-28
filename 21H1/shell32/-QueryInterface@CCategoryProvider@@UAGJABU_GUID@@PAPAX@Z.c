/*
 * XREFs of ?QueryInterface@CCategoryProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69A83680
 * Callers:
 *     ?QueryInterface@CCategoryProvider@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA290 (-QueryInterface@CCategoryProvider@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCategoryProvider::QueryInterface(CCategoryProvider *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981CEA8, riid, ppv);
}
