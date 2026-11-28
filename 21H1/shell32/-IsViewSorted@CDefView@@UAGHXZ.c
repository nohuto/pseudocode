/*
 * XREFs of ?IsViewSorted@CDefView@@UAGHXZ @ 0x69A41A60
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 */

BOOL __stdcall CDefView::IsViewSorted(void **this)
{
  return (IViewSettings_GetFolderFlags(this[158]) & 1) != 0
      || CDefView::IsGroupView((CDefView *)this)
      || IViewSettings_GetViewMode() == 4;
}
