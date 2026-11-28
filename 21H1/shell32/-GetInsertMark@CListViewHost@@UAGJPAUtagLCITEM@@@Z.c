/*
 * XREFs of ?GetInsertMark@CListViewHost@@UAGJPAUtagLCITEM@@@Z @ 0x69C01E10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z @ 0x69C053D4 (-_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z.c)
 */

int __stdcall CListViewHost::GetInsertMark(CListViewHost *this, struct tagLCITEM *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, unsigned int *); // ecx
  int result; // eax
  signed int v4; // esi
  unsigned int v5; // [esp+Ch] [ebp-14h] BYREF
  char v6; // [esp+10h] [ebp-10h]
  unsigned int v7; // [esp+14h] [ebp-Ch]

  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = -1;
  v5 = 16;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 468);
  result = v2(v2, *((_DWORD *)this + 119), &v5);
  if ( result >= 0 )
  {
    v4 = v7;
    if ( (v6 & 1) != 0 )
      v4 = v7 + 1;
    if ( v4 < 0 )
    {
      return -2147467259;
    }
    else if ( v4 < (int)IListView_GetItemCount(*((void **)this + 119)) )
    {
      return CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 36), v4, a2);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
