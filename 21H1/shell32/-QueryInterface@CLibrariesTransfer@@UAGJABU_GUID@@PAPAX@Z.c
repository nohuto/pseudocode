/*
 * XREFs of ?QueryInterface@CLibrariesTransfer@@UAGJABU_GUID@@PAPAX@Z @ 0x69C406D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLibrariesTransfer::QueryInterface(CLibrariesTransfer *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CLibrariesTransfer::QueryInterface'::`2'::qit, riid, ppv);
}
