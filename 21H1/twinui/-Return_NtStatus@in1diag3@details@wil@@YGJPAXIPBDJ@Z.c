/*
 * XREFs of ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B
 * Callers:
 *     ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x1009D2AF (-CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC (-IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z.c)
 *     ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x100EBC7D (--$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YGJABU_W.c)
 *     ??$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@KPAPAU?$wnf_subscription_state@K@01@@Z @ 0x100ECCF2 (--$make_wnf_subscription_state@K@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6GXABK@Z.c)
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@KPAPAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z @ 0x100ECE1F (--$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YGJABU_WNF_STATE_NAME.c)
 *     ??$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABH@Z@wistd@@KPAPAU?$wnf_subscription_state@H@01@@Z @ 0x100EF0C0 (--$make_wnf_subscription_state@H@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV-$function@$$A6GXABH@Z.c)
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1011D275 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPAPAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x101B45B2 (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YGJABU_W.c)
 *     ?wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x102FF220 (-wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x101B5CFC (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 */

int __userpurge wil::details::in1diag3::Return_NtStatus@<eax>(
        void *a1@<ecx>,
        wil::details::in1diag3 *this,
        void *a3,
        unsigned int a4,
        const char *a5,
        int a6)
{
  int retaddr; // [esp+4h] [ebp+4h]

  return wil::details::ReportFailure_NtStatus(a1, (int)this, (int)a1, (int)a1, retaddr, 1, (int)a3);
}
