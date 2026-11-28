/*
 * XREFs of ?Destroy@AccountActionsUI@@QAEJXZ @ 0x103635AD
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x103615D0 (-OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z @ 0x10363D38 (-_PerformAction@AccountActionsUI@@AAEXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall AccountActionsUI::Destroy(AccountActionsUI *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 45) + 148))(
           *(_DWORD *)(**((_DWORD **)this + 45) + 148),
           *((_DWORD *)this + 45));
}
