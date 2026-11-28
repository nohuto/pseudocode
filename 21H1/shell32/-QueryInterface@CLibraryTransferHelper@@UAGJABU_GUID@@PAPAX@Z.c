/*
 * XREFs of ?QueryInterface@CLibraryTransferHelper@@UAGJABU_GUID@@PAPAX@Z @ 0x69C406F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLibraryTransferHelper::QueryInterface(CLibraryTransferHelper *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CLibraryTransferHelper::QueryInterface'::`2'::qit, riid, ppv);
}
