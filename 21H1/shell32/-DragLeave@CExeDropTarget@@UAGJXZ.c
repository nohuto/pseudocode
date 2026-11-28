/*
 * XREFs of ?DragLeave@CExeDropTarget@@UAGJXZ @ 0x69B5F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 */

int __stdcall CExeDropTarget::DragLeave(void **this)
{
  RemoveDescriptionFromDataObject(this[137]);
  SafeRelease<IFolderFilter>((int *)this + 137);
  return 0;
}
