/*
 * XREFs of ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A601C8
 * Callers:
 *     ?GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z @ 0x69927D33 (-GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z.c)
 *     ?wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x69AD0698 (-wnf_query_nothrow@wil@@YGJABU_WNF_STATE_NAME@@PA_NPAXIPAIPAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x69B36C48 (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJA.c)
 *     ?CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9BE (-CheckCapabilityFromImpersonationToken@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x69A60125 (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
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

  return wil::details::ReportFailure_NtStatus(a1, (int)this, (int)a1, (int)a1, retaddr, (int)a1, (int)a3);
}
