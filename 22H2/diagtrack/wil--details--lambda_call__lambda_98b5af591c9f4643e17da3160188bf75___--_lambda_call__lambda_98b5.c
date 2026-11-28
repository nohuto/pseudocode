/*
 * XREFs of wil::details::lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___::_lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___ @ 0x18022A47C
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1802CEC39 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_98b5af591c9f4643e17da3160188bf75_::operator() @ 0x18022AA88 (_lambda_98b5af591c9f4643e17da3160188bf75_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___::_lambda_call__lambda_98b5af591c9f4643e17da3160188bf75___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_98b5af591c9f4643e17da3160188bf75_::operator()();
  }
  return result;
}
