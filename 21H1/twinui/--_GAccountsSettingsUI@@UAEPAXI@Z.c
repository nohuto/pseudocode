/*
 * XREFs of ??_GAccountsSettingsUI@@UAEPAXI@Z @ 0x10360900
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsUI@@UAE@XZ @ 0x10360889 (--1AccountsSettingsUI@@UAE@XZ.c)
 */

AccountsSettingsUI *__thiscall AccountsSettingsUI::`scalar deleting destructor'(AccountsSettingsUI *this, char a2)
{
  AccountsSettingsUI::~AccountsSettingsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
