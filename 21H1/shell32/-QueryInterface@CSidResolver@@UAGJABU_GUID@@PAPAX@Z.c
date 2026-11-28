/*
 * XREFs of ?QueryInterface@CSidResolver@@UAGJABU_GUID@@PAPAX@Z @ 0x69AD7AE0
 * Callers:
 *     ?QueryInterface@CSidResolver@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC2F0 (-QueryInterface@CSidResolver@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSidResolver::QueryInterface(CSidResolver *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D3E8, riid, ppv);
}
