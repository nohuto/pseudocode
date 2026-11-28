/*
 * XREFs of ?GetCurrentFolderFlags@CDefView@@UEAAJPEAK@Z @ 0x180209320
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800402D8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentFolderFlags(struct IViewSettings **this, unsigned int *a2)
{
  if ( a2 )
    *a2 = IViewSettings_GetFolderFlags(this[162]);
  return 0LL;
}
