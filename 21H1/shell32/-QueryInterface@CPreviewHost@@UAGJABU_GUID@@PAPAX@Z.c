/*
 * XREFs of ?QueryInterface@CPreviewHost@@UAGJABU_GUID@@PAPAX@Z @ 0x69C5A3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CPreviewHost::QueryInterface(CPreviewHost *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E3F8, riid, ppv);
}
