/*
 * XREFs of ?QueryInterface@CInitializeAutoPlayForegroundControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69ACC7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CInitializeAutoPlayForegroundControl::QueryInterface(
        CInitializeAutoPlayForegroundControl *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6981D388, riid, ppv);
}
