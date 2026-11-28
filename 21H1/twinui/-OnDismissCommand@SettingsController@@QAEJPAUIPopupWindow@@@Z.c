/*
 * XREFs of ?OnDismissCommand@SettingsController@@QAEJPAUIPopupWindow@@@Z @ 0x1035F740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Close@SettingsController@@AAEXXZ @ 0x1035FB43 (-_Close@SettingsController@@AAEXXZ.c)
 */

int __thiscall SettingsController::OnDismissCommand(SettingsController *this, struct IPopupWindow *a2)
{
  SettingsController::_Close(this);
  return 0;
}
