/*
 * XREFs of ?GetCheckState@CSelectionManager@@QAEIPAUIItem@@@Z @ 0x69C01C69
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_FindChecked@CSelectionManager@@AAEHPAUIItem@@@Z @ 0x69C04B13 (-_FindChecked@CSelectionManager@@AAEHPAUIItem@@@Z.c)
 */

int __thiscall CSelectionManager::GetCheckState(HDSA *this, struct IItem *a2)
{
  int v3; // esi
  int Checked; // eax

  v3 = 1;
  Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
  if ( Checked != -1 )
    return *((_DWORD *)g_pfn_DSA_GetItemPtr(this[3], Checked) + 1);
  return v3;
}
