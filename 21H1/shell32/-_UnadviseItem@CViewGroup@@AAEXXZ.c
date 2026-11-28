/*
 * XREFs of ?_UnadviseItem@CViewGroup@@AAEXXZ @ 0x69C06258
 * Callers:
 *     ?OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69C02E00 (-OnItemChanged@CViewGroup@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730 (-s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CViewGroup::_UnadviseItem(CViewGroup *this)
{
  int v2; // [esp-Ch] [ebp-10h]

  if ( *((_DWORD *)this + 10) )
  {
    v2 = *((_DWORD *)this + 4);
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 52))(
      *(_DWORD *)(*(_DWORD *)v2 + 52),
      v2,
      *((_DWORD *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
}
