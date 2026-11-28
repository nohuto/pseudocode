/*
 * XREFs of ?_FireTimerEvent@AccountsSettingsController@@AAEXVUID@@@Z @ 0x10362A46
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_28737f86ae8635dde0e59bc237afdd4b___::DoInvoke @ 0x10362460 (DirectUI--SimpleTimer--InvokeHelper__lambda_28737f86ae8635dde0e59bc237afdd4b___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_818a14ba8dfe29e8caa84371d9ff3f5f___::DoInvoke @ 0x103624A0 (DirectUI--SimpleTimer--InvokeHelper__lambda_818a14ba8dfe29e8caa84371d9ff3f5f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_a78436b21a67988d69622fd4182fcabd___::DoInvoke @ 0x103624B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_a78436b21a67988d69622fd4182fcabd___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __thiscall AccountsSettingsController::_FireTimerEvent(_DWORD *this, int a2)
{
  DirectUI::Element *v2; // ecx
  _BYTE v3[4]; // [esp+0h] [ebp-14h] BYREF
  int v4; // [esp+4h] [ebp-10h]

  v2 = (DirectUI::Element *)this[15];
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
