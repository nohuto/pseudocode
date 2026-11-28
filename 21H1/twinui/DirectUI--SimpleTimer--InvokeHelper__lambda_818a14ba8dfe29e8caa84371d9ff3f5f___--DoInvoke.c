/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_818a14ba8dfe29e8caa84371d9ff3f5f___::DoInvoke @ 0x103624A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z @ 0x10362A46 (-_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_818a14ba8dfe29e8caa84371d9ff3f5f___::DoInvoke(_DWORD *this)
{
  return AccountsSettingsController::_FireTimerEvent(this[1], AccountsSettingsUIEvent::MaxProgressComplete);
}
