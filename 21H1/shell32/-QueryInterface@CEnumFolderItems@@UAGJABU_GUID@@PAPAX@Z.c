/*
 * XREFs of ?QueryInterface@CEnumFolderItems@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC93B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEnumFolderItems::QueryInterface(CEnumFolderItems *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E8C8, riid, ppv);
}
