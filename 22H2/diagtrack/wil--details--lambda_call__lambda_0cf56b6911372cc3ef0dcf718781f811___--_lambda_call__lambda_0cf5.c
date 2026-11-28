/*
 * XREFs of wil::details::lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___::_lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___ @ 0x1801801AC
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x1802BE308 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A82D4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___::_lambda_call__lambda_0cf56b6911372cc3ef0dcf718781f811___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x296,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      JUMPOUT(0x1801801E6LL);
    }
  }
}
