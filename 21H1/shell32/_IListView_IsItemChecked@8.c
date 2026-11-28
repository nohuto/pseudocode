/*
 * XREFs of _IListView_IsItemChecked@8 @ 0x69CBFD41
 * Callers:
 *     ?_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x699494AE (-_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV?$CDSA@H@@@Z @ 0x69966F73 (-_GetItemIndexArray@CListViewHost@@AAEJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PAV-$CDSA@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __fastcall IListView_IsItemChecked(void *a1, unsigned int a2)
{
  __int16 v2; // ax
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( a1
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, int *))(*(_DWORD *)a1 + 76))(
         *(_DWORD *)(*(_DWORD *)a1 + 76),
         a1,
         a2,
         -1,
         61440,
         &v4) >= 0 )
  {
    v2 = v4;
  }
  else
  {
    v2 = 0;
  }
  return (v2 & 0xF000) == 0x2000;
}
