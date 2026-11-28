/*
 * XREFs of ?OnFolderChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x69BED540
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 */

HRESULT __stdcall CPreviewTitleAreaInner::OnFolderChanged(IUnknown **this)
{
  return CPreviewTitleAreaInner::_RefreshMetadata(this - 37);
}
