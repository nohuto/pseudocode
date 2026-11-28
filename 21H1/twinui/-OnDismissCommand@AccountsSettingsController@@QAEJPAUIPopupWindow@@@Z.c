/*
 * XREFs of ?OnDismissCommand@AccountsSettingsController@@QAEJPAUIPopupWindow@@@Z @ 0x10362690
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@AccountsSettingsController@@AAEXXZ @ 0x103629FB (-_Close@AccountsSettingsController@@AAEXXZ.c)
 */

int __thiscall AccountsSettingsController::OnDismissCommand(AccountsSettingsController *this, struct IPopupWindow *a2)
{
  AccountsSettingsController::_Close(this);
  return 0;
}
