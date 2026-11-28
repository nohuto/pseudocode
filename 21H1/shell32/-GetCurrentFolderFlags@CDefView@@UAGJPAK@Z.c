/*
 * XREFs of ?GetCurrentFolderFlags@CDefView@@UAGJPAK@Z @ 0x69A3EA90
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

int __stdcall CDefView::GetCurrentFolderFlags(void **this, unsigned int *a2)
{
  if ( a2 )
    *a2 = IViewSettings_GetFolderFlags(this[210]);
  return 0;
}
