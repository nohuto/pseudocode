/*
 * XREFs of ?QueryInterface@CMultiComplete@@UAGJABU_GUID@@PAPAX@Z @ 0x69C3D8C0
 * Callers:
 *     ?QueryInterface@CMultiComplete@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B2610 (-QueryInterface@CMultiComplete@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMultiComplete::QueryInterface(CMultiComplete *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E218, riid, ppv);
}
