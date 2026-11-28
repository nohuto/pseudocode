/*
 * XREFs of ?OnContentsChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x698F7180
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AAEJPAI@Z @ 0x698F71F2 (-_GetSelectedCount@CPreviewTitleAreaInner@@AAEJPAI@Z.c)
 */

int __stdcall CPreviewTitleAreaInner::OnContentsChanged(CPreviewTitleAreaInner *this)
{
  int v1; // esi
  unsigned int v3; // [esp+8h] [ebp-4h] BYREF

  v1 = 0;
  if ( CPreviewTitleAreaInner::_GetSelectedCount((CPreviewTitleAreaInner *)((char *)this - 148), &v3) >= 0 && !v3 )
    return CPreviewTitleAreaInner::_RefreshMetadata((CPreviewTitleAreaInner *)((char *)this - 148));
  return v1;
}
