/*
 * XREFs of ?_RefreshScale@AccountActionsUI@@AAEXXZ @ 0x10363E4A
 * Callers:
 *     ?OnListenedEvent@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10363850 (-OnListenedEvent@AccountActionsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0 (-UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall AccountActionsUI::_RefreshScale(AccountActionsUI *this)
{
  struct HGADGET__ *DisplayNode; // eax
  struct HGADGET__ *v3; // eax

  CDUIResourceManager::UpdateSheets(
    (CDUIResourceManager *)&g_AccountActionsDUIResourceManager,
    DEVICE_SCALE_FACTOR_INVALID,
    this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
