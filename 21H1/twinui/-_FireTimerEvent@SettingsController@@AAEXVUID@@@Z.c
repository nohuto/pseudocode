/*
 * XREFs of ?_FireTimerEvent@SettingsController@@AAEXVUID@@@Z @ 0x1035FB8E
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_1914d946384679fa48c22f681311fcc0___::DoInvoke @ 0x1035F3A0 (DirectUI--SimpleTimer--InvokeHelper__lambda_1914d946384679fa48c22f681311fcc0___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___::DoInvoke @ 0x1035F3B0 (DirectUI--SimpleTimer--InvokeHelper__lambda_3c0a679618c1fb31f15b8626f0e5e4f4___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_eaea4d883821b452a72ab31122abd46b___::DoInvoke @ 0x1035F3E0 (DirectUI--SimpleTimer--InvokeHelper__lambda_eaea4d883821b452a72ab31122abd46b___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __thiscall SettingsController::_FireTimerEvent(_DWORD *this, int a2)
{
  DirectUI::Element *v2; // ecx
  _BYTE v3[4]; // [esp+0h] [ebp-14h] BYREF
  int v4; // [esp+4h] [ebp-10h]

  v2 = (DirectUI::Element *)this[25];
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
