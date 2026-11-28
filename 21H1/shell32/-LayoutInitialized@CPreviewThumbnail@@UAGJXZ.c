/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnail@@UAGJXZ @ 0x698B41D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ @ 0x698B41E9 (-_UpdateLayoutPos@CPreviewThumbnail@@AAEJXZ.c)
 */

int __stdcall CPreviewThumbnail::LayoutInitialized(CPreviewThumbnail *this)
{
  CPreviewThumbnail::_UpdateLayoutPos((CPreviewThumbnail *)((char *)this - 148));
  return 0;
}
