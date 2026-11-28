/*
 * XREFs of ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18042CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180028A8C (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnSelectedItemChanged(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 28) = 1;
  CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 232));
  return 0LL;
}
