/*
 * XREFs of ?QueryInterface@CTypeAheadLocalMetadataProvider@@UAGJABU_GUID@@PAPAX@Z @ 0x69CA8AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTypeAheadLocalMetadataProvider::QueryInterface(
        CTypeAheadLocalMetadataProvider *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6981E740, riid, ppv);
}
