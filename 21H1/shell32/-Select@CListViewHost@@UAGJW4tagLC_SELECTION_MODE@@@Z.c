/*
 * XREFs of ?Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z @ 0x69C033C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AAEXXZ @ 0x699491BE (-_FocusOnSomething@CListViewHost@@AAEXXZ.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     _IListView_GetItemState@16 @ 0x69CBFCDE (_IListView_GetItemState@16.c)
 */

int __stdcall CListViewHost::Select(int a1, int a2)
{
  signed int v2; // ebx
  int v3; // ecx
  int ItemState; // eax
  void (__thiscall *v5)(_DWORD, _DWORD, signed int, int, int, int); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, int, int, int, int); // ecx
  int v8; // [esp-4h] [ebp-18h]
  signed int ItemCount; // [esp+Ch] [ebp-8h]
  int v10; // [esp+10h] [ebp-4h]

  v2 = 0;
  v10 = -2147467259;
  switch ( a2 )
  {
    case 0:
      v8 = 0;
      goto LABEL_9;
    case 1:
      v8 = 2;
LABEL_9:
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(a1 + 476) + 80);
      v10 = v6(v6, *(_DWORD *)(a1 + 476), -1, -1, 2, v8);
      break;
    case 2:
      ItemCount = IListView_GetItemCount(*(void **)(a1 + 476));
      if ( ItemCount > 0 )
      {
        do
        {
          ItemState = IListView_GetItemState(*(void **)(a1 + 476), v2, v3, v3);
          v5 = *(void (__thiscall **)(_DWORD, _DWORD, signed int, int, int, int))(**(_DWORD **)(a1 + 476) + 80);
          v5(v5, *(_DWORD *)(a1 + 476), v2++, -1, 2, ItemState ^ 2);
        }
        while ( v2 < ItemCount );
      }
      break;
  }
  CListViewHost::_FocusOnSomething((CListViewHost *)(a1 - 36), v2);
  return v10;
}
