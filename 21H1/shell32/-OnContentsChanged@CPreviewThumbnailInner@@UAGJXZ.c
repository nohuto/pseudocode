/*
 * XREFs of ?OnContentsChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4500
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AAEHXZ @ 0x698B490E (-_HasSelection@CPreviewThumbnailInner@@AAEHXZ.c)
 */

int __stdcall CPreviewThumbnailInner::OnContentsChanged(CPreviewThumbnailInner *this)
{
  if ( CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)((char *)this - 152)) )
    return 0;
  else
    return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 152), 0, 0);
}
