/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AAEHXZ @ 0x698B490E
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4500 (-OnContentsChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AAEJXZ @ 0x69BE9C30 (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AAEJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z @ 0x69BE9C9E (-_LaunchContextMenu@CPreviewThumbnailInner@@AAEJPBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewThumbnailInner@@AAEJPAI@Z @ 0x698B4930 (-_GetSelectedCount@CPreviewThumbnailInner@@AAEJPAI@Z.c)
 */

BOOL __thiscall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  unsigned int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (unsigned int)this;
  return CPreviewThumbnailInner::_GetSelectedCount(this, &v2) >= 0 && v2;
}
