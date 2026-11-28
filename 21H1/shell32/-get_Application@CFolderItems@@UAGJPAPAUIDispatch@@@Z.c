/*
 * XREFs of ?get_Application@CFolderItems@@UAGJPAPAUIDispatch@@@Z @ 0x69CCCFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z @ 0x69977270 (-get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z.c)
 */

int __stdcall CFolderItems::get_Application(CFolder **this, struct IDispatch **a2)
{
  if ( a2 )
    *a2 = 0;
  if ( this[10] )
    return CFolder::get_Application(this[10], a2);
  else
    return -2147418113;
}
