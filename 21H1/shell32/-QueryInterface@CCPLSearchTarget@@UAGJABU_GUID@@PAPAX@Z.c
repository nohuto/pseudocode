/*
 * XREFs of ?QueryInterface@CCPLSearchTarget@@UAGJABU_GUID@@PAPAX@Z @ 0x698D7D60
 * Callers:
 *     ?QueryInterface@CCPLSearchTarget@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD970 (-QueryInterface@CCPLSearchTarget@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCPLSearchTarget::QueryInterface(CCPLSearchTarget *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCPLSearchTarget::QueryInterface'::`2'::qit, riid, ppv);
}
