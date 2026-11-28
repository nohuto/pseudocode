/*
 * XREFs of ?QueryInterface@CFontPropertySetStg@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBC2C0
 * Callers:
 *     ?QueryInterface@CFontPropertySetStg@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AFE00 (-QueryInterface@CFontPropertySetStg@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFontPropertySetStg@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AFE10 (-QueryInterface@CFontPropertySetStg@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFontPropertySetStg::QueryInterface(CFontPropertySetStg *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DE28, riid, ppv);
}
