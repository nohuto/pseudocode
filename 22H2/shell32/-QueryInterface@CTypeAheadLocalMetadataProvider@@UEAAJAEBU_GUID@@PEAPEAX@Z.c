/*
 * XREFs of ?QueryInterface@CTypeAheadLocalMetadataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180523B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadLocalMetadataProvider::QueryInterface(
        CTypeAheadLocalMetadataProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805D1F48, a2, a3);
}
