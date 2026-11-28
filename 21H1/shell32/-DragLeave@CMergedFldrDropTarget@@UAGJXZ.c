/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UAGJXZ @ 0x69B630D0
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B63180 (-Drop@CMergedFldrDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AAEXXZ @ 0x69B66605 (-_DestroyDropEffectFolders@CMergedFldrDropTarget@@AAEXXZ.c)
 */

int __stdcall CMergedFldrDropTarget::DragLeave(CMergedFldrDropTarget *this)
{
  IUnknown **v1; // ebx
  int v2; // ecx
  void *v4; // [esp-4h] [ebp-10h]

  v1 = (IUnknown **)((char *)this + 16);
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 20))(
      *(_DWORD *)(*(_DWORD *)v2 + 20),
      *((_DWORD *)this + 4));
    IUnknown_SetSite(*v1, 0);
    SafeRelease<IFolderFilter>((int *)v1);
  }
  if ( *((_DWORD *)this + 6) )
  {
    CMergedFldrDropTarget::_DestroyDropEffectFolders(this);
    SafeRelease<IFolderFilter>((int *)this + 6);
  }
  v4 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 8) = 0;
  CoTaskMemFree(v4);
  *((_DWORD *)this + 9) = 0;
  return 0;
}
