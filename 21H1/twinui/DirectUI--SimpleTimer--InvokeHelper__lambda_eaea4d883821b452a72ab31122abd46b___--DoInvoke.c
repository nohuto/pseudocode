/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_eaea4d883821b452a72ab31122abd46b___::DoInvoke @ 0x1035F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@SettingsController@@AAEXVUID@@@Z @ 0x1035FB8E (-_FireTimerEvent@SettingsController@@AAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_eaea4d883821b452a72ab31122abd46b___::DoInvoke(_DWORD *this)
{
  return SettingsController::_FireTimerEvent(this[1], SettingsUIEvent::MinProgressComplete);
}
