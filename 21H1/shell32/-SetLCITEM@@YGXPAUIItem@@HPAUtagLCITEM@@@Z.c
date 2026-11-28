/*
 * XREFs of ?SetLCITEM@@YGXPAUIItem@@HPAUtagLCITEM@@@Z @ 0x69977784
 * Callers:
 *     ?FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z @ 0x699776B0 (-FindItemAndIndex@CListViewHost@@UAGJPAUIItem@@PAUtagLCITEM@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

void __userpurge SetLCITEM(int a1@<edx>, int a2@<ecx>, struct IItem *a3, int a4, struct tagLCITEM *a5)
{
  SafeRelease<IFolderFilter>((int *)a3);
  *((_DWORD *)a3 + 1) = -1;
  *(_DWORD *)a3 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  *((_DWORD *)a3 + 1) = a1;
}
