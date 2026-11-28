/*
 * XREFs of ?_RefreshScale@AccountsSettingsUI@@AAEXXZ @ 0x1036112E
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10360E60 (-OnListenedEvent@AccountsSettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0 (-UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall AccountsSettingsUI::_RefreshScale(AccountsSettingsUI *this)
{
  struct HGADGET__ *DisplayNode; // eax
  struct HGADGET__ *v3; // eax

  CDUIResourceManager::UpdateSheets(
    (CDUIResourceManager *)&g_AccountsSettingsDUIResourceManager,
    DEVICE_SCALE_FACTOR_INVALID,
    this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
