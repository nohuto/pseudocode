/*
 * XREFs of ?QueryInterface@CRichTypeAheadResult@@UAGJABU_GUID@@PAPAX@Z @ 0x69CADD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRichTypeAheadResult::QueryInterface(CRichTypeAheadResult *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E798, riid, ppv);
}
