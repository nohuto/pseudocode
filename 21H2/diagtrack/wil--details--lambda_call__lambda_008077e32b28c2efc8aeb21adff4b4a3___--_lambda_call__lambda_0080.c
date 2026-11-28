/*
 * XREFs of wil::details::lambda_call__lambda_008077e32b28c2efc8aeb21adff4b4a3___::_lambda_call__lambda_008077e32b28c2efc8aeb21adff4b4a3___ @ 0x18023EF00
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::RegisterInterface_::_1_::dtor$2 @ 0x1802D1982 (_Microsoft--Diagnostics--ApiServer--RegisterInterface_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::lambda_call__lambda_008077e32b28c2efc8aeb21adff4b4a3___::_lambda_call__lambda_008077e32b28c2efc8aeb21adff4b4a3___(
        __int64 a1)
{
  RPC_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)a1, 0LL, 1);
  }
  return result;
}
