/*
 * XREFs of ??_EAccountsSettingsController@@MAEPAXI@Z @ 0x103623D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsController@@MAE@XZ @ 0x1036220E (--1AccountsSettingsController@@MAE@XZ.c)
 */

AccountsSettingsController *__thiscall AccountsSettingsController::`vector deleting destructor'(
        AccountsSettingsController *this,
        char a2)
{
  AccountsSettingsController::~AccountsSettingsController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
