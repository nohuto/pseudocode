/*
 * XREFs of ?OnFolderChanged@CPreviewMetadataInner@@UAGJXZ @ 0x69BEAD00
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 */

int __stdcall CPreviewMetadataInner::OnFolderChanged(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 148));
  return 0;
}
