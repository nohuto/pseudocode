/*
 * XREFs of _IListView_GetSelectedCount@4 @ 0x6996BCD2
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x699494AE (-_GetItemCount@CListViewHost@@AAEHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall IListView_GetSelectedCount(void *this)
{
  unsigned int v2; // [esp+0h] [ebp-4h] BYREF

  v2 = (unsigned int)this;
  if ( this
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 312))(
         *(_DWORD *)(*(_DWORD *)this + 312),
         this,
         &v2) >= 0 )
  {
    return v2;
  }
  else
  {
    return 0;
  }
}
