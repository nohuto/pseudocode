/*
 * XREFs of _lambda_a5cabb9b26714d38102cdcd515a8c6fd_::operator() @ 0x1014A795
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_a5cabb9b26714d38102cdcd515a8c6fd___::DoInvoke @ 0x1014A970 (DirectUI--SimpleTimer--InvokeHelper__lambda_a5cabb9b26714d38102cdcd515a8c6fd___--DoInvoke.c)
 * Callees:
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z @ 0x10379E0F (-_PostSimpleEvent@FlowUIBase@@IAEXVUID@@@Z.c)
 */

PVOID __thiscall lambda_a5cabb9b26714d38102cdcd515a8c6fd_::operator()(_DWORD *this)
{
  PVOID result; // eax

  FlowUIBase::_PostSimpleEvent(*this, SharingUIRefreshEvent::ProgressShownMinimum);
  result = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    return (PVOID)WPP_SF_q(
                    0x15u,
                    &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    *this);
  }
  return result;
}
