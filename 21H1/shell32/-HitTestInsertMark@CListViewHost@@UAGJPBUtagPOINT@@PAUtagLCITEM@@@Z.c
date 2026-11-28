/*
 * XREFs of ?HitTestInsertMark@CListViewHost@@UAGJPBUtagPOINT@@PAUtagLCITEM@@@Z @ 0x69C026D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::HitTestInsertMark(CListViewHost *this, const struct tagPOINT *a2, struct IItem **a3)
{
  int (__thiscall *v3)(_DWORD, _DWORD, const struct tagPOINT *, int *); // ecx
  int Item; // esi
  signed int v5; // ecx
  unsigned int ItemCount; // eax
  int v8; // [esp+Ch] [ebp-14h] BYREF
  int v9; // [esp+10h] [ebp-10h]
  unsigned int v10; // [esp+14h] [ebp-Ch]
  int v11; // [esp+18h] [ebp-8h]

  v10 = -1;
  v9 = 0;
  v11 = 0;
  v8 = 16;
  a3[1] = (struct IItem *)-1;
  *a3 = 0;
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, const struct tagPOINT *, int *))(**((_DWORD **)this + 119) + 488);
  Item = v3(v3, *((_DWORD *)this + 119), a2, &v8);
  if ( Item >= 0 )
  {
    v5 = v10;
    if ( (v9 & 1) != 0 )
      v5 = ++v10;
    if ( v5 < 0 )
    {
      return -2147467259;
    }
    else
    {
      ItemCount = IListView_GetItemCount(*((void **)this + 119));
      if ( v10 != ItemCount )
      {
        Item = CListViewHost::_GetItem((CListViewHost *)((char *)this - 36), v10, a3);
        if ( Item >= 0 )
          a3[1] = (struct IItem *)v10;
      }
    }
  }
  return Item;
}
