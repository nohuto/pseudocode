/*
 * XREFs of ?SelectItem@CSelectionManager@@QAEXPAUIItem@@@Z @ 0x69977849
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x699778A1 (-_CreateSelectedItemEntry@CSelectionManager@@AAEJPAUIItem@@PAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z @ 0x699778EE (-IsSelected@CSelectionManager@@QAEHPAUIItem@@@Z.c)
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z @ 0x69977E20 (-s_ClearSelectedItemEntry@CSelectionManager@@CGHPAUtagSELECTED_ITEM_ENTRY@@PAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSelectionManager::SelectItem(HDSA *this, struct IItem *a2)
{
  int v3; // ecx
  _BYTE p[12]; // [esp+8h] [ebp-10h] BYREF

  if ( !CSelectionManager::IsSelected((CSelectionManager *)this, a2)
    && CSelectionManager::_CreateSelectedItemEntry((CSelectionManager *)this, a2, (struct tagSELECTED_ITEM_ENTRY *)p) >= 0
    && CDSA_Base<SAP_ITEM>::AppendItem(this + 2, p, v3) < 0 )
  {
    CSelectionManager::s_ClearSelectedItemEntry(p, 0);
  }
}
