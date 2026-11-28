/*
 * XREFs of ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18002A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18002AA28 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x18002B6D4 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 */

__int64 __fastcall CPreviewThumbnailInner::OnContentsChanged(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // rbx
  int HasSelection; // eax
  unsigned int v3; // edx

  v1 = (CPreviewThumbnailInner *)((char *)this - 240);
  HasSelection = CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)((char *)this - 240));
  v3 = 0;
  if ( !HasSelection )
    return (unsigned int)CPreviewThumbnailInner::_UpdateItems(v1, 0, 0);
  return v3;
}
