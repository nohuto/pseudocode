/*
 * XREFs of ?GetSuggestPopupSetting@CControlPanelFolder@@UAGJPAW4SEARCH_BOX_SUGGEST_POPUP_SETTING@@@Z @ 0x699719D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::GetSuggestPopupSetting(
        CControlPanelFolder *this,
        enum SEARCH_BOX_SUGGEST_POPUP_SETTING *a2)
{
  *(_DWORD *)a2 = 17;
  return 0;
}
