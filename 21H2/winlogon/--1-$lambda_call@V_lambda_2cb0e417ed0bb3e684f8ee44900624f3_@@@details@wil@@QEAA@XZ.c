/*
 * XREFs of ??1?$lambda_call@V_lambda_2cb0e417ed0bb3e684f8ee44900624f3_@@@details@wil@@QEAA@XZ @ 0x140046E58
 * Callers:
 *     ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x140021EF0 (-Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::lambda_call<_lambda_2cb0e417ed0bb3e684f8ee44900624f3_>::~lambda_call<_lambda_2cb0e417ed0bb3e684f8ee44900624f3_>(
        __int64 a1)
{
  RPC_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return RpcStringFreeW(*(RPC_WSTR **)a1);
  }
  return result;
}
