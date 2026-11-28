/*
 * XREFs of ?GetItemState@CListViewHost@@UAGJABUtagLCITEM@@PAW4LC_ITEM_FLAGS@@@Z @ 0x69C021E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemStateToItemFlags@CListViewHost@@AAE?AW4LC_ITEM_FLAGS@@I@Z @ 0x69968392 (-_ItemStateToItemFlags@CListViewHost@@AAE-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z @ 0x69977016 (-_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z.c)
 */

int __stdcall CListViewHost::GetItemState(CListViewHost *this, struct IItem **a2, enum LC_ITEM_FLAGS *a3)
{
  int v3; // ebx
  int v4; // eax
  __int16 v5; // ax
  int v6; // esi
  LPARAM v8; // [esp+0h] [ebp-10h]
  LPARAM v9; // [esp+0h] [ebp-10h]
  int v10; // [esp+Ch] [ebp-4h]

  v3 = -2147467259;
  *(_DWORD *)a3 = 0;
  v4 = CListViewHost::_LCItemToItemIndex((CListViewHost *)((char *)this - 36), a2);
  v10 = v4;
  if ( v4 != -1 )
  {
    v3 = 0;
    v5 = SendMessageW((HWND)*((_DWORD *)this + 112), 0x102Cu, (unsigned int)v4 | 0xF00300000000LL, v8);
    v6 = CListViewHost::_ItemStateToItemFlags((_DWORD *)this - 9, v5);
    if ( v10 == (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 112), 0x1042u, 0LL, v9) )
      v6 |= 4u;
    *(_DWORD *)a3 = v6;
  }
  return v3;
}
