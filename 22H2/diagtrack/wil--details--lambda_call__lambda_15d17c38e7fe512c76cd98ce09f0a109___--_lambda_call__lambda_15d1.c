/*
 * XREFs of wil::details::lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___::_lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___ @ 0x18023DBC0
 * Callers:
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18023DD5C (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___::_lambda_call__lambda_15d17c38e7fe512c76cd98ce09f0a109___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        v1);
      JUMPOUT(0x18023DBFALL);
    }
  }
}
