/*
 * XREFs of ?QueryInterface@CHomeGroupCapabilities@@UAGJABU_GUID@@PAPAX@Z @ 0x69B4A730
 * Callers:
 *     ?QueryInterface@CHomeGroupCapabilities@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADC20 (-QueryInterface@CHomeGroupCapabilities@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CHomeGroupCapabilities@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADC30 (-QueryInterface@CHomeGroupCapabilities@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHomeGroupCapabilities::QueryInterface(CHomeGroupCapabilities *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, riid, ppv);
}
