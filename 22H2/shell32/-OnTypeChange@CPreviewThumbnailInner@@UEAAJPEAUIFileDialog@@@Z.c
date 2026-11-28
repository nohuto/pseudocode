/*
 * XREFs of ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x18042AC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::OnTypeChange(CPreviewThumbnailInner *this, struct IFileDialog *a2)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 248), 0, 0);
}
