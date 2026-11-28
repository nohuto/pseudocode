/*
 * XREFs of ?OnSelectionChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE98B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 */

HRESULT __stdcall CPreviewThumbnailInner::OnSelectionChanged(CPreviewThumbnailInner *this)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 152), 0, 0);
}
