/*
 * XREFs of ?WnfCallback@StoreFrontHelper@@AAEJXZ @ 0x103A9210
 * Callers:
 *     wistd::__function::__func__lambda_36c681ac89cc3fda0955d385d88289c7__void___stdcall(void)_::operator() @ 0x103A8AF0 (wistd--__function--__func__lambda_36c681ac89cc3fda0955d385d88289c7__void___stdcall(void)_--opera.c)
 * Callees:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x103A8931 (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_WNF_L.c)
 *     ?HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z @ 0x103A8D9B (-HandleWnf@StoreFrontHelper@@AAEJJPBG_NI@Z.c)
 */

void *__thiscall StoreFrontHelper::WnfCallback(StoreFrontHelper *this)
{
  int v1; // ecx
  StoreFrontHelper *v2; // ecx
  int v4; // [esp-4h] [ebp-318h]
  char v5; // [esp+3h] [ebp-311h] BYREF
  int Buffer[129]; // [esp+4h] [ebp-310h] BYREF
  unsigned __int16 v7[129]; // [esp+20Ah] [ebp-10Ah] BYREF
  unsigned int v8; // [esp+30Ch] [ebp-8h]

  StoreFrontHelperTelemetry::TraceLoggingInfo("In WnfCallback");
  wil::wnf_query_nothrow<_WNF_LM_APP_LICENSE_EVENT_DATA>(v1, &v5, Buffer, v4);
  return StoreFrontHelper::HandleWnf(v2, Buffer[0], v7, 0, v8);
}
