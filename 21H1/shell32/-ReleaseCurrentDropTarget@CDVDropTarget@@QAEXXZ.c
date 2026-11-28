/*
 * XREFs of ?ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ @ 0x698FFD25
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QAEJXZ @ 0x698FFCE4 (-DragLeave@CDVDropTarget@@QAEJXZ.c)
 *     ?DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3D737 (-DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

void __thiscall CDVDropTarget::ReleaseCurrentDropTarget(CDVDropTarget *this)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      *((_DWORD *)this + 6));
    SafeRelease<IFolderFilter>((int *)this + 6);
  }
  SafeRelease<IFolderFilter>((int *)this + 34);
  *((_DWORD *)this + 35) = -1;
}
