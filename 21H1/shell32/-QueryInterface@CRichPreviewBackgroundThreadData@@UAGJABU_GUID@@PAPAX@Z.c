/*
 * XREFs of ?QueryInterface@CRichPreviewBackgroundThreadData@@UAGJABU_GUID@@PAPAX@Z @ 0x69C644F0
 * Callers:
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3110 (-QueryInterface@CRichPreviewBackgroundThreadData@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3120 (-QueryInterface@CRichPreviewBackgroundThreadData@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CRichPreviewBackgroundThreadData::QueryInterface(
        CRichPreviewBackgroundThreadData *this,
        IID *riid,
        void **ppv)
{
  return QISearch(this, &stru_6981E460, riid, ppv);
}
