/*
 * XREFs of ?GetSelectedItemAt@CSelectionManager@@QAEJHPAPAUIItem@@@Z @ 0x69C02321
 * Callers:
 *     ?_OnClearSelection@CListViewHost@@AAEXXZ @ 0x69C05721 (-_OnClearSelection@CListViewHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CSelectionManager::GetSelectedItemAt(HDSA *this, int i, struct IItem **a3)
{
  int v3; // esi
  _DWORD *ItemPtr; // eax

  v3 = -2147467259;
  *a3 = 0;
  ItemPtr = g_pfn_DSA_GetItemPtr(this[2], i);
  if ( ItemPtr )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, struct IItem **))*ItemPtr)(
             **(_DWORD **)*ItemPtr,
             *ItemPtr,
             &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  return v3;
}
