/*
 * XREFs of ?_LaunchAccountsSettingsUI@SettingsController@@AAEXXZ @ 0x1035FDF1
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z @ 0x1035FC29 (-_HandleSpecialButtons@SettingsController@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z @ 0x10360B6A (-Create@AccountsSettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@_NPAPAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QAEJXZ @ 0x10360D3D (-Destroy@AccountsSettingsUI@@QAEJXZ.c)
 *     ?Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z @ 0x10360F89 (-Show@AccountsSettingsUI@@QAEJPAUIImmersiveMonitor@@@Z.c)
 */

void __thiscall SettingsController::_LaunchAccountsSettingsUI(SettingsController *this)
{
  HWND *v1; // [esp+0h] [ebp-4h] BYREF
  struct AccountsSettingsUI **savedregs; // [esp+4h] [ebp+0h]

  if ( AccountsSettingsUI::Create(0, (struct IPopupBase *)&v1, (bool)this, savedregs) >= 0
    && AccountsSettingsUI::Show(v1, 0) < 0 )
  {
    AccountsSettingsUI::Destroy((AccountsSettingsUI *)v1);
  }
}
