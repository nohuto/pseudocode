/*
 * XREFs of ?_RefreshScale@SettingsUI@@AAEXXZ @ 0x1035E606
 * Callers:
 *     ?OnListenedEvent@SettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x1035E2B0 (-OnListenedEvent@SettingsUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0 (-UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z.c)
 */

void __thiscall SettingsUI::_RefreshScale(SettingsUI *this)
{
  struct HGADGET__ *DisplayNode; // eax
  struct HGADGET__ *v3; // eax

  CDUIResourceManager::UpdateSheets(
    (CDUIResourceManager *)&g_SettingsDUIResourceManager,
    DEVICE_SCALE_FACTOR_INVALID,
    this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
