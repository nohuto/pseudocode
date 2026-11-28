/*
 * XREFs of ?QueryInterface@CFolder2Shim@@UAGJABU_GUID@@PAPAX@Z @ 0x69BFFFC0
 * Callers:
 *     ?QueryInterface@CFolder2Shim@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1CF0 (-QueryInterface@CFolder2Shim@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolder2Shim::QueryInterface(CFolder2Shim *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DFEC, riid, ppv);
}
