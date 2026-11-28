/*
 * XREFs of ?SetInsertMark@CListViewHost@@UAGJPBUtagLCITEM@@@Z @ 0x69C03670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z @ 0x69977016 (-_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::SetInsertMark(CListViewHost *this, struct IItem **a2)
{
  int v2; // esi
  void *v3; // ecx
  int v4; // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h]
  unsigned int v9; // [esp+14h] [ebp-Ch]
  int v10; // [esp+18h] [ebp-8h]

  v2 = -2147467259;
  if ( !a2 )
  {
    v8 = 0;
    v9 = -1;
    v10 = 0;
    v7 = 16;
    goto LABEL_7;
  }
  if ( !*a2 )
  {
    v3 = (void *)*((_DWORD *)this + 119);
    v7 = 16;
    v10 = 0;
    v8 = 1;
    v9 = IListView_GetItemCount(v3) - 1;
LABEL_7:
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 472);
    return v5(v5, *((_DWORD *)this + 119), &v7);
  }
  v4 = CListViewHost::_LCItemToItemIndex((CListViewHost *)((char *)this - 36), a2);
  if ( v4 != -1 )
  {
    v7 = 16;
    v10 = 0;
    v8 = 0;
    v9 = v4;
    goto LABEL_7;
  }
  return v2;
}
