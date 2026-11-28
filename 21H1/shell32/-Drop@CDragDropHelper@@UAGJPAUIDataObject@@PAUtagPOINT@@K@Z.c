/*
 * XREFs of ?Drop@CDragDropHelper@@UAGJPAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8ED90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 */

int __stdcall CDragDropHelper::Drop(
        CDragDropHelper *this,
        struct IDataObject *a2,
        struct tagPOINT *a3,
        unsigned int a4)
{
  CDragDropHelper::_FreeDragData((CDragDropHelper *)((char *)this - 4));
  SafeRelease<IFolderFilter>((int *)this + 24);
  return 0;
}
