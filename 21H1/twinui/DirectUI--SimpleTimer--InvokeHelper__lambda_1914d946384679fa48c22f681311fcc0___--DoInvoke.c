/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_1914d946384679fa48c22f681311fcc0___::DoInvoke @ 0x1035F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@SettingsController@@AAEXVUID@@@Z @ 0x1035FB8E (-_FireTimerEvent@SettingsController@@AAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_1914d946384679fa48c22f681311fcc0___::DoInvoke(_DWORD *this)
{
  return SettingsController::_FireTimerEvent(this[1], SettingsUIEvent::MaxProgressComplete);
}
