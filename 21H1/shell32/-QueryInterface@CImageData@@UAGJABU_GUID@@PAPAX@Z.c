/*
 * XREFs of ?QueryInterface@CImageData@@UAGJABU_GUID@@PAPAX@Z @ 0x69AF68B0
 * Callers:
 *     ?QueryInterface@CImageData@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC810 (-QueryInterface@CImageData@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CImageData@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC820 (-QueryInterface@CImageData@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CImageData@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC830 (-QueryInterface@CImageData@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImageData::QueryInterface(CImageData *this, IID *riid, void **ppv)
{
  return QISearch(this, &pqit, riid, ppv);
}
