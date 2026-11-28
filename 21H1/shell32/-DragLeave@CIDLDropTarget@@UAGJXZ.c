/*
 * XREFs of ?DragLeave@CIDLDropTarget@@UAGJXZ @ 0x69C25B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __stdcall CIDLDropTarget::DragLeave(CIDLDropTarget *this)
{
  SafeRelease<IFolderFilter>((int *)this + 7);
  return 0;
}
