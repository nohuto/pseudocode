/*
 * XREFs of _lambda_14cc33fa5ecfb31cbbda571187373654_::operator() @ 0x698DD44D
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 * Callees:
 *     <none>
 */

bool __thiscall lambda_14cc33fa5ecfb31cbbda571187373654_::operator()(LPCWCH **this, LPCWCH lpString2)
{
  return CompareStringOrdinal(**this, -1, lpString2, -1, 1) == 2;
}
