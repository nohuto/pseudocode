/*
 * XREFs of _lambda_88ea8785f6e7a6660545b227dec619ee_::operator() @ 0x1014A715
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_88ea8785f6e7a6660545b227dec619ee___1_::Invoke @ 0x1014A990 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler--_)(v.c)
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___ @ 0x1014A2BC (CSafeElementProxy--InvokeAsync__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___.c)
 *     _WPP_SF_q@20 @ 0x10372E6F (_WPP_SF_q@20.c)
 */

int __thiscall lambda_88ea8785f6e7a6660545b227dec619ee_::operator()(int *this)
{
  CSafeElementProxy::InvokeAsync__lambda_6f40b1fafbce9392e76e30b1ca8d2a1c___(*this, (int)this, (int)this);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(0x18u, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, *((_QWORD *)WPP_GLOBAL_Control + 12), *this);
  }
  return 0;
}
