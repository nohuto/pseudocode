/*
 * XREFs of wil::details::lambda_call__lambda_03201284b02b5f8b09140d69f4d195e4___::_lambda_call__lambda_03201284b02b5f8b09140d69f4d195e4___ @ 0x1801A9200
 * Callers:
 *     _Microsoft::Diagnostics::Agent::OnMessageReceived_::_1_::dtor$0 @ 0x1802C8A2C (_Microsoft--Diagnostics--Agent--OnMessageReceived_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_03201284b02b5f8b09140d69f4d195e4_::operator() @ 0x1801A9468 (_lambda_03201284b02b5f8b09140d69f4d195e4_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_03201284b02b5f8b09140d69f4d195e4___::_lambda_call__lambda_03201284b02b5f8b09140d69f4d195e4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_03201284b02b5f8b09140d69f4d195e4_::operator()();
  }
  return result;
}
