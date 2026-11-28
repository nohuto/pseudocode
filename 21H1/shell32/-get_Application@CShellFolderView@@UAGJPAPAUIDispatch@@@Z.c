/*
 * XREFs of ?get_Application@CShellFolderView@@UAGJPAPAUIDispatch@@@Z @ 0x69977230
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z @ 0x69977270 (-get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 */

int __stdcall CShellFolderView::get_Application(CShellFolderView *this, struct IDispatch **a2)
{
  int result; // eax

  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  if ( !a2 )
    return -2147024809;
  result = CShellFolderView::_GetFolder(this);
  if ( result >= 0 )
    return CFolder::get_Application(*((CFolder **)this + 14), a2);
  return result;
}
