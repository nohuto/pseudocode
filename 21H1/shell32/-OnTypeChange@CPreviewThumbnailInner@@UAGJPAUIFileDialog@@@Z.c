/*
 * XREFs of ?OnTypeChange@CPreviewThumbnailInner@@UAGJPAUIFileDialog@@@Z @ 0x69BE98D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 */

HRESULT __stdcall CPreviewThumbnailInner::OnTypeChange(CPreviewThumbnailInner *this, struct IFileDialog *a2)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 156), 0, 0);
}
