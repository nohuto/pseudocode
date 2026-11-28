/*
 * XREFs of ?QueryInterface@CFontPropertyStg@@UAGJABU_GUID@@PAPAX@Z @ 0x69BBC2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFontPropertyStg::QueryInterface(CFontPropertyStg *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6982858C, riid, ppv);
}
