/*
 * XREFs of ?QueryInterface@CMVPToken@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A610
 * Callers:
 *     ?QueryInterface@CMVPToken@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADA50 (-QueryInterface@CMVPToken@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMVPToken::QueryInterface(CMVPToken *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D7D0, riid, ppv);
}
