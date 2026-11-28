/*
 * XREFs of ?QueryInterface@CStorageSystemTypeCategorizer@@UAGJABU_GUID@@PAPAX@Z @ 0x69A836E0
 * Callers:
 *     ?QueryInterface@CStorageSystemTypeCategorizer@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA2B0 (-QueryInterface@CStorageSystemTypeCategorizer@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CStorageSystemTypeCategorizer::QueryInterface(
        CStorageSystemTypeCategorizer *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6981CE90, riid, ppv);
}
