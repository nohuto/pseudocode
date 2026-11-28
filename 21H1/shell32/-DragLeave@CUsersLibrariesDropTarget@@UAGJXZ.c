/*
 * XREFs of ?DragLeave@CUsersLibrariesDropTarget@@UAGJXZ @ 0x69AEF1B0
 * Callers:
 *     ?Drop@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AEF270 (-Drop@CUsersLibrariesDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 */

int __stdcall CUsersLibrariesDropTarget::DragLeave(CUsersLibrariesDropTarget *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 12);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 20))(*(_DWORD *)(*(_DWORD *)v1 + 20), v1);
  else
    RemoveDescriptionFromDataObject(*((void **)this + 7));
  SafeRelease<IFolderFilter>((int *)this + 7);
  SafeRelease<IFolderFilter>((int *)this + 12);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  return 0;
}
