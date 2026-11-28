/*
 * XREFs of ?DragLeave@CDVDropTarget@@QAEJXZ @ 0x698FFCE4
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?DragLeave@CDefView@@UAGJXZ @ 0x69A3D860 (-DragLeave@CDefView@@UAGJXZ.c)
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ @ 0x698FFD25 (-ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QAEXXZ @ 0x698FFD4C (-ReleaseDataObject@CDVDropTarget@@QAEXXZ.c)
 */

int __thiscall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  int v2; // ecx
  int v3; // ecx
  int v5; // ecx

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_DWORD *)this + 82);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 16))(
      *(_DWORD *)(*(_DWORD *)v2 + 16),
      *((_DWORD *)this + 82));
  if ( *(_DWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v5 = *((_DWORD *)this + 130);
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 64))(*(_DWORD *)(*(_DWORD *)v5 + 64), v5, 0);
  }
  v3 = *((_DWORD *)this + 130);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 72))(*(_DWORD *)(*(_DWORD *)v3 + 72), v3, 0);
  SafeRelease<IFolderFilter>((int *)this + 1);
  *((_DWORD *)this + 2) = -1;
  return 0;
}
