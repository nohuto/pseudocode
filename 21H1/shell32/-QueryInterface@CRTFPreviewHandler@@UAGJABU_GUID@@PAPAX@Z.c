/*
 * XREFs of ?QueryInterface@CRTFPreviewHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69B2E100
 * Callers:
 *     ?QueryInterface@CRTFPreviewHandler@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD300 (-QueryInterface@CRTFPreviewHandler@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD310 (-QueryInterface@CRTFPreviewHandler@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRTFPreviewHandler@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD320 (-QueryInterface@CRTFPreviewHandler@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRTFPreviewHandler::QueryInterface(CRTFPreviewHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D660, riid, ppv);
}
