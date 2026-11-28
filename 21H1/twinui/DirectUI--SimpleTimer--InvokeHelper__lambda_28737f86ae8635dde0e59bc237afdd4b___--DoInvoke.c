/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_28737f86ae8635dde0e59bc237afdd4b___::DoInvoke @ 0x10362460
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z @ 0x10362A46 (-_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_28737f86ae8635dde0e59bc237afdd4b___::DoInvoke(_DWORD *this)
{
  return AccountsSettingsController::_FireTimerEvent(this[1], AccountsSettingsUIEvent::ShowProgress);
}
