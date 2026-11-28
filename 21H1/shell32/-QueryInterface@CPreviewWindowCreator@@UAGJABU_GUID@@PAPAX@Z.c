/*
 * XREFs of ?QueryInterface@CPreviewWindowCreator@@UAGJABU_GUID@@PAPAX@Z @ 0x69B91F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPreviewWindowCreator::QueryInterface(CPreviewWindowCreator *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DC18, riid, ppv);
}
