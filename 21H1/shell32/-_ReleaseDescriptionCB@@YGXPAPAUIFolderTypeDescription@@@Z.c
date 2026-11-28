/*
 * XREFs of ?_ReleaseDescriptionCB@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x69A5B410
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z @ 0x698B57AD (--$SafeRelease@UIFolderTypeDescription@@@@YGXPAPAUIFolderTypeDescription@@@Z.c)
 */

void __stdcall _ReleaseDescriptionCB(struct IFolderTypeDescription **a1)
{
  SafeRelease<IFolderTypeDescription>(a1);
}
