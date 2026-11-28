/*
 * XREFs of wil::details::lambda_call__lambda_ed2a46d651df81335701372f40ebfbcc___::_lambda_call__lambda_ed2a46d651df81335701372f40ebfbcc___ @ 0x1801BFB64
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::ExtractReport_::_1_::dtor$1 @ 0x1802CA74D (_Microsoft--Diagnostics--UtcApiManager--ExtractReport_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_ed2a46d651df81335701372f40ebfbcc___::_lambda_call__lambda_ed2a46d651df81335701372f40ebfbcc___(
        __int64 a1)
{
  _QWORD *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int64)(*v1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x13F4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
      JUMPOUT(0x1801BFBADLL);
    }
  }
}
