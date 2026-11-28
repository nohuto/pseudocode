/*
 * XREFs of ?get_Application@CFolderItemsMultiLevel@@UAGJPAPAUIDispatch@@@Z @ 0x69CC96D0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z @ 0x69977270 (-get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z.c)
 */

int __stdcall CFolderItemsMultiLevel::get_Application(CFolder **this, struct IDispatch **a2)
{
  int v2; // ecx

  v2 = -2147467259;
  if ( this[11] )
    return CFolder::get_Application(this[11], a2);
  return v2;
}
