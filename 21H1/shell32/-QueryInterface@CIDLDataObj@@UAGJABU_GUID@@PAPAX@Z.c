/*
 * XREFs of ?QueryInterface@CIDLDataObj@@UAGJABU_GUID@@PAPAX@Z @ 0x698B3050
 * Callers:
 *     ?QueryInterface@CIDLDataObj@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA1A0 (-QueryInterface@CIDLDataObj@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA1B0 (-QueryInterface@CIDLDataObj@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CIDLDataObj@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AA1C0 (-QueryInterface@CIDLDataObj@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CIDLDataObj::QueryInterface(CIDLDataObj *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_69801580, riid, ppv);
}
