/*
 * XREFs of wil::details::lambda_call__lambda_a04010f6ef1ba8e9778127f140508025___::_lambda_call__lambda_a04010f6ef1ba8e9778127f140508025___ @ 0x1801BFE40
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime_::_1_::dtor$0 @ 0x1802C8CD2 (_Microsoft--Diagnostics--UtcApiManager--GetActiveTraceRuntime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a04010f6ef1ba8e9778127f140508025_::operator() @ 0x1801C0DF0 (_lambda_a04010f6ef1ba8e9778127f140508025_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a04010f6ef1ba8e9778127f140508025___::_lambda_call__lambda_a04010f6ef1ba8e9778127f140508025___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return lambda_a04010f6ef1ba8e9778127f140508025_::operator()();
  }
  return result;
}
