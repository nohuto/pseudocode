/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AAEXXZ @ 0x69955667
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ @ 0x69C0587B (-_OnDelayedGroupCollectionChanged@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AAEXXZ @ 0x6992E678 (-_SyncSelectionIndices@CListViewHost@@AAEXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AAEHXZ @ 0x69953DD4 (-_IsPositionedView@CListViewHost@@AAEHXZ.c)
 */

void __thiscall CListViewHost::_OnCollectionChanged(CSelectionManager **this)
{
  __int16 v2; // dx

  CListViewHost::_SyncSelectionIndices(this);
  if ( ((unsigned __int8)this[123] & 1) == 0 )
  {
    if ( !CListViewHost::_IsPositionedView((CListViewHost *)this) || ((_BYTE)this[153] & 1) != 0 )
    {
      if ( (v2 & 0x200) == 0 && ((_BYTE)this[153] & 0x20) == 0 )
        goto LABEL_5;
    }
    else if ( (v2 & 0x200) == 0 )
    {
      SHSetWindowBits(this[121], -16, 256, 256);
      if ( ((_BYTE)this[153] & 0x20) != 0 )
        (*(void (__thiscall **)(_DWORD, CSelectionManager *, _DWORD))(*(_DWORD *)this[128] + 212))(
          *(_DWORD *)(*(_DWORD *)this[128] + 212),
          this[128],
          0);
      SHSetWindowBits(this[121], -16, 256, 0);
      goto LABEL_5;
    }
    (*(void (__thiscall **)(_DWORD, CSelectionManager *, _DWORD))(*(_DWORD *)this[128] + 212))(
      *(_DWORD *)(*(_DWORD *)this[128] + 212),
      this[128],
      0);
LABEL_5:
    CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
  }
}
