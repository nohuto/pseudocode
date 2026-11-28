/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QAEXXZ @ 0x698FFD4C
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QAEJXZ @ 0x698FFCE4 (-DragLeave@CDVDropTarget@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

void __thiscall CDVDropTarget::ReleaseDataObject(CDVDropTarget *this)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 7);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 20))(*(_DWORD *)(*(_DWORD *)v2 + 20), v2);
    SafeRelease<IFolderFilter>((int *)this + 7);
  }
  SafeRelease<IFolderFilter>((int *)this);
}
