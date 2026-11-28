/*
 * XREFs of ?QueryInterface@CMVPTokenData@@UAGJABU_GUID@@PAPAX@Z @ 0x69B3A630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMVPTokenData::QueryInterface(CMVPTokenData *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D7F0, riid, ppv);
}
