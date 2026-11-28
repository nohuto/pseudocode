/*
 * XREFs of ?s_ClearCheckedItemEntry@CSelectionManager@@CGHPAUtagCHECKED_ITEM_ENTRY@@PAX@Z @ 0x69C066F0
 * Callers:
 *     ?SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z @ 0x69C03464 (-SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CSelectionManager::s_ClearCheckedItemEntry(_DWORD *p, void *pData)
{
  if ( p )
  {
    if ( *p )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*p + 8))(*(_DWORD *)(*(_DWORD *)*p + 8), *p);
    *p = 0;
    p[1] = 0;
  }
  return 1;
}
