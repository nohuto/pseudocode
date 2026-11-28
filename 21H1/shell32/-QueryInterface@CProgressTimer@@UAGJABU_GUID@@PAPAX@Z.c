/*
 * XREFs of ?QueryInterface@CProgressTimer@@UAGJABU_GUID@@PAPAX@Z @ 0x69BC0000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CProgressTimer::QueryInterface(CProgressTimer *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DE68, riid, ppv);
}
