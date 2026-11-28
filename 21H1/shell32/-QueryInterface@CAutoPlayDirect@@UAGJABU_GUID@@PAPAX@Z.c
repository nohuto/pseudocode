/*
 * XREFs of ?QueryInterface@CAutoPlayDirect@@UAGJABU_GUID@@PAPAX@Z @ 0x69ACC770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoPlayDirect::QueryInterface(CAutoPlayDirect *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D378, riid, ppv);
}
