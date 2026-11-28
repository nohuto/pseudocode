/*
 * XREFs of _IListView_GetItemState@16 @ 0x69CBFCDE
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z @ 0x69C033C0 (-Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void *__fastcall IListView_GetItemState(void *a1, unsigned int a2, int a3, int a4)
{
  void *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = a1;
  if ( a1
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int, void **))(*(_DWORD *)a1 + 76))(
         *(_DWORD *)(*(_DWORD *)a1 + 76),
         a1,
         a2,
         -1,
         2,
         &v5) >= 0 )
  {
    return v5;
  }
  else
  {
    return 0;
  }
}
