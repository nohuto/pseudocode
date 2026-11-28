/*
 * XREFs of ?_RedrawItem@CListViewHost@@AAEXPAUIItem@@@Z @ 0x69C05E2E
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z @ 0x69C02E40 (-OnItemChanging@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 */

void __thiscall CListViewHost::_RedrawItem(CListViewHost *this, struct IItem *a2)
{
  int v3; // eax

  v3 = CListViewHost::ItemToListViewIndex(this, a2);
  if ( v3 != -1 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 128) + 204))(
      *(_DWORD *)(**((_DWORD **)this + 128) + 204),
      *((_DWORD *)this + 128),
      v3,
      v3);
}
