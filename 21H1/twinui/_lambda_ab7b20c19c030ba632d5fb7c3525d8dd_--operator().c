/*
 * XREFs of _lambda_ab7b20c19c030ba632d5fb7c3525d8dd_::operator() @ 0x1014A7D6
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_ab7b20c19c030ba632d5fb7c3525d8dd___::DoInvoke @ 0x1014A980 (DirectUI--SimpleTimer--InvokeHelper__lambda_ab7b20c19c030ba632d5fb7c3525d8dd___--DoInvoke.c)
 * Callees:
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z @ 0x10379E0F (-_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z.c)
 */

PVOID __thiscall lambda_ab7b20c19c030ba632d5fb7c3525d8dd_::operator()(_DWORD *this)
{
  PVOID result; // eax

  FlowUIBase::_PostSimpleEvent(*this, SharingUIRefreshEvent::ShowProgress);
  result = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    return (PVOID)WPP_SF_q(
                    0x14u,
                    &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    *this);
  }
  return result;
}
