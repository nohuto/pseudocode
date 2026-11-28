/*
 * XREFs of ??_GAccountsSettingsButton@@UAEPAXI@Z @ 0x103612D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsButton@@UAE@XZ @ 0x1036123E (--1AccountsSettingsButton@@UAE@XZ.c)
 */

AccountsSettingsButton *__thiscall AccountsSettingsButton::`scalar deleting destructor'(
        AccountsSettingsButton *this,
        char a2)
{
  AccountsSettingsButton::~AccountsSettingsButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
