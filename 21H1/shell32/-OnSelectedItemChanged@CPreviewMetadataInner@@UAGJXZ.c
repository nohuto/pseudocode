/*
 * XREFs of ?OnSelectedItemChanged@CPreviewMetadataInner@@UAGJXZ @ 0x69BEADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 */

int __stdcall CPreviewMetadataInner::OnSelectedItemChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 17) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 148));
  return 0;
}
