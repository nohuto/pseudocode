/*
 * XREFs of ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69C9AFD0
 * Callers:
 *     <none>
 * Callees:
 *     _IsInUsersLibrariesFolder@4 @ 0x69CA50FB (_IsInUsersLibrariesFolder@4.c)
 */

int __thiscall CLibraryFolderContextMenu::_OnQueryContextMenu(
        CLibraryFolderContextMenu *this,
        HMENU hMenu,
        unsigned int a3)
{
  if ( !IsInUsersLibrariesFolder(*((void **)this + 9)) )
    DeleteMenu(hMenu, *((_DWORD *)this + 7) != 0, 0);
  return 0;
}
