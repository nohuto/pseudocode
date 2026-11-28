/*
 * XREFs of wil::details::lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___::_lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___ @ 0x1801A9244
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x1802C8C9D (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_df3ea1dcaf0351460e9cb80df0c9201f_::operator() @ 0x1801A94BC (_lambda_df3ea1dcaf0351460e9cb80df0c9201f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___::_lambda_call__lambda_df3ea1dcaf0351460e9cb80df0c9201f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_df3ea1dcaf0351460e9cb80df0c9201f_::operator()();
  }
  return result;
}
