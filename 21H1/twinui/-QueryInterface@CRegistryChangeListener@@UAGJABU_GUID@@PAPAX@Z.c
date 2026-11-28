/*
 * XREFs of ?QueryInterface@CRegistryChangeListener@@UAGJABU_GUID@@PAPAX@Z @ 0x10117D10
 * Callers:
 *     ?QueryInterface@CRegistryChangeListener@@W3AGJABU_GUID@@PAPAX@Z @ 0x10162AB0 (-QueryInterface@CRegistryChangeListener@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRegistryChangeListener::QueryInterface(CRegistryChangeListener *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CRegistryChangeListener::QueryInterface'::`2'::qit, riid, ppv);
}
