/*
 * XREFs of ?IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z @ 0x699778EE
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x6992E450 (-OnItemChanged@CListViewHost@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69977849 (-SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z.c)
 * Callees:
 *     ?_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z @ 0x6997790B (-_FindSelected@CSelectionManager@@AAEHPAUIItem@@H@Z.c)
 */

BOOL __thiscall CSelectionManager::IsSelected(CSelectionManager *this, struct IItem *a2)
{
  return CSelectionManager::_FindSelected(this, a2, 0) != -1;
}
