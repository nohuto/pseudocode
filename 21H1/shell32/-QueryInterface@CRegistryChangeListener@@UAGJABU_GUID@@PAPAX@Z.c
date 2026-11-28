/*
 * XREFs of ?QueryInterface@CRegistryChangeListener@@UAGJABU_GUID@@PAPAX@Z @ 0x6995C730
 * Callers:
 *     ?QueryInterface@CRegistryChangeListener@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5B80 (-QueryInterface@CRegistryChangeListener@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRegistryChangeListener::QueryInterface(CRegistryChangeListener *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CRegistryChangeListener::QueryInterface'::`2'::qit, riid, ppv);
}
