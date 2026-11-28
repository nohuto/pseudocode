/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014DC34
 * Callers:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x1800161D8 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 *     ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z @ 0x18009E3A8 (--$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@-$wnf_subscription_state@U__MIDL.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@KK@Z @ 0x1800C348C (--$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXP.c)
 *     ??$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z @ 0x1800C564C (--$ZeroStateDataIfSizeInconsistent@K@details@wil@@YAXPEAKKK@Z.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800C88F0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@details@wil@@YAXPEAU_WNF_LM_APP_LICENSE_EVENT_DATA@@KK@Z @ 0x1800D15F8 (--$ZeroStateDataIfSizeInconsistent@U_WNF_LM_APP_LICENSE_EVENT_DATA@@@details@wil@@YAXPEAU_WNF_LM.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@KK@Z @ 0x1800D1654 (--$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU.c)
 *     ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAAXPEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x18014C18C (--$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@-$wnf_subscription_state@U_POWER.c)
 *     ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAAXPEBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x180221BD8 (--$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@-$wnf_subscription_state@.c)
 *     _lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_ @ 0x1802EF730 (_lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_--_lambda_invoker_cdecl_.c)
 *     _lambda_e1f2d6c953dd417dec6632f0870b5777_::_lambda_invoker_cdecl_ @ 0x1803DC430 (_lambda_e1f2d6c953dd417dec6632f0870b5777_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x18014E054 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)a4;
  wil::details::ReportFailure_HrMsg(this, a2);
  return v6;
}
