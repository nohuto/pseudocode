/*
 * XREFs of ?SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z @ 0x69C03464
 * Callers:
 *     ?_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z @ 0x69C0567C (-_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 *     ?_FindChecked@CSelectionManager@@AAEHPAUIItem@@@Z @ 0x69C04B13 (-_FindChecked@CSelectionManager@@AAEHPAUIItem@@@Z.c)
 *     ?s_ClearCheckedItemEntry@CSelectionManager@@CGHPAUtagCHECKED_ITEM_ENTRY@@PAX@Z @ 0x69C066F0 (-s_ClearCheckedItemEntry@CSelectionManager@@CGHPAUtagCHECKED_ITEM_ENTRY@@PAX@Z.c)
 */

void __thiscall CSelectionManager::SetCheckState(HDSA *this, struct IItem *a2, unsigned int a3)
{
  int Checked; // eax
  int v5; // edi
  PVOID ItemPtr; // eax
  int v7; // eax
  void *pitem[2]; // [esp+8h] [ebp-Ch] BYREF

  if ( a3 == 1 )
  {
    Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
    v5 = Checked;
    if ( Checked != -1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(this[3], Checked);
      CSelectionManager::s_ClearCheckedItemEntry(ItemPtr, 0);
      DSA_DeleteItem(this[3], v5);
    }
  }
  else if ( a3 == 2 )
  {
    pitem[0] = a2;
    pitem[1] = (void *)2;
    if ( CDSA_Base<_tagpropertykey>::AppendItem(this + 3, pitem, 2) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)pitem[0] + 4))(*(_DWORD *)(*(_DWORD *)pitem[0] + 4), pitem[0]);
  }
  else
  {
    v7 = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
    if ( v7 != -1 )
      *((_DWORD *)g_pfn_DSA_GetItemPtr(this[3], v7) + 1) = a3;
  }
}
