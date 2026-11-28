/*
 * XREFs of ?QueryInterface@CINIPropStg@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAB580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CINIPropStg::QueryInterface(CINIPropStg *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DD48, riid, ppv);
}
