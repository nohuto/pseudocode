/*
 * XREFs of ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPAXIPBDJ_N1ZZ @ 0x1009F421
 * Callers:
 *     ??$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1009F3A5 (--$wnf_query_nothrow@K@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAKPAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x101B46E2 (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_WNF_LM_APP_LICENSE_EVENT_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x103A8931 (--$wnf_query_nothrow@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_WNF_L.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x103A89E4 (--$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YGJABU_WNF_STATE_NAME@@PA_NPA.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C82 (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

char wil::details::in1diag3::Log_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        char a5,
        int a6,
        const char *a7,
        ...)
{
  int v7; // ecx
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( a5 )
    wil::details::ReportFailure_HrMsg(this, a2, a3, v7, v7, retaddr, 2, a4, a6, &a7);
  return a5;
}
