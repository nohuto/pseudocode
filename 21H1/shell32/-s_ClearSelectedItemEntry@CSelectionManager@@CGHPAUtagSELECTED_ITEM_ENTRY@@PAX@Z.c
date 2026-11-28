/*
 * XREFs of ?s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z @ 0x69977E20
 * Callers:
 *     ?SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69977849 (-SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 *     ?DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69C0172C (-DeselectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x69C06190 (-_SyncWorker@CSelectionManager@@AAEXPAVCListViewHost@@PAUIListView@@PAUtagSELECTED_ITEM_ENTRY@@I.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSelectionManager::s_ClearSelectedItemEntry(_DWORD *p, void *pData)
{
  if ( p )
  {
    if ( *p )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*p + 52))(*(_DWORD *)(*(_DWORD *)*p + 52), *p, p[1]);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*p + 8))(*(_DWORD *)(*(_DWORD *)*p + 8), *p);
    }
    *p = 0;
    p[1] = 0;
    p[2] = 0;
  }
  return 1;
}
