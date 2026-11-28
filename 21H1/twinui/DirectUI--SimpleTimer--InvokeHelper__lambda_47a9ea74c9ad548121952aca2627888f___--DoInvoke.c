/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_47a9ea74c9ad548121952aca2627888f___::DoInvoke @ 0x10377EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z @ 0x10379E0F (-_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::InvokeHelper__lambda_47a9ea74c9ad548121952aca2627888f___::DoInvoke(_DWORD *this)
{
  return FlowUIBase::_PostSimpleEvent(this[1], FlowUIBase::SetFocus);
}
