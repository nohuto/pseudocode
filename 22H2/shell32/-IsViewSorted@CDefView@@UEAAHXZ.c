/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18020D2F0
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18021D2F8 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800401F0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800402D8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18004ADF0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 */

__int64 __fastcall CDefView::IsViewSorted(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  if ( (IViewSettings_GetFolderFlags(this[113]) & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (unsigned int)CDefView::IsGroupView((CDefView *)this) || (unsigned int)IViewSettings_GetViewMode(this[113]) == 4 )
    return 1;
  return v2;
}
