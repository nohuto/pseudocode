/*
 * XREFs of ?OnContentsChanged@CPreviewMetadataInner@@UAGJXZ @ 0x698F3160
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedCount@CPreviewThumbnailInner@@AAEJPAI@Z @ 0x698B4930 (-_GetSelectedCount@CPreviewThumbnailInner@@AAEJPAI@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 */

int __stdcall CPreviewMetadataInner::OnContentsChanged(IUnknown **this)
{
  unsigned int v2; // [esp+4h] [ebp-4h] BYREF

  if ( CPreviewThumbnailInner::_GetSelectedCount(this - 37, (int)this, &v2) >= 0 && !v2 )
    CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)(this - 37));
  return 0;
}
