/*
 * XREFs of ?QueryInterface@CDisplayNameRemapTransferSource@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC5940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDisplayNameRemapTransferSource::QueryInterface(
        CDisplayNameRemapTransferSource *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6981D330, riid, ppv);
}
