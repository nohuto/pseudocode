/*
 * XREFs of ?_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z @ 0x10401C8B
 * Callers:
 *     ?Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettingsProvider@@@Z @ 0x10401878 (-Initialize@PermissionsToggleController@@IAEJPAVElement@DirectUI@@PAUIBooleanSetting@@PAUISettin.c)
 *     ?OnListenedEvent@PermissionsToggleController@@MAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10401B30 (-OnListenedEvent@PermissionsToggleController@@MAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z @ 0x103CCEAB (-DUI_SetElementTextAndAccName@@YGJPAVElement@DirectUI@@PBGPAUHINSTANCE__@@@Z.c)
 */

void __thiscall PermissionsToggleController::_ShowErrorText(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  const unsigned __int16 *v3; // [esp+0h] [ebp-4h]
  HINSTANCE savedregs; // [esp+4h] [ebp+0h]

  if ( a2 )
  {
    if ( DUI_SetElementTextAndAccName(a2, this[4], 0, v3, savedregs) >= 0 )
      DirectUI::Element::SetVisible(this[4], 1);
  }
}
