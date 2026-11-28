/*
 * XREFs of ?QueryInterface@CFrameWorkItem@@UAGJABU_GUID@@PAPAX@Z @ 0x698AF920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFrameWorkItem::QueryInterface(CFrameWorkItem *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698011F0, riid, ppv);
}
