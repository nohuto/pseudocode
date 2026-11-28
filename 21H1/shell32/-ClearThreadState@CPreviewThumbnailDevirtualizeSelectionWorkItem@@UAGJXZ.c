/*
 * XREFs of ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGJXZ @ 0x69BE94C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall CPreviewThumbnailDevirtualizeSelectionWorkItem::ClearThreadState(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  SafeRelease<IFolderFilter>((int *)this + 11);
  return 0;
}
