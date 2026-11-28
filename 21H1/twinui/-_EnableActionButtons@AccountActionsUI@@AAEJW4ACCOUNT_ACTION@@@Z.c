/*
 * XREFs of ?_EnableActionButtons@AccountActionsUI@@AAEJW4ACCOUNT_ACTION@@@Z @ 0x10363C15
 * Callers:
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 * Callees:
 *     ?_EnableActionButton@AccountActionsUI@@AAEJPBGPAPAVElement@DirectUI@@@Z @ 0x10363B9B (-_EnableActionButton@AccountActionsUI@@AAEJPBGPAPAVElement@DirectUI@@@Z.c)
 */

int __thiscall AccountActionsUI::_EnableActionButtons(struct DirectUI::Element **this, char a2)
{
  int result; // eax

  result = 0;
  if ( (a2 & 1) == 0
    || (result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)this, L"eReconnectButton", this + 47),
        result >= 0) )
  {
    if ( (a2 & 4) != 0 )
      result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)this, L"eViewButton", this + 49);
    if ( result >= 0 )
    {
      if ( (a2 & 8) != 0 )
        result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)this, L"eManageButton", this + 50);
      if ( result >= 0 )
      {
        if ( (a2 & 2) != 0 )
          result = AccountActionsUI::_EnableActionButton((AccountActionsUI *)this, L"eRemoveButton", this + 48);
        if ( result >= 0 && (a2 & 0x10) != 0 )
          return AccountActionsUI::_EnableActionButton((AccountActionsUI *)this, L"eMoreButton", this + 51);
      }
    }
  }
  return result;
}
