/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___::DoInvoke @ 0x1035F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@SettingsController@@AAEXVUID@@@Z @ 0x1035FB8E (-_FireTimerEvent@SettingsController@@AAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___::DoInvoke(_DWORD *this)
{
  return SettingsController::_FireTimerEvent(this[1], SettingsUIEvent::ShowProgress);
}
