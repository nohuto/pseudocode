/*
 * XREFs of ?_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x699778A1
 * Callers:
 *     ?SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69977849 (-SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _WrapSinkAndAdviseItem@16 @ 0x6992E31D (_WrapSinkAndAdviseItem@16.c)
 */

int __thiscall CSelectionManager::_CreateSelectedItemEntry(
        CSelectionManager *this,
        struct IItem *a2,
        struct tagSELECTED_ITEM_ENTRY *a3)
{
  int v3; // edi

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  v3 = WrapSinkAndAdviseItem((int)a2, (int)this, *((_DWORD *)this + 9), (_DWORD *)a3 + 1);
  if ( v3 >= 0 )
  {
    *(_DWORD *)a3 = a2;
    *((_DWORD *)a3 + 2) = 1;
    (*(void (__thiscall **)(_DWORD, struct IItem *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  }
  return v3;
}
