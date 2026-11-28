/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_a78436b21a67988d69622fd4182fcabd___::DoInvoke @ 0x103624B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z @ 0x10362A46 (-_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_a78436b21a67988d69622fd4182fcabd___::DoInvoke(_DWORD *this)
{
  return AccountsSettingsController::_FireTimerEvent(this[1], AccountsSettingsUIEvent::MinProgressComplete);
}
