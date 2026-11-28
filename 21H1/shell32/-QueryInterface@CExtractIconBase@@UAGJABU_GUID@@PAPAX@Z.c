/*
 * XREFs of ?QueryInterface@CExtractIconBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698E0F00
 * Callers:
 *     _CAppSuggestedLocationsIconHandler_CreateInstance@12 @ 0x698E0E70 (_CAppSuggestedLocationsIconHandler_CreateInstance@12.c)
 *     ?QueryInterface@CExtractIconBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB9F0 (-QueryInterface@CExtractIconBase@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExtractIconBase::QueryInterface(CExtractIconBase *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, riid, ppv);
}
