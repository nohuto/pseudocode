/*
 * XREFs of ?get_Application@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC84E0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z @ 0x69977270 (-get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z.c)
 */

int __stdcall CFolderItem::get_Application(CFolder **this, struct IDispatch **a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( this[13] )
    return CFolder::get_Application(this[11], a2);
  else
    return -2147418113;
}
