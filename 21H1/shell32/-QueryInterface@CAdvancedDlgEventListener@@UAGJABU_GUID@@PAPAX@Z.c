/*
 * XREFs of ?QueryInterface@CAdvancedDlgEventListener@@UAGJABU_GUID@@PAPAX@Z @ 0x69C95880
 * Callers:
 *     ?QueryInterface@CAdvancedDlgEventListener@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3C70 (-QueryInterface@CAdvancedDlgEventListener@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAdvancedDlgEventListener::QueryInterface(CAdvancedDlgEventListener *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982AC00, riid, ppv);
}
