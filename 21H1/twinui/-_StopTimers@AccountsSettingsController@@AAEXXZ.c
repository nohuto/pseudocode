/*
 * XREFs of ?_StopTimers@AccountsSettingsController@@AAEXXZ @ 0x10363063
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z @ 0x103624BF (-Initialize@AccountsSettingsController@@IAEJPAVAccountsSettingsUI@@PAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AAEXXZ @ 0x103629C9 (-_CleanUp@AccountsSettingsController@@AAEXXZ.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z @ 0x10362CB9 (-_ShowAppAccountSettings@AccountsSettingsController@@AAEX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QAE_NXZ @ 0x101A4C65 (-Stop@SimpleTimer@DirectUI@@QAE_NXZ.c)
 */

void __thiscall AccountsSettingsController::_StopTimers(AccountsSettingsController *this)
{
  DirectUI::SimpleTimer *v2; // ecx
  DirectUI::SimpleTimer *v3; // ecx
  DirectUI::SimpleTimer *v4; // ecx

  v2 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 17);
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  v3 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 18);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  v4 = (DirectUI::SimpleTimer *)*((_DWORD *)this + 19);
  if ( v4 )
    DirectUI::SimpleTimer::Stop(v4);
}
