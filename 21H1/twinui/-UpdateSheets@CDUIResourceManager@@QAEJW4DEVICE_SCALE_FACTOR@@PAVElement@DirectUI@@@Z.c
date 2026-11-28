/*
 * XREFs of ?UpdateSheets@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAVElement@DirectUI@@@Z @ 0x103CD1F0
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@UAGJPAVElement@DirectUI@@@Z @ 0x102B4080 (-UpdateStyleSheets@CAppListTileFactory@@UAGJPAVElement@DirectUI@@@Z.c)
 *     ?_RefreshScale@SettingsUI@@AAEXXZ @ 0x1035E606 (-_RefreshScale@SettingsUI@@AAEXXZ.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AAEXXZ @ 0x1036112E (-_RefreshScale@AccountsSettingsUI@@AAEXXZ.c)
 *     ?_RefreshScale@AccountActionsUI@@AAEXXZ @ 0x10363E4A (-_RefreshScale@AccountActionsUI@@AAEXXZ.c)
 *     ?_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z @ 0x1037A896 (-_SetMonitorPreference@CFlowBase@@IAEJPAUIPopupWindow@@PAUIImmersiveMonitor@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x103CD140 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 */

int __thiscall CDUIResourceManager::UpdateSheets(HWND *this, enum DEVICE_SCALE_FACTOR a2, struct DirectUI::Element *a3)
{
  int result; // eax
  struct DirectUI::DUIXmlParser *v5; // [esp+4h] [ebp-4h] BYREF

  result = CDUIResourceManager::ReloadParser((CDUIResourceManager *)this, a2, &v5);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(v5, this[10]);
      return DirectUI::DUIXmlParser::UpdateSheets(v5, a3);
    }
  }
  return result;
}
