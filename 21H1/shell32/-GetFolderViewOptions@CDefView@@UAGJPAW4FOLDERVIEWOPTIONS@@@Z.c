/*
 * XREFs of ?GetFolderViewOptions@CDefView@@UAGJPAW4FOLDERVIEWOPTIONS@@@Z @ 0x698F93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AAE?AW4FOLDERVIEWOPTIONS@@XZ @ 0x69968E70 (-_GetFolderViewOptions@CDefView@@AAE-AW4FOLDERVIEWOPTIONS@@XZ.c)
 */

int __stdcall CDefView::GetFolderViewOptions(CDefView *this, enum FOLDERVIEWOPTIONS *a2)
{
  *a2 = CDefView::_GetFolderViewOptions((CDefView *)((char *)this - 192));
  return 0;
}
