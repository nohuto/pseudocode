/*
 * XREFs of ?GetFocusedItem@CListViewHost@@UAGJPAUtagLCITEM@@@Z @ 0x69C01D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::GetFocusedItem(CListViewHost *this, struct IItem **a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, int, int, int, unsigned int *); // ecx
  int Item; // ecx
  unsigned int v5[2]; // [esp+Ch] [ebp-Ch] BYREF

  v5[0] = -1;
  v5[1] = -1;
  *a2 = 0;
  a2[1] = (struct IItem *)-1;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, unsigned int *))(**((_DWORD **)this + 119) + 164);
  Item = v2(v2, *((_DWORD *)this + 119), -1, -1, 1, v5);
  if ( Item >= 0 )
  {
    Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 36), v5[0], a2);
    if ( Item >= 0 )
      a2[1] = (struct IItem *)v5[0];
  }
  return Item;
}
