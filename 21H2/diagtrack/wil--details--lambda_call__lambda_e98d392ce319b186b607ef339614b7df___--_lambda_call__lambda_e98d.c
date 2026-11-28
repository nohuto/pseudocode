/*
 * XREFs of wil::details::lambda_call__lambda_e98d392ce319b186b607ef339614b7df___::_lambda_call__lambda_e98d392ce319b186b607ef339614b7df___ @ 0x1801BFB14
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::FetchReportData_::_1_::dtor$1 @ 0x1802CA999 (_Microsoft--Diagnostics--UtcApiManager--FetchReportData_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_e98d392ce319b186b607ef339614b7df___::_lambda_call__lambda_e98d392ce319b186b607ef339614b7df___(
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
        (void *)0x1324,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
      JUMPOUT(0x1801BFB5DLL);
    }
  }
}
