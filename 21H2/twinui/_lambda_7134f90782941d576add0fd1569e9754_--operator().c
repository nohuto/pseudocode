/*
 * XREFs of _lambda_7134f90782941d576add0fd1569e9754_::operator() @ 0x1803CB79C
 * Callers:
 *     wistd::__function::__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_::operator() @ 0x1803CB8B0 (wistd--__function--__func__lambda_7134f90782941d576add0fd1569e9754__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004142C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1803CB584 (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WN.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x1803CBAD8 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 */

void lambda_7134f90782941d576add0fd1569e9754_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r9
  StoreFrontHelper *v2; // rcx
  int v3; // eax
  char v4[16]; // [rsp+30h] [rbp-338h] BYREF
  int v5[129]; // [rsp+40h] [rbp-328h] BYREF
  unsigned __int16 v6[129]; // [rsp+246h] [rbp-122h] BYREF
  unsigned int v7; // [rsp+348h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("In WnfCallback");
  wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(v0, v4, v5, v1);
  v3 = StoreFrontHelper::HandleWnf(v2, v5[0], v6, 0, v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)(unsigned int)v3);
}
